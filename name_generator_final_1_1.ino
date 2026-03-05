////// name generator
//////  
////// March 2026

//  Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:

// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.

// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

// Many (not all) of the names are adapted from the work of Argyrios Tsagkalidis
// His github is: a-tsagkalidis











const int ledPin = 23;     // Rotary encoder pins
const int rotEncSW = 12;   //
const int rotEncDT = 13;   //
const int rotEncCLK = 14;  //


int encoderClicks = 2;  // what factor is needed to slow down the encoder


String mainMenu[] = { "Title", "Gender", "1st Name", "2nd Name", "Suffix", "GENERATE", "END" };  //Each array needs a minimum of three elements, plus END
int mainMenuLength = 0;                                                                          //How many elements in the array mainMenu? (this will be calculated later)
int maxCountermainMenu;

String title[] = { "None", "Military", "Academic", "Medical", "Religious", "Feudal", "BACK", "END" };  //
int titleLength = 0;                                                                                  //
int maxCounterTitle;
String title_neutralMilitary[] = { "Captain", "Commander", "Corporal", "Warrant Officer", "Dragoon", "Major", "Private", "Squire", "END" };
int title_neutralMilitaryLength = 7;

String title_maleMilitary[] = { "Captain", "Commander", "Corporal", "Warrant Officer", "Dragoon", "Major", "Private", "Squire", "END" };
int title_maleMilitaryLength = 7;

String title_femaleMilitary[] = { "Captain", "Commander", "Corporal", "Warrant Officer", "Dragoon", "Major", "Private", "Squire", "END" };
int title_femaleMilitaryLength = 7;

String title_neutralAcademic[] = { "Professor", "Dean", "Chancellor", "President", "Doctor", "END" };
int title_neutralAcademicLength = 5;

String title_maleAcademic[] = { "Professor", "Dean", "Chancellor", "President", "Doctor", "Master", "END" };
int title_maleAcademicLength = 5;

String title_femaleAcademic[] = { "Professor", "Dean", "Chancellor", "President", "Doctor", "Miss", "END" };
int title_femaleAcademicLength = 5;

String title_maleMedical[] = { "Doctor", "Matron", "Charge Nurse", "Nurse", "END" };
int title_maleMedicalLength = 3;

String title_femaleMedical[] = { "Doctor", "Matron", "Sister", "Nurse", "END" };
int title_femaleMedicalLength = 3;

String title_neutralMedical[] = { "Doctor", "Matron", "Charge Nurse", "Nurse", "END" };
int title_neutralMedicalLength = 3;


String title_neutralReligious[] = { "Priest", "Abbot", "Seer", "Yogi", "Bishop", "Archbishop", "END" };
int title_neutralReligiousLength = 5;

String title_maleReligious[] = { "Priest", "Abbot", "Seer", "Yogi", "Bishop", "Archbishop", "END" };
int title_maleReligiousLength = 5;

String title_femaleReligious[] = { "Priest", "Sister", "Seer", "Yogi", "Bishop", "Archbishop", "END" };
int title_femaleReligiousLength = 5;

String title_maleFeudal[] = { "Emperor", "King", "Duke", "Archduke", "Doge", "Prince", "Baron", "Sir", "Lord", "END" };
int title_maleFeudalLength = 8;

String title_femaleFeudal[] = { "Emperess", "Queen", "Dutchess", "Archdutchess", "Doge", "Princess", "Baronet", "Madam", "Lady", "END" };
int title_femaleFeudalLength = 8;

String title_neutralFeudal[] = { "Supreme Ruler", "Ruler", "Boss", "END" };
int title_neutralFeudalLength = 2;



String gender[] = { "Male", "Female", "Non-binary", "BACK", "END" };
int genderLength = 0;
int maxCounterGender;

String firstname[] = { "Aztec", "Chinese", "Dragonborn", "Drow", "Dwarven", "Elven", "Germanic", "Giant", "Gnomish", "Halfling", "Japanese", "Orc", "Roman", "Steampunk", "Tolkien", "USA", "Viking", "BACK", "END" };
int firstnameLength = 0;
int maxCounterFirstname;

String secondname[] = { "Aztec", "Chinese", "Dragonborn", "Drow", "Dwarven", "Elven", "Germanic", "Giant", "Gnomish", "Halfling", "Japanese", "Orc", "Roman", "Steampunk", "Tolkien", "USA", "Viking", "BACK", "END" };
int secondnameLength = 0;
int maxCounterSecondname;

String suffix[] = { "None", "Number", "Degree", "Evil Skill", "BACK", "END" };
int suffixLength = 0;
int maxCounterSuffix;

String suffix_number[] = { "the First", "the Second", "the Third", "the Fifth", "the Ninth", "END" };
int suffix_numberLength = 4;

String suffix_degree[] = { "BSc", "MA", "BA", "MSc", "MPhil", "PhD", "END" };
int suffix_degreeLength = 5;

String suffix_evilSkill[] = { "the Slayer", "the Killer", "the Sly", "the Sneaky", "the Malodorous", "the Wise", "the Strong", "the Annihilator",
                            "the Ashmaker",
                            "the Axe",
                            "the Bane",
                            "the Blackhand",
                            "the Blade",
                            "the Blight",
                            "the Bloodbane",
                            "the Bloodfang",
                            "the Bloodscourge",
                            "the Bloodthirsty",
                            "the Bone",
                            "the Bonecrusher",
                            "the Brutal",
                            "the Brute",
                            "the Butcher",
                            "the Conqueror",
                            "the Corpsemaker",
                            "the Crazed",
                            "the Crusher",
                            "the Darkblade",
                            "the Darkheart",
                            "the Deathbringer",
                            "the Deathdealer",
                            "the Deathgaze",
                            "the Deathgrip",
                            "the Deathmask",
                            "the Desecrator",
                            "the Desolation",
                            "the Despair",
                            "the Despoiler",
                            "the Destroyer",
                            "the Devourer",
                            "the Dismemberer",
                            "the Doom",
                            "the Doombringer",
                            "the Doomclaw",
                            "the Doomgaze",
                            "the Doomhammer",
                            "the Fearmonger",
                            "the Fierce",
                            "the Fleshrend",
                            "the Gloom",
                            "the Gloomfang",
                            "the Gorefist",
                            "the Gorehowl",
                            "the Gravewalker",
                            "the Grim",
                            "the Grimdark",
                            "the Grimface",
                            "the Grimjaw",
                            "the Grimskull",
                            "the Gruesome",
                            "the Gutslicer",
                            "the Harbinger",
                            "the Hellraiser",
                            "the Horned",
                            "the Howler",
                            "the Impaler",
                            "the Inferno",
                            "the Ironfist",
                            "the Ironhide",
                            "the Marauder",
                            "the Maul",
                            "the Mauler",
                            "the Merciless",
                            "the Mocker",
                            "the Nightstalker",
                            "the Pestilence",
                            "the Pitiless",
                            "the Plaguebringer",
                            "the Plunderer",
                            "the Rage",
                            "the Rager",
                            "the Rampage",
                            "the Ravager",
                            "the Rend",
                            "the Ruin",
                            "the Ruiner",
                            "the Ruthless",
                            "the Savage",
                            "the Scar",
                            "the Scarface",
                            "the Scourge",
                            "the Scrapper",
                            "the Shadow",
                            "the Shadowhand",
                            "the Shatterer",
                            "the Sinister",
                            "the Skull",
                            "the Skullcrusher",
                            "the Skullsplitter",
                            "the Slasher",
                            "the Slaughterer",
                            "the Slayer",
                            "the Sludge",
                            "the Smasher",
                            "the Snarler",
                            "the Spinebreaker",
                            "the Spite",
                            "the Stalker",
                            "the Swiftblade",
                            "the Throatripper",
                            "the Tormentor",
                            "the Torturer",
                            "the Venom",
                            "the Venomfang",
                            "the Vex",
                            "the Vicious",
                            "the Vile",
                            "the Warbringer",
                            "the Warcry",
                            "the Warg",
                            "the Warlord",
                            "the Wicked",
                            "the Wound",
                            "the Wrecking Ball", "the Wrecking Ball", "the Wrecking Ball", "END" };
int suffix_evilSkillLength = 124;

//String suffix_goodSkill[] = { "the Strong", "the Endurer", "the Dextrous", "the Clever", "the Wise", "the Charming", "the Healer", "the Good Natured", "the Alert", "the Willing", "the Agile", "the Discerning", "the Lucky", "the Healthy", "the Defender", "the Hero", "the Sane", "the Resolute", "the Aware", "the Alert", "END"};
//int suffix_goodSkillLength = 19;

String aztec_firstnameMaleA[] = { "Ac", "Ahu", "Atl", "Ca", "Calli", "Chi", "Co", "Cua", "Cuauh", "Ehe", "Hue", "Hua", "Ic", "It", "Itz", "Iuh", "Ma", "Me", "Miqui", "Mo", "Nec", "Nequi", "Nel", "Oco", "Ohu", "Op", "Oy", "Quauh", "Quim", "Tac", "Tla", "Tlac", "Tlal", "Tlan", "Tlap", "Tlat", "Tlau", "Tlax", "Tlil", "To", "Tocht", "Tol", "Tona", "Top", "Tzi", "Xi", "Xim", "Ya", "Yac", "Yauh", "Yi", "Yol", "Yohu", "Zac", "Zahui", "Zal", "Zitl", "END" };
int aztec_firstnameMaleALength = 0;
String aztec_firstnameMaleB[] = { "ac", "ach", "ahual", "amatl", "ani", "atl", "auh", "calli", "catl", "chitl", "coatl", "eh", "huey", "huic", "huitl", "ic", "itl", "iuhtli", "mecatl", "mi", "nacatl", "nahual", "nahui", "nan", "nauac", "necatl", "neh", "nochtli", "oa", "ol", "oqu", "qui", "quiztli", "tecatl", "temoc", "teo", "tep", "tlahto", "tlalli", "tlaloc", "tlan", "tlapal", "tlauh", "tlaz", "tli", "tlil", "tocatl", "ton", "topiltz", "totl",
                                  "tzin", "xiu", "xoc", "yahu", "yecatl", "yohu", "zac", "zacatl", "zalt", "END" };
int aztec_firstnameMaleBLength = 0;
String aztec_firstnameFemaleA[] = { "Ac", "Atl", "Ca", "Ce", "Ci", "Co", "Cu", "Ehe", "Eya", "Hua", "Ihi", "Iht", "Ix", "Nan", "Net", "Nix", "Pa", "Pan", "Pap", "Pat", "Pix", "Que", "Qui", "Quim", "Quit", "Te", "Tel", "Tet", "Tla", "Tlah", "Tle", "Tli", "Tlil", "Tlip", "Tlot", "To", "Toc", "Ton", "Toz", "Ya", "Yac", "Yan", "Yau", "Yo", "Zac", "Zan", "Zet", "Zo", "END" };
int aztec_firstnameFemaleALength = 0;
String aztec_firstnameFemaleB[] = { "a", "ac", "ach", "al", "amal", "atl", "ayotl", "coyotl", "e", "eh", "etl", "huac", "icu", "ih", "il", "in", "ixtli", "iyotl", "lauh", "liztli", "ma", "mal", "mecatl", "mi", "nah", "nal", "ni", "niztli", "qui", "quih", "quixtli", "tli", "tlil", "tlixtli", "tzin", "xi", "xih", "xihuitl", "xoch", "yaotl", "yoh", "yohtl", "yol", "yolt", "ztli", "ztoc", "zton", "END" };
int aztec_firstnameFemaleBLength = 0;
String aztec_secondnameA[] = { "Ac", "Atl", "Co", "Cuauh", "Eh", "Huitz", "Ixt", "Itz", "Mec", "Nahu", "Ne", "O", "Pah", "Tla", "Tecu", "Tep", "Tetl", "Tlac", "Tlan", "Tlap", "Tlat", "Tlax", "Tlay", "Toc", "Tocht", "Tzi", "Ya", "Yac", "Yah", "Yol", "Zac", "Zoc", "END" };
int aztec_secondnameALength = 0;
String aztec_secondnameB[] = { "an", "atl", "coatl", "ehuac", "ic", "il", "itl", "itzin", "lini", "li", "mecatl", "motl", "nahual", "pilli", "qui", "tli", "tlil", "tontli", "tzi", "tzin", "tzintli", "yaotl", "ye", "yotl", "zon", "END" };
int aztec_secondnameBLength = 0;

String chinese_firstnameMaleA[] = { "Bei", "Bo", "Cai", "Chen", "Chi", "Chong", "Da", "Ding", "Dong", "Feng", "Fu", "Gong", "Gu", "Han", "Hong", "Hu", "Ji", "Jian", "Jin", "Ju", "Jun", "Kai", "Li", "Lin", "Ming", "Nan", "Ning", "Peng", "Qing", "Quan", "Ren", "Rong", "Sheng", "Shi", "Shu", "Tao", "Tian", "Wei", "Wen", "Wu", "Xi", "Xia", "Xiang", "Xin", "Xing", "Xiong", "Yang", "Yi", "Yong", "Yu", "Yuan", "Yue", "Yun", "Zhan", "Zhen", "Zheng", "Zhong", "Zhou", "Zhu", "Zhuo", "END" };
int chinese_firstnameMaleALength = 0;
String chinese_firstnameMaleB[] = { "bin", "bo", "cheng", "chun", "cong", "da", "dan", "deng", "dong", "feng", "gang", "guo", "hao", "he", "heng", "hong", "hua", "huang", "jian", "jing", "jun", "kai", "li", "liang", "lin", "ming", "nan", "ning", "peng", "qiang", "qing", "quan", "ren", "rong", "sheng", "shi", "shuai", "song", "tao", "ting", "wei", "wen", "wu", "xi", "xia", "xiang", "xin", "xing", "xiong", "yang", "yi", "yong", "yu", "yuan", "yue",
                                    "yun", "zhan", "zhen", "zheng", "zhong", "zhou", "zhu", "zhuo", "END" };
int chinese_firstnameMaleBLength = 0;
String chinese_firstnameFemaleA[] = { "Ai", "An", "Bai", "Bing", "Cui", "Dan", "Fang", "Fen", "Guan", "Hong", "Hua", "Jing", "Lan", "Li", "Lu", "Mei", "Ming", "Na", "Ning", "Ping", "Qi", "Qian", "Rong", "Shuang", "Ting", "Wan", "Xi", "Xia", "Xiang", "Yan", "Ying", "Yun", "Zhen", "Zhu", "END" };
int chinese_firstnameFemaleALength = 0;
String chinese_firstnameFemaleB[] = { "hua", "ying", "yun", "lan", "mei", "xiu", "jiao", "li", "fang", "ping", "rong", "xue", "hua", "zhen", "ying", "xiang", "ting", "na", "ning", "yun", "fang", "yan", "ying", "jing", "hua", "ying", "xin", "lian", "xi", "xia", "yu", "jing", "hua", "END" };
int chinese_firstnameFemaleBLength = 0;
String chinese_secondnameA[] = { "Bai", "Cao", "Chen", "Dai", "Ding", "Du", "Fan", "Fu", "Gan", "Gu", "Guo", "Han", "Hu", "Hua", "Huang", "Ji", "Jiang", "Jin", "Kong", "Li", "Lian", "Lin", "Liu", "Lu", "Lv", "Ma", "Meng", "Nan", "Ni", "Pan", "Peng", "Qi", "Qian", "Qin", "Qiu", "Shao", "Shen", "Shi", "Song", "Su", "Sun", "Tan", "Tang", "Wan",
                                 "Wang", "Wei", "Wu", "Xi", "Xia", "Xiang", "Xiao", "Xie", "Xiong", "Xu", "Yang", "Yi", "Yin", "Yuan", "Zeng", "Zhang", "Zhao", "END" };
int chinese_secondnameALength = 0;
String chinese_secondnameB[] = { "an", "ang", "ao", "bei", "bin", "bo", "chan", "chang", "cheng", "chong", "chu", "chuan", "chun", "cui", "dan", "dang", "deng", "dong", "fan", "fang", "fen", "feng", "fu", "gan", "gang", "gu", "guan", "gui", "hao", "he", "heng", "hong", "hou", "hu", "huang", "hui", "ji",
                                 "jian", "jiang", "jiao", "jin", "jing", "kang", "ke", "kong", "kuai", "kun", "lan", "li", "lian", "liang", "lin", "ling", "long", "lu", "luan", "lun", "mei", "min", "ming", "mou", "nan", "ning", "nong", "nuan", "peng", "qi", "qian", "qiang", "qin", "qing", "qiong", "quan", "rui", "run", "shan", "sheng", "shi", "shou", "song", "su", "sun", "tai",
                                 "tang", "ting", "tong", "wei", "wen", "wu", "xi", "xia", "xiang", "xiao", "xin", "xing", "xiong", "xu", "yang", "yan", "yang", "yin", "ying", "yu", "yuan", "yun", "zhan", "zhang", "zhao", "zhen", "zheng", "zhi", "zhong", "zhou", "zhu", "zong", "END" };
int chinese_secondnameBLength = 0;


String dragonborn_firstnameMaleA[] = { "An", "ar", "Bal", "Bri", "Cor", "Del", "Dra", "Er", "Fae", "Fen", "Gal", "Gin", "Hal", "Har", "Inn", "Ir", "Jal", "Jor", "Kal", "Kim", "Lin", "Lor", "Mal", "Mor", "Nor", "Ol", "Or", "Pen", "Qar", "Quin", "Rel", "Rin", "Sar", "Sel", "Tal", "Tir", "Ur", "Val", "Ven", "Wyn", "Wyr", "Xel", "Xer", "Yar", "Yen", "Yn", "Zhor", "Zor", "END" };
int dragonborn_firstnameMaleALength = 0;
String dragonborn_firstnameMaleB[] = { "an", "ar", "bal", "bri", "cor", "del", "dra", "er", "fae", "fen", "gal", "gin", "hal", "har", "inn", "ir", "jal", "jor", "kal", "kim", "lin", "lor", "mal", "mor", "nor", "ol", "or", "pen", "qar", "quin", "rel", "rin", "sar", "sel", "tal", "tir", "ur", "val", "ven", "wyn", "wyr", "xel", "xer", "yar", "yen", "yn", "zhor", "zor", "END" };
int dragonborn_firstnameMaleBLength = 0;
String dragonborn_firstnameFemaleA[] = { "An", "Ar", "Bal", "Bri", "Cel", "Cor", "Del", "Dra", "Er", "Fae", "Fen", "Gal", "Gin", "Hal", "Har", "Inn", "Ir", "Jel", "Jor", "Kal", "Kim", "Lar", "Lin", "Mal", "Mel", "Nar", "Nor", "Ol", "Or", "Pen", "Qar", "Quin", "Rel", "Rin", "Sar", "Sel", "Tal", "Tir", "Ur", "Val", "Ven", "Wyn", "Wyr", "Xel", "Xer", "Yar", "Yen", "Zel", "Zor", "END" };
int dragonborn_firstnameFemaleALength = 0;
String dragonborn_firstnameFemaleB[] = { "a", "ala", "ara", "brya", "cora", "dara", "dra", "eltha", "ena", "era", "ethra", "ia", "ila", "ira", "irae", "khya", "krae", "lyra", "mira", "nira", "nra", "oltha", "ona", "ora", "prae", "pyra", "sha", "sia", "thira", "thra", "thya", "tira", "ultra", "untha", "vira", "vra", "vya", "vyna", "wra", "xina", "yla", "ylae", "yra", "ytha", "zara", "zarae", "zina", "END" };
int dragonborn_firstnameFemaleBLength = 0;
String dragonborn_secondnameA[] = { "Akar", "Ar", "Balar", "Bryn", "Cal", "Cor", "Dar", "Dra", "El", "Faer", "Fer", "Gar", "Gor", "Hal", "Hyr", "Ith", "Jal", "Jar", "Kal", "Kav", "Lar", "Lor", "Mer", "Mor", "Nar", "Nel", "Or", "Oth", "Par", "Pha", "Quar", "Raz", "Rhan", "Sar", "Shel", "Tar", "Tor", "Uth", "Val", "Var", "Wol", "Wor", "Xar", "Xen", "Yar", "Yth", "Zeal", "Zil", "Zir", "Zor", "END" };
int dragonborn_secondnameALength = 0;
String dragonborn_secondnameB[] = { "adin", "anix", "arath", "ath", "avar", "dal", "dral", "eron", "eth", "far", "gal", "gorn", "harn", "idral", "ikar", "ilorn", "inoth", "ion", "ivak", "jar", "kar", "kyn", "larn", "lith", "mal", "mir", "narn", "onak", "oran", "orith", "par", "rax", "rith", "sal", "shar", "tar", "tarath", "thar", "thren", "urak", "uth", "var", "vorn", "wrax", "xan", "yorn", "zarn", "zor", "zorak", "END" };
int dragonborn_secondnameBLength = 0;


String drow_firstnameMaleA[] = { "Aer", "Ak", "Az", "Bal", "Bel", "Bryn", "Cer", "Dal", "Dri", "Dris", "Ek", "El", "Faer", "Fen", "Gar", "Gol", "Hal", "Har", "Il", "Is", "Jar", "Jha", "Kael", "Kal", "Lor", "Lur", "Mal", "Mar", "Nar", "Naz", "Nil", "Ol", "Or", "Pra", "Quar", "Ran", "Ras", "Sar", "Ser", "Tan", "Tar", "Tha", "Ul", "Urr", "Vha", "Vor", "Xar", "Yr", "Zel", "Zor", "END" };
int drow_firstnameMaleALength = 0;
String drow_firstnameMaleB[] = { "ain", "ar", "azar", "bol", "dan", "dar", "del", "dril", "dul", "dur", "es", "far", "fin", "gar", "har", "hor", "in", "ir", "is", "jen", "kar", "kil", "lis", "lor", "mar", "mir", "mor", "nal", "nas", "nil", "nor", "orn", "ornis", "phel", "rad", "rae", "ric", "rin", "seth", "sin", "tar", "ten", "thir", "thon", "ul", "ulth", "var", "vin", "xer", "zor", "END" };
int drow_firstnameMaleBLength = 0;
String drow_firstnameFemaleA[] = { "Aer", "Ak", "An", "Bal", "Briz", "Cer", "Dal", "Dra", "Drae", "El", "Faer", "Fen", "Glar", "Hal", "Il", "Ir", "Jal", "Kal", "Kar", "Lar", "Lyr", "Mal", "Myn", "Nar", "Nel", "Nil", "Or", "Pol", "Qil", "Quar", "Ril", "Rys", "Sar", "Sel", "Shar", "Tar", "Tel", "Ul", "Ulv", "Vel", "Vha", "Wyr", "Xan", "Xel", "Yra", "Za", "Zor", "END" };
int drow_firstnameFemaleALength = 0;
String drow_firstnameFemaleB[] = { "ae", "anna", "ara", "auna", "bella", "cina", "dira", "edra", "ess", "eth", "fira", "gina", "hiss", "ice", "ine", "irra", "ith", "jora", "kira", "lae", "lis", "lyn", "mara", "nessa", "niss", "onna", "phea", "quira", "rae", "ria", "ril", "ryn", "shar", "shina", "sin", "sira", "ssra", "tessa", "thae", "thea", "thra", "tra", "ttris", "tyn", "vae", "vira", "vra", "wyn", "xil", "zeth", "END" };
int drow_firstnameFemaleBLength = 0;
String drow_secondnameA[] = { "Ar", "Az", "Bal", "Bel", "Cer", "Chal", "Dal", "Dor", "Dris", "El", "En", "Faer", "Fel", "Gar", "Gol", "Hal", "Har", "Il", "Is", "Jal", "Jor", "Kael", "Kal", "Lor", "Lur", "Mal", "Mor", "Nar", "Nil", "Nor", "Ol", "Om", "Pra", "Quar", "Ras", "Ryz", "Sal", "Sar", "Tar", "Tel", "Thon", "Tyr", "Ul", "Var", "Vha", "Wyr", "Xan", "Xir", "Zel", "Zor", "END" };
int drow_secondnameALength = 0;
String drow_secondnameB[] = { "ar", "az", "bal", "bel", "cer", "chal", "dal", "dor", "dris", "el", "en", "faer", "fel", "gar", "gol", "hal", "har", "il", "is", "jal", "jor", "kael", "kal", "lor", "lur", "mal", "mor", "nar", "nil", "nor", "ol", "om", "pra", "quar", "ras", "ryz", "sal", "sar", "tar", "tel", "thon", "tyr", "ul", "var", "vha", "wyr", "xan", "xir", "zel", "zor", "END" };
int drow_secondnameBLength = 0;

String dwarven_firstnameMaleA[] = { "Az", "Bal", "Bor", "Da", "Dor", "Du", "Fa", "Gar", "Gim", "Glo", "Gra", "Grom", "Han", "Hur", "Kaz", "Kil", "Knar", "Kri", "Lur", "Mak", "Mor", "Nar", "Nor", "Ri", "Rok", "Run", "Thor", "Thra", "Thu", "Ul", "Ur", "Var", "Vor", "END" };
int dwarven_firstnameMaleALength = 0;
String dwarven_firstnameMaleB[] = { "ain", "ak", "ar", "bar", "bor", "dain", "dal", "din", "dur", "fin", "garn", "gar", "gim", "gorn", "grim", "gun", "gur", "in", "kil", "korn", "li", "lin", "mar", "mir", "nar", "nur", "rik", "rim", "rin", "ron", "rum", "thor", "thrin", "thur", "um", "ur", "var", "zin", "END" };
int dwarven_firstnameMaleBLength = 0;
String dwarven_firstnameFemaleA[] = { "Bal", "Da", "Din", "Dur", "Fal", "Gim", "Gin", "Gor", "Hel", "In", "Kil", "Li", "Mha", "Na", "Nin", "Ran", "Sha", "Thor", "Tha", "Zin", "END" };
int dwarven_firstnameFemaleALength = 0;
String dwarven_firstnameFemaleB[] = { "a", "da", "del", "dur", "fa", "ga", "gal", "gan", "gard", "hild", "in", "kil", "la", "lda", "lin", "ma", "mi", "na", "ra", "ri", "sa", "thi", "thra", "za", "END" };
int dwarven_firstnameFemaleBLength = 0;
String dwarven_secondnameA[] = { "Amberheart", "Amberstone", "Ashenbrow", "Ashenmantle", "Ashenshield", "Ashenstone", "Ashenvein", "Axbasher", "Axebringer", "Axeforge", "Axeheart", "Bitterpick", "Blackbranch", "Blackforge", "Blackhand", "Blacklock", "Blackmantle", "Blackrock", "Blackstone", "Blackvein",
                                 "Bouldershield", "Boulderstone", "Coalforge", "Cragmail", "Cragspine", "Cragstone", "Darkhammer", "Deepdelve", "Deepdelver", "Deepforge", "Deepminer", "Deepstone", "Doomhelm", "Dragonforge", "Dragonheart", "Earthbreaker", "Earthshaker", "Earthshaper", "Earthshard", "Earthsmith", "Earthstone", "Earthward",
                                 "Earthwhisper", "Emberbeard", "Emberspark", "Emberstone", "Firebrand", "Fireforge", "Fireheart", "Firestrike", "Firethane", "Fireward", "Flamebeard", "Flameforge", "Frostbeard", "Frostbranch", "Frostmane", "Gemsunder", "Gemsunderer", "Gemtamer", "Gildedhelm", "Glimmerbeard", "Glowforge",
                                 "Goldengrip", "Goldenmantle", "Goldenshaper", "Goldenshield", "Goldenstrike", "Hammersong", "Hammerstone", "Hammerstrike", "Honedblade", "Honorbound", "Honorforge", "Honorforged", "Honorshaper", "Honorstone", "Honorthane", "Ironbrew", "Ironfist", "Ironheart", "Ironhelm", "Ironshield", "Ironthane", "Ironvein", "Ironward",
                                 "Ironweaver", "Ironwhisper", "Ironwind", "Jadebeard", "Jadegrip", "Jadegrove", "Jadehelm", "Jadestar", "Jadestone", "Jadethane", "Jadetide", "Jewelsmith", "Jewelstrike", "Keenaxe", "Keeneye", "Kingshaper", "Kingshield", "Kingsmith", "Kingsong", "Kingsword", "Lightfoot", "Lionmantle", "Lionroar", "Longbeard",
                                 "Longstride", "Lorebeard", "Lorehammer", "Lorekeeper", "Loreward", "Loreweaver", "Lorewood", "Mithrilhelm", "Mithrilsmith", "Moltenheart", "Mountainbrow", "Mountainfall", "Mountainguard", "Mountainhelm", "Mountainsmith", "Mountainstone", "Mountainward", "Oakenforge", "Oakenshaper", "Oakenshield", "Oakensong",
                                 "Oakenstone", "Oathbearer", "Oathbound", "Oathkeeper", "Oathsworn", "Pikebeard", "Pinebranch", "Pinegrove", "Pinehammer", "Pineheart", "Pinehewer", "Pinerunner", "Pinetide", "Pinevein", "Proudbeard", "Proudhammer", "Quicksteel", "Quickstride", "Quickstrike", "Rockbreaker", "Rockcrusher", "Rockjaw", "Rocksplitter",
                                 "Runebeard", "Runebearer", "Runebinder", "Runeforge", "Runeguard", "Runehammer", "Runesmith", "Starkstone", "Stoneborn", "Stonehammer", "Stonehelm", "Stoneshaper", "Stoneshield", "Stonestorm", "Stonestrike", "Stonevein", "Stonewhisper", "Stoutbeard", "Thundereye", "Thunderfoot", "Thunderforge", "Thundershard", "Thundershield",
                                 "Thunderstone", "Thunderstorm", "Thundertide", "Thunderward", "Truesteel", "Truestrike", "Whisperbeard", "Whitestone", "Whitewind", "Whitewood", "Wildheart", "Wildstone", "Wildthane", "Wildward", "Wildwind", "Windgrip", "Windhelm", "Yewbark", "Yewblade", "Yewbranch", "Yewheart", "Yewhelm", "Yewmane", "Yewshield", "Yewstrike", "END" };
int dwarven_secondnameALength = 0;
String dwarven_secondnameB[] = { "", "", "", "", "", "END" };
int dwarven_secondnameBLength = 0;

String elven_firstnameMaleA[] = { "Aeg", "Aer", "Am", "An", "Ar", "Bar", "Ber", "Cal", "Cel", "Cor", "Dan", "Dar", "Den", "Dor", "El", "Em", "En", "Er", "Fal", "Fer", "Gal", "Gar", "Gil", "Glor", "Hal", "Har", "Hel", "Her", "Iath", "Im", "In", "Ir", "Lam", "Lar", "Len", "Lin", "Lor", "Mel", "Men", "Mir", "Nem", "Ner", "Nim", "Nor", "Ol", "Or", "Rad", "Ral", "Ran",
                                  "Rel", "Rim", "Ron", "Sam", "San", "Ser", "Sil", "Sin", "Sor", "Tan", "Tar", "Tel", "Thor", "Tom", "Tor", "Ul", "Ur", "Val", "Var", "Vén", "Ver", "Wil", "Win", "Wis", "Yam", "Yar", "Yer", "Yin", "Yol", "END" };
int elven_firstnameMaleALength = 0;
String elven_firstnameMaleB[] = { "ad", "ael", "an", "and", "ar", "ard", "as", "ath", "end", "er", "ern", "eth", "il", "in", "ind", "ion", "ir", "is", "ith", "lad", "läs", "lin", "lo", "lon", "or", "orn", "os", "rad", "ran", "ras", "rath", "rin", "ron", "ros", "rth", "th", "thir", "thor", "und", "ur", "us", "win", "ynd", "yon", "yth", "END" };
int elven_firstnameMaleBLength = 0;
String elven_firstnameFemaleA[] = { "Ael", "Al", "An", "Ar", "Cal", "Dael", "El", "Er", "Fae", "Fal", "Fi", "Gal", "Gil", "Glor", "Hal", "Ia", "Id", "Il", "Im", "In", "Laer", "Lan", "Leg", "Li", "Lind", "Lith", "Lor", "Mae", "Mel", "Na", "Nar", "Nen", "Ner", "Or", "Pe", "Ran", "Rhov", "Sae", "Saer", "Se", "Sil", "Ta", "Thal", "Thar", "Thing", "Ti", "Tir", "Val", "Ví", "Yar", "Zeph", "Zim", "END" };
int elven_firstnameFemaleALength = 0;
String elven_firstnameFemaleB[] = { "a", "e", "i", "ir", "i", "is", "ith", "la", "le", "liel", "lis", "lith", "lyn", "ma", "me", "mi", "na", "ne", "niel", "nis", "nith", "nya", "ra", "re", "riel", "ris", "rith", "rya", "sa", "se", "siel", "sis", "sith", "sta", "thel", "thea", "thee", "thiel", "this", "thith", "vyl", "wen", "wiel", "wis", "withe", "ya", "ye", "yra", "yse", "END" };
int elven_firstnameFemaleBLength = 0;
String elven_secondnameA[] = { "Acalor", "Acarnor", "Aelinde", "Aerendil", "Alaraith", "Aldorin", "Amaste", "Anarion", "Angole", "Aralion", "Arandor", "Arathir", "Ardalas", "Ardilas", "Ariandel", "Arnoron", "Ascarion", "Astaldor", "Astoron", "Belarion", "Belarond", "Boromir", "Borondir", "Brenorne", "Caerin", "Caerion", "Caladrel", "Calandil", "Calithil", "Carnadon", "Carnador",
                               "Celador", "Celeborn", "Cirdanion", "Cirdanor", "Cirya", "Cúaladir", "Cualdor", "Curion", "Dírhael", "Durinne", "Eldaron", "Elendor", "Elessinde", "Elgalad", "Elgarion", "Elnaril", "Elnarion", "Elorwen", "Enethril", "Enthil", "Enyandil", "Faelith", "Faenor", "Falathan", "Faldorin", "Falrindil", "Finraen", "Finroth", "Galathil", "Galathor", "Galdorin", "Galdorion", "Galithor", "Glarion",
                               "Glorinor", "Haladan", "Haladir", "Halindir", "Hanare", "Hathalon", "Hatharion", "Hilinde", "Idhrendil", "Idhrendor", "Idhrinor", "Ildirion", "Ildorion", "Ilendil", "Imrahil", "Imrathor", "Inglorion", "Innare", "Lindalas", "Lindor", "Lindorin", "Lithariel", "Lithilas", "Lithilorn", "Lorfindel", "Lorien",
                               "Lorindil", "Maegdor", "Maegdorin", "Maeglin", "Melorian", "Melorion", "Melronde", "Narothir", "Narothor", "Narwinde", "Nimloth", "Nimrion", "Nimrith", "Noraelin", "Norin", "Norion", "Orandil", "Orandor", "Orinor", "Peralin", "Peregrin", "Ranthalas", "Rhovandir", "Rhovendor", "Rhovendur", "Rivendal", "Saerinde", "Saeros", "Saldaron",
                               "Saldorion", "Silgadil", "Silgarion", "Silrion", "Talathor", "Talathorin", "Talindra", "Thalasse", "Thandor", "Thandorin", "Tharre", "Thingolion", "Thorondil", "Tirithorn", "Valandor", "Valandorin", "Valendil", "Virendor", "Virendorin", "Vírelinde", "Yaralan", "Yaralon", "Yarenthir", "Zephiron", "Zephiroth", "Zephyrnir", "Zimranor", "Zimrathil", "Zimrathor", "END" };
int elven_secondnameALength = 0;
String elven_secondnameB[] = { "", "", "", "", "", "", "END" };
int elven_secondnameBLength = 0;

String germanic_firstnameMaleA[] = { "Ald",
                                     "Alf",
                                     "Am",
                                     "Arn",
                                     "Ber",
                                     "Brand",
                                     "Dank",
                                     "Ed",
                                     "Ein",
                                     "Ern",
                                     "Frid",
                                     "Ger",
                                     "Gott",
                                     "Grim",
                                     "Gun",
                                     "Hart",
                                     "Hein",
                                     "Helm",
                                     "Her",
                                     "Hild",
                                     "Hugo",
                                     "Karl",
                                     "Leif",
                                     "Loth",
                                     "Nor",
                                     "Os",
                                     "Osw",
                                     "Rad",
                                     "Rich",
                                     "Roth",
                                     "Sig",
                                     "Thor",
                                     "Ulf",
                                     "Wal",
                                     "Win",
                                     "Wolf", "END" };
int germanic_firstnameMaleALength = 0;
String germanic_firstnameMaleB[] = { "ard",
                                     "bert",
                                     "bold",
                                     "brand",
                                     "dolf",
                                     "fred",
                                     "frid",
                                     "gard",
                                     "hardt",
                                     "helm",
                                     "her",
                                     "mar",
                                     "olf",
                                     "ric",
                                     "rich",
                                     "rik",
                                     "wald",
                                     "ward",
                                     "win", "END" };
int germanic_firstnameMaleBLength = 0;
String germanic_firstnameFemaleA[] = { "Ard",
                                       "Bert",
                                       "Bold",
                                       "Brand",
                                       "Dolf",
                                       "Fred",
                                       "Frid",
                                       "Gard",
                                       "Hardt",
                                       "Helm",
                                       "Her",
                                       "Mar",
                                       "Olf",
                                       "Ric",
                                       "Rich",
                                       "Rik",
                                       "Wald",
                                       "Ward",
                                       "Win", "END" };
int germanic_firstnameFemaleALength = 0;
String germanic_firstnameFemaleB[] = { "a",
                                       "burg",
                                       "dís",
                                       "fred",
                                       "gard",
                                       "gund",
                                       "hild",
                                       "hildis",
                                       "lind",
                                       "run",
                                       "sind",
                                       "svein",
                                       "thild",
                                       "trud",
                                       "unn",
                                       "vild",
                                       "vind",
                                       "wig", "END" };
int germanic_firstnameFemaleBLength = 0;
String germanic_secondnameA[] = { "Ber",
                                  "Dorn",
                                  "Eis",
                                  "Frey",
                                  "Gau",
                                  "Hart",
                                  "Johann",
                                  "Kraus",
                                  "Lud",
                                  "Meier",
                                  "Nacht",
                                  "Ott",
                                  "Pfeffer",
                                  "Rhein",
                                  "Schwarz",
                                  "Stein",
                                  "Thor",
                                  "Ulrich",
                                  "Vogel",
                                  "Wagner",
                                  "Zeis", "END" };
int germanic_secondnameALength = 0;
String germanic_secondnameB[] = { "bach",
                                  "berg",
                                  "brand",
                                  "feld",
                                  "fels",
                                  "fisch",
                                  "grimm",
                                  "hammer",
                                  "hoff",
                                  "kamp",
                                  "muller",
                                  "schmidt",
                                  "schneider",
                                  "stern",
                                  "wald",
                                  "weber",
                                  "wolf",
                                  "wulf",
                                  "zimmer", "END" };
int germanic_secondnameBLength = 0;

String giant_firstnameMaleA[] = { "Ba",
                                  "Bal",
                                  "Bek",
                                  "Bo",
                                  "Bor",
                                  "Bro",
                                  "Dar",
                                  "Del",
                                  "Dra",
                                  "En",
                                  "Er",
                                  "Far",
                                  "Fel",
                                  "Gol",
                                  "Gra",
                                  "Ha",
                                  "Har",
                                  "Ho",
                                  "Hor",
                                  "Kar",
                                  "Kel",
                                  "Kor",
                                  "Ku",
                                  "Kur",
                                  "Lar",
                                  "Lek",
                                  "Lok",
                                  "Ma",
                                  "Mar",
                                  "Mo",
                                  "Mor",
                                  "Nar",
                                  "Nel",
                                  "Nor",
                                  "Og",
                                  "Or",
                                  "Ra",
                                  "Ran",
                                  "Ro",
                                  "Ron",
                                  "Sa",
                                  "Sar",
                                  "So",
                                  "Sor",
                                  "Ta",
                                  "Tar",
                                  "To",
                                  "Tor",
                                  "Ur",
                                  "Us",
                                  "Va",
                                  "Var",
                                  "Vo",
                                  "Vor", "END" };
int giant_firstnameMaleALength = 0;
String giant_firstnameMaleB[] = { "ak",
                                  "ar",
                                  "ek",
                                  "el",
                                  "en",
                                  "er",
                                  "ik",
                                  "ir",
                                  "is",
                                  "ith",
                                  "ok",
                                  "or",
                                  "os",
                                  "oth",
                                  "uk",
                                  "ul",
                                  "un",
                                  "ur",
                                  "us",
                                  "uth",
                                  "yk",
                                  "yr",
                                  "ys", "END" };
int giant_firstnameMaleBLength = 0;
String giant_firstnameFemaleA[] = { "Ar",
                                    "Bal",
                                    "Bar",
                                    "Bran",
                                    "Dar",
                                    "Dran",
                                    "Feth",
                                    "Gras",
                                    "Har",
                                    "Jaf",
                                    "Kar",
                                    "Krul",
                                    "Mar",
                                    "Nar",
                                    "Par",
                                    "Rak",
                                    "Ras",
                                    "Sar",
                                    "Tar",
                                    "Thas",
                                    "Thul",
                                    "War",
                                    "Yas",
                                    "Zar", "END" };
int giant_firstnameFemaleALength = 0;
String giant_firstnameFemaleB[] = { "ab",
                                    "ah",
                                    "al",
                                    "an",
                                    "ar",
                                    "ara",
                                    "as",
                                    "ath",
                                    "aun",
                                    "aya",
                                    "az",
                                    "da",
                                    "dal",
                                    "dan",
                                    "dar",
                                    "de",
                                    "del",
                                    "din",
                                    "dra",
                                    "du",
                                    "dul",
                                    "e",
                                    "eh",
                                    "el",
                                    "en",
                                    "er",
                                    "eth",
                                    "ia",
                                    "il",
                                    "in",
                                    "ir",
                                    "is",
                                    "ish",
                                    "ith",
                                    "la",
                                    "le",
                                    "lin",
                                    "ma",
                                    "mal",
                                    "man",
                                    "mar",
                                    "na",
                                    "nah",
                                    "nal",
                                    "nan",
                                    "ne",
                                    "neh",
                                    "nir",
                                    "ra",
                                    "rah",
                                    "ral",
                                    "ran",
                                    "re",
                                    "reh",
                                    "ri",
                                    "rin",
                                    "sa",
                                    "sal",
                                    "san",
                                    "se",
                                    "sel",
                                    "sha",
                                    "shal",
                                    "shan",
                                    "she",
                                    "shen",
                                    "si",
                                    "sin",
                                    "ta",
                                    "tal",
                                    "tan",
                                    "te",
                                    "tel",
                                    "ti",
                                    "tin",
                                    "va",
                                    "val",
                                    "van",
                                    "ve",
                                    "vel",
                                    "vi",
                                    "vin",
                                    "ya",
                                    "yah",
                                    "yal",
                                    "yan",
                                    "ye",
                                    "yel",
                                    "yi",
                                    "yin",
                                    "za",
                                    "zal",
                                    "zan",
                                    "ze",
                                    "zel",
                                    "zi",
                                    "zin", "END" };
int giant_firstnameFemaleBLength = 0;
String giant_secondnameA[] = { "An",
                               "Bak",
                               "Blak",
                               "Bol",
                               "Bran",
                               "Bruk",
                               "Dar",
                               "Del",
                               "Dor",
                               "Erik",
                               "Fel",
                               "Gol",
                               "Grak",
                               "Gul",
                               "Har",
                               "Hel",
                               "Hor",
                               "Jor",
                               "Kar",
                               "Kel",
                               "Kha",
                               "Kol",
                               "Kor",
                               "Krul",
                               "Kul",
                               "Lar",
                               "Lek",
                               "Mor",
                               "Mur",
                               "Nal",
                               "Nul",
                               "Phel",
                               "Por",
                               "Rak",
                               "Ruk",
                               "Sar",
                               "Sel",
                               "Sol",
                               "Tar",
                               "Tel",
                               "Thel",
                               "Tol",
                               "Tor",
                               "Ul",
                               "Vak",
                               "Val",
                               "Var",
                               "Ver",
                               "Vol",
                               "Vor",
                               "Wol",
                               "Yor",
                               "Zol", "END" };
int giant_secondnameALength = 0;
String giant_secondnameB[] = { "aak",
                               "ak",
                               "an",
                               "ar",
                               "ek",
                               "en",
                               "er",
                               "ik",
                               "in",
                               "ir",
                               "ok",
                               "on",
                               "ong",
                               "or",
                               "uk",
                               "un",
                               "ur", "END" };
int giant_secondnameBLength = 0;

String gnomish_firstnameMaleA[] = { "An",
                                    "Bal",
                                    "Ber",
                                    "Cin",
                                    "Cor",
                                    "Dim",
                                    "Dor",
                                    "El",
                                    "Erv",
                                    "Fen",
                                    "Fir",
                                    "Gil",
                                    "Gol",
                                    "Hal",
                                    "Hel",
                                    "Ip",
                                    "Jen",
                                    "Jor",
                                    "Ker",
                                    "Kil",
                                    "Lem",
                                    "Lin",
                                    "Mar",
                                    "Mor",
                                    "Nen",
                                    "Nor",
                                    "Op",
                                    "Or",
                                    "Pel",
                                    "Pip",
                                    "Quin",
                                    "Ral",
                                    "Ren",
                                    "Sar",
                                    "Syl",
                                    "Tas",
                                    "Ten",
                                    "Tor",
                                    "Ume",
                                    "Val",
                                    "Vyn",
                                    "Wer",
                                    "Wil",
                                    "Xel",
                                    "Xim",
                                    "Yen",
                                    "Yor",
                                    "Zen",
                                    "Zin",
                                    "Zor", "END" };
int gnomish_firstnameMaleALength = 0;
String gnomish_firstnameMaleB[] = { "an",
                                    "arn",
                                    "bern",
                                    "bin",
                                    "cor",
                                    "cyn",
                                    "dan",
                                    "dir",
                                    "el",
                                    "ern",
                                    "fen",
                                    "fir",
                                    "gern",
                                    "gorn",
                                    "hil",
                                    "hin",
                                    "il",
                                    "ior",
                                    "jen",
                                    "jir",
                                    "kin",
                                    "kir",
                                    "lin",
                                    "lir",
                                    "min",
                                    "mir",
                                    "nir",
                                    "nor",
                                    "on",
                                    "orn",
                                    "pin",
                                    "pir",
                                    "quin",
                                    "quir",
                                    "rin",
                                    "rir",
                                    "sir",
                                    "son",
                                    "tir",
                                    "ton",
                                    "urn",
                                    "vir",
                                    "vyn",
                                    "wir",
                                    "wix",
                                    "xar",
                                    "xir",
                                    "yor",
                                    "zir",
                                    "zor",
                                    "END" };
int gnomish_firstnameMaleBLength = 0;
String gnomish_firstnameFemaleA[] = { "An",
                                      "Bel",
                                      "Bim",
                                      "Cor",
                                      "Cyn",
                                      "Dim",
                                      "Dor",
                                      "El",
                                      "Eve",
                                      "Fen",
                                      "Fer",
                                      "Gis",
                                      "Gol",
                                      "Hel",
                                      "Hin",
                                      "Inn",
                                      "Jen",
                                      "Jor",
                                      "Ker",
                                      "Kim",
                                      "Lem",
                                      "Lin",
                                      "Mar",
                                      "Mer",
                                      "Nan",
                                      "Nor",
                                      "Op",
                                      "Or",
                                      "Pip",
                                      "Por",
                                      "Quin",
                                      "Ral",
                                      "Ren",
                                      "Sar",
                                      "Syl",
                                      "Tas",
                                      "Tor",
                                      "Uma",
                                      "Vel",
                                      "Vyn",
                                      "Wyn",
                                      "Xer",
                                      "Xim",
                                      "Yen",
                                      "Yor",
                                      "Zel",
                                      "Zin",
                                      "Zor",
                                      "END" };
int gnomish_firstnameFemaleALength = 0;
String gnomish_firstnameFemaleB[] = { "a",
                                      "al",
                                      "bella",
                                      "ben",
                                      "cer",
                                      "cora",
                                      "din",
                                      "dira",
                                      "el",
                                      "ella",
                                      "fel",
                                      "fina",
                                      "gal",
                                      "gina",
                                      "hila",
                                      "hin",
                                      "ien",
                                      "ila",
                                      "jal",
                                      "jera",
                                      "kel",
                                      "kira",
                                      "len",
                                      "lina",
                                      "min",
                                      "mora",
                                      "nella",
                                      "nil",
                                      "or",
                                      "ora",
                                      "pel",
                                      "pella",
                                      "quira",
                                      "rel",
                                      "rissa",
                                      "sel",
                                      "sina",
                                      "tar",
                                      "tina",
                                      "ul",
                                      "vella",
                                      "ven",
                                      "wil",
                                      "wynna",
                                      "xen",
                                      "xina",
                                      "yen",
                                      "yra",
                                      "zanna",
                                      "zel", "END" };
int gnomish_firstnameFemaleBLength = 0;
String gnomish_secondnameA[] = { "Amber",
                                 "Beryl",
                                 "Blaze",
                                 "Bloom",
                                 "Bolt",
                                 "Brass",
                                 "Breeze",
                                 "Bright",
                                 "Bronze",
                                 "Cinder",
                                 "Cloud",
                                 "Coal",
                                 "Copper",
                                 "Crank",
                                 "Dew",
                                 "Dusty",
                                 "Ember",
                                 "Ever",
                                 "Fizz",
                                 "Flare",
                                 "Flicker",
                                 "Frost",
                                 "Gadget",
                                 "Gear",
                                 "Gleam",
                                 "Glimmer",
                                 "Glow",
                                 "Golden",
                                 "Iron",
                                 "Jingle",
                                 "Lamp",
                                 "Lattice",
                                 "Leaf",
                                 "Mist",
                                 "Moon",
                                 "Oaken",
                                 "Pewter",
                                 "Plume",
                                 "Quartz",
                                 "Quick",
                                 "Rattle",
                                 "Rusty",
                                 "Shade",
                                 "Shadow",
                                 "Shimmer",
                                 "Shiny",
                                 "Silver",
                                 "Sky",
                                 "Spark",
                                 "Sparkle",
                                 "Star",
                                 "Steam",
                                 "Stone",
                                 "Stream",
                                 "Sun",
                                 "Swift",
                                 "Thorn",
                                 "Tin",
                                 "Tinker",
                                 "Twilight",
                                 "Whistle",
                                 "Wind",
                                 "Wobble",
                                 "Zephyr",
                                 "Zipper", "END" };
int gnomish_secondnameALength = 0;
String gnomish_secondnameB[] = { "bolt",
                                 "button",
                                 "clank",
                                 "clasp",
                                 "click",
                                 "cog",
                                 "dash",
                                 "fizz",
                                 "flux",
                                 "gleam",
                                 "glee",
                                 "glow",
                                 "grind",
                                 "hammer",
                                 "hatch",
                                 "hopper",
                                 "knob",
                                 "loop",
                                 "penny",
                                 "plume",
                                 "pot",
                                 "quake",
                                 "quill",
                                 "ring",
                                 "root",
                                 "shaft",
                                 "shard",
                                 "snap",
                                 "spark",
                                 "spool",
                                 "spring",
                                 "sprocket",
                                 "stone",
                                 "thimble",
                                 "tick",
                                 "twig",
                                 "twist",
                                 "weave",
                                 "whip",
                                 "whirl",
                                 "whisk",
                                 "whistle",
                                 "wick",
                                 "wink",
                                 "wire",
                                 "wobble",
                                 "zap",
                                 "zapper",
                                 "zing",
                                 "zoom", "END" };
int gnomish_secondnameBLength = 0;

String halfling_firstnameMaleA[] = { "Albo",
                                     "Bal",
                                     "Bil",
                                     "Bran",
                                     "Con",
                                     "Dodo",
                                     "Ever",
                                     "Fal",
                                     "Fer",
                                     "Fin",
                                     "Gaf",
                                     "Gim",
                                     "Gol",
                                     "Ham",
                                     "Hob",
                                     "Las",
                                     "Leo",
                                     "Lim",
                                     "Lobo",
                                     "Mar",
                                     "Milo",
                                     "Mung",
                                     "Nico",
                                     "Odo",
                                     "Olbo",
                                     "Pal",
                                     "Per",
                                     "Pim",
                                     "Pip",
                                     "Rolo",
                                     "Ruf",
                                     "Sam",
                                     "Silbo",
                                     "Tob",
                                     "Ugo",
                                     "Vigo",
                                     "Wigo",
                                     "Wim",
                                     "Wise",
                                     "Wolbo", "END" };
int halfling_firstnameMaleALength = 0;
String halfling_firstnameMaleB[] = { "bo",
                                     "bri",
                                     "do",
                                     "dro",
                                     "fast",
                                     "fer",
                                     "gar",
                                     "go",
                                     "grin",
                                     "hard",
                                     "lo",
                                     "man",
                                     "mo",
                                     "nac",
                                     "nard",
                                     "nibo",
                                     "no",
                                     "per",
                                     "pin",
                                     "po",
                                     "ric",
                                     "rim",
                                     "ro",
                                     "san",
                                     "sim",
                                     "to",
                                     "wise", "END" };
int halfling_firstnameMaleBLength = 0;
String halfling_firstnameFemaleA[] = { "Ber",
                                       "Bri",
                                       "Cla",
                                       "Cor",
                                       "Dal",
                                       "Dor",
                                       "El",
                                       "Fro",
                                       "Gol",
                                       "Har",
                                       "Hil",
                                       "Lav",
                                       "Lil",
                                       "Lo",
                                       "Mar",
                                       "Mel",
                                       "Nar",
                                       "Nor",
                                       "Ol",
                                       "Per",
                                       "Pip",
                                       "Ro",
                                       "Sam",
                                       "San",
                                       "Syl",
                                       "Tas",
                                       "Wil", "END" };
int halfling_firstnameFemaleALength = 0;
String halfling_firstnameFemaleB[] = { "a",
                                       "adoc",
                                       "ald",
                                       "bella",
                                       "belle",
                                       "dora",
                                       "ella",
                                       "elle",
                                       "freda",
                                       "gwen",
                                       "la",
                                       "lea",
                                       "lina",
                                       "lla",
                                       "lotta",
                                       "ma",
                                       "mia",
                                       "mina",
                                       "mira",
                                       "na",
                                       "nelle",
                                       "nna",
                                       "ra",
                                       "ri",
                                       "ria",
                                       "rie",
                                       "rina",
                                       "sa",
                                       "sella",
                                       "sie",
                                       "sy",
                                       "ta",
                                       "tina",
                                       "wyn", "END" };
int halfling_firstnameFemaleBLength = 0;
String halfling_secondnameA[] = { "Bagg",
                                  "Bran",
                                  "Bur",
                                  "Cra",
                                  "Cud",
                                  "Good",
                                  "Green",
                                  "Hard",
                                  "Hay",
                                  "Hill",
                                  "Le",
                                  "Long",
                                  "Merry",
                                  "Oak",
                                  "Old",
                                  "Pere",
                                  "Pip",
                                  "Proud",
                                  "Sack",
                                  "Small",
                                  "Tall",
                                  "Took",
                                  "Toss",
                                  "Under",
                                  "Whit", "END" };
int halfling_secondnameALength = 0;
String halfling_secondnameB[] = { "bottom",
                                  "buckle",
                                  "burr",
                                  "by",
                                  "digger",
                                  "foot",
                                  "girdle",
                                  "hair",
                                  "hobb",
                                  "ins",
                                  "kins",
                                  "leaf",
                                  "man",
                                  "over",
                                  "pint",
                                  "root",
                                  "shire",
                                  "thistle",
                                  "top",
                                  "wag",
                                  "ward",
                                  "wheat",
                                  "wort",
                                  "worthy", "END" };
int halfling_secondnameBLength = 0;


String japanese_firstnameMaleA[] = { "Akihiko",
                                     "Akihiro",
                                     "Akihito",
                                     "Akio",
                                     "Akira",
                                     "Arata",
                                     "Atsushi",
                                     "Chikao",
                                     "Daichi",
                                     "Daisuke",
                                     "Eiji",
                                     "Fujio",
                                     "Fumio",
                                     "Goro",
                                     "Hachiro",
                                     "Hajime",
                                     "Haru",
                                     "Haruki",
                                     "Haruto",
                                     "Hideaki",
                                     "Hideo",
                                     "Hideyoshi",
                                     "Hikaru",
                                     "Hiroaki",
                                     "Hiroki",
                                     "Hiroshi",
                                     "Hisashi",
                                     "Hitoshi",
                                     "Ichiro",
                                     "Isamu",
                                     "Itaru",
                                     "Jiro",
                                     "Jun",
                                     "Junichi",
                                     "Katsuo",
                                     "Katsuro",
                                     "Kaneda"
                                     "Kazuhiko",
                                     "Kazuhiro",
                                     "Kazuki",
                                     "Kazuo",
                                     "Kei",
                                     "Keiji",
                                     "Keisuke",
                                     "Ken",
                                     "Kenichi",
                                     "Kenshin",
                                     "Kenta",
                                     "Kiyoshi",
                                     "Koichi",
                                     "Koji",
                                     "Kosuke",
                                     "Makoto",
                                     "Mamoru",
                                     "Masahiro",
                                     "Masaki",
                                     "Masanori",
                                     "Masao",
                                     "Masashi",
                                     "Masato",
                                     "Michio",
                                     "Minoru",
                                     "Mitsuo",
                                     "Naoki",
                                     "Naoto",
                                     "Noboru",
                                     "Nobu",
                                     "Nobuyuki",
                                     "Norio",
                                     "Osamu",
                                     "Ryo",
                                     "Ryota",
                                     "Ryozo",
                                     "Saburo",
                                     "Satoshi",
                                     "Seiji",
                                     "Shigeo",
                                     "Shin",
                                     "Shingo",
                                     "Shinichi",
                                     "Shinji",
                                     "Shinsuke",
                                     "Shiro",
                                     "Sho",
                                     "Shohei",
                                     "Shota",
                                     "Shuichi",
                                     "Shun",
                                     "Susumu",
                                     "Tadao",
                                     "Tadashi",
                                     "Takao",
                                     "Takashi",
                                     "Takehiko",
                                     "Takeshi",
                                     "Takumi",
                                     "Takuya",
                                     "Taro",
                                     "Tatsuo",
                                     "Tatsuya",
                                     "Tetsuo",
                                     "Tetsuya",
                                     "Tomio",
                                     "Tomohiro",
                                     "Tomohisa",
                                     "Tomoki",
                                     "Tomonori",
                                     "Toru",
                                     "Toshiaki",
                                     "Toshihiro",
                                     "Toshio",
                                     "Toshiro",
                                     "Toshiyuki",
                                     "Tsuyoshi",
                                     "Wataru",
                                     "Yasuo",
                                     "Yasushi",
                                     "Yasuyuki",
                                     "Yoichi",
                                     "Yoshiaki",
                                     "Yoshikazu",
                                     "Yoshinori",
                                     "Yoshio",
                                     "Yoshiro",
                                     "Yosuke",
                                     "Yota",
                                     "Yuji",
                                     "Yuki",
                                     "Yukio",
                                     "Yusuke",
                                     "Yutaka",
                                     "Yuya",
                                     "Zenjiro", "END" };
int japanese_firstnameMaleALength = 0;
String japanese_firstnameMaleB[] = { "", "", "", "", "", "END" };
int japanese_firstnameMaleBLength = 0;
String japanese_firstnameFemaleA[] = { "Akane",
                                       "Aki",
                                       "Akiko",
                                       "Amaya",
                                       "Anzu",
                                       "Aoi",
                                       "Asuka",
                                       "Ayame",
                                       "Chie",
                                       "Chika",
                                       "Chisato",
                                       "Chiyo",
                                       "Eiko",
                                       "Emi",
                                       "Eri",
                                       "Fujiko",
                                       "Fumiko",
                                       "Hana",
                                       "Hanako",
                                       "Haru",
                                       "Haruko",
                                       "Harumi",
                                       "Hikari",
                                       "Hina",
                                       "Hinata",
                                       "Hiroko",
                                       "Hisako",
                                       "Hitomi",
                                       "Honoka",
                                       "Hotaru",
                                       "Ikue",
                                       "Ikuko",
                                       "Inari",
                                       "Izumi",
                                       "Kaede",
                                       "Kaho",
                                       "Kameko",
                                       "Kasumi",
                                       "Katsuko",
                                       "Kazuko",
                                       "Kiku",
                                       "Kimiko",
                                       "Kiyo",
                                       "Kiyoko",
                                       "Kumiko",
                                       "Kyoko",
                                       "Mai",
                                       "Maki",
                                       "Mami",
                                       "Mana",
                                       "Mao",
                                       "Mari",
                                       "Mariko",
                                       "Masako",
                                       "Mayu",
                                       "Mayumi",
                                       "Megumi",
                                       "Michiko",
                                       "Midori",
                                       "Mieko",
                                       "Mika",
                                       "Miki",
                                       "Miku",
                                       "Minako",
                                       "Minori",
                                       "Misaki",
                                       "Misako",
                                       "Mitsuko",
                                       "Miyako",
                                       "Miyu",
                                       "Miyuki",
                                       "Momoko",
                                       "Mutsuko",
                                       "Nami",
                                       "Namiko",
                                       "Naoko",
                                       "Natsuko",
                                       "Natsumi",
                                       "Nobuko",
                                       "Nori",
                                       "Noriko",
                                       "Rei",
                                       "Reiko",
                                       "Rie",
                                       "Riko",
                                       "Rina",
                                       "Risa",
                                       "Ryoko",
                                       "Sachiko",
                                       "Saki",
                                       "Sakura",
                                       "Satoko",
                                       "Sayuri",
                                       "Setsuko",
                                       "Shinobu",
                                       "Shiori",
                                       "Shizuka",
                                       "Sumiko",
                                       "Takako",
                                       "Takara",
                                       "Takiko",
                                       "Tamiko",
                                       "Toshiko",
                                       "Umeko",
                                       "Wakana",
                                       "Yasuko",
                                       "Yayoi",
                                       "Yoko",
                                       "Yoshie",
                                       "Yoshiko",
                                       "Yui",
                                       "Yuka",
                                       "Yukari",
                                       "Yuki",
                                       "Yukiko",
                                       "Yumi",
                                       "Yumiko",
                                       "Yuriko",
                                       "Yuu",
                                       "Yuuko",
                                       "Yuuna",
                                       "Yuzu",
                                       "Yuzuki",
                                       "Yuzuko", "END" };
int japanese_firstnameFemaleALength = 0;
String japanese_firstnameFemaleB[] = { "", "", "", "", "", "END" };
int japanese_firstnameFemaleBLength = 0;
String japanese_secondnameA[] = { "Abe",
                                  "Akaike",
                                  "Amaya",
                                  "Aoki",
                                  "Asakawa",
                                  "Chiba",
                                  "Daigo",
                                  "Ebina",
                                  "Enoki",
                                  "Fujii",
                                  "Fukuda",
                                  "Goto",
                                  "Hamasaki",
                                  "Haneda",
                                  "Hara",
                                  "Harada",
                                  "Hashimoto",
                                  "Hattori",
                                  "Hayashi",
                                  "Higashi",
                                  "Hirano",
                                  "Hirose",
                                  "Hosokawa",
                                  "Igarashi",
                                  "Iida",
                                  "Ikegami",
                                  "Inoue",
                                  "Ishida",
                                  "Ishikawa",
                                  "Ishiyama",
                                  "Itami",
                                  "Iwai",
                                  "Iwamoto",
                                  "Iwasaki",
                                  "Kagawa",
                                  "Kajiwara",
                                  "Kaneko",
                                  "Kato",
                                  "Kawaguchi",
                                  "Kawamoto",
                                  "Kishimoto",
                                  "Kobayashi",
                                  "Koga",
                                  "Kojima",
                                  "Komatsu",
                                  "Kondo",
                                  "Kubota",
                                  "Kudo",
                                  "Kuroda",
                                  "Maeda",
                                  "Matsuda",
                                  "Matsui",
                                  "Matsuo",
                                  "Matsushita",
                                  "Mizuno",
                                  "Morikawa",
                                  "Morioka",
                                  "Moriyama",
                                  "Nagai",
                                  "Nagano",
                                  "Nagata",
                                  "Nakagawa",
                                  "Nakajima",
                                  "Nakamura",
                                  "Nakanishi",
                                  "Nakano",
                                  "Nakayama",
                                  "Nishida",
                                  "Nishimura",
                                  "Nishio",
                                  "Nishiyama",
                                  "Ogawa",
                                  "Ohashi",
                                  "Oishi",
                                  "Okamoto",
                                  "Okamura",
                                  "Okubo",
                                  "Ota",
                                  "Saito",
                                  "Sakaguchi",
                                  "Sakamoto",
                                  "Sasaki",
                                  "Sato",
                                  "Sawai",
                                  "Sawamura",
                                  "Shibata",
                                  "Shimada",
                                  "Shimizu",
                                  "Shimomura",
                                  "Shinohara",
                                  "Shiota",
                                  "Sugawara",
                                  "Sugiyama",
                                  "Suzuki",
                                  "Takahashi",
                                  "Takai",
                                  "Takamoto",
                                  "Takanashi",
                                  "Takano",
                                  "Takeda",
                                  "Takei",
                                  "Tamura",
                                  "Tanaka",
                                  "Tokunaga",
                                  "Tomita",
                                  "Tsuchiya",
                                  "Tsujimoto",
                                  "Tsujita",
                                  "Uchida",
                                  "Ueda",
                                  "Uesugi",
                                  "Umeda",
                                  "Wada",
                                  "Watanabe",
                                  "Yamada",
                                  "Yamaguchi",
                                  "Yamamoto",
                                  "Yamashita",
                                  "Yamazaki",
                                  "Yano",
                                  "Yokoyama",
                                  "Yoneda",
                                  "Yoshida",
                                  "Yoshikawa",
                                  "Yoshimoto",
                                  "Yoshizawa", "END" };
int japanese_secondnameALength = 0;
String japanese_secondnameB[] = { "", "", "", "", "", "", "END" };
int japanese_secondnameBLength = 0;

String orc_firstnameMaleA[] = { "Az",
                                "Bal",
                                "Bolg",
                                "Dorg",
                                "Drak",
                                "Grom",
                                "Gruk",
                                "Gul",
                                "Karg",
                                "Kru",
                                "Laz",
                                "Log",
                                "Mog",
                                "Mok",
                                "Narg",
                                "Nok",
                                "Org",
                                "Rag",
                                "Rak",
                                "Shag",
                                "Shar",
                                "Skar",
                                "Skul",
                                "Snag",
                                "Snok",
                                "Thok",
                                "Thug",
                                "Thrak",
                                "Ug",
                                "Urk",
                                "Yaz",
                                "Yur", "END" };
int orc_firstnameMaleALength = 0;
String orc_firstnameMaleB[] = { "dak",
                                "dor",
                                "gol",
                                "grom",
                                "gul",
                                "karg",
                                "krak",
                                "kul",
                                "lurk",
                                "mok",
                                "nak",
                                "nok",
                                "rag",
                                "rak",
                                "shak",
                                "shok",
                                "skar",
                                "skul",
                                "snik",
                                "snok",
                                "thak",
                                "thok",
                                "thug",
                                "urk",
                                "warg",
                                "yak",
                                "yuk",
                                "zog", "END" };
int orc_firstnameMaleBLength = 0;
String orc_firstnameFemaleA[] = { "Az",
                                  "Barg",
                                  "Bruz",
                                  "Dolg",
                                  "Drak",
                                  "Gash",
                                  "Ghor",
                                  "Grish",
                                  "Groth",
                                  "Gul",
                                  "Haz",
                                  "Karg",
                                  "Krash",
                                  "Morg",
                                  "Narg",
                                  "Naz",
                                  "Raz",
                                  "Shag",
                                  "Shar",
                                  "Skar",
                                  "Snag",
                                  "Snar",
                                  "Snaz",
                                  "Thrak",
                                  "Ug",
                                  "Uruk",
                                  "Varg",
                                  "Zarg", "END" };
int orc_firstnameFemaleALength = 0;
String orc_firstnameFemaleB[] = { "a",
                                  "ba",
                                  "da",
                                  "ga",
                                  "gga",
                                  "gla",
                                  "gra",
                                  "gsha",
                                  "gza",
                                  "ka",
                                  "kra",
                                  "la",
                                  "lga",
                                  "lka",
                                  "lsha",
                                  "mga",
                                  "mka",
                                  "nga",
                                  "nka",
                                  "nsha",
                                  "ra",
                                  "rak",
                                  "rga",
                                  "rka",
                                  "rsha",
                                  "sa",
                                  "sha",
                                  "ska",
                                  "sla",
                                  "tka",
                                  "tra",
                                  "tsha",
                                  "uka",
                                  "urka",
                                  "zga",
                                  "zka",
                                  "zsha", "END" };
int orc_firstnameFemaleBLength = 0;
String orc_secondnameA[] = { "Bor'ruk",
                             "Darg'gash",
                             "Dor'gon",
                             "Drak'thul",
                             "Drek'gash",
                             "Drek'ka",
                             "Drok'gar",
                             "Drok'mog",
                             "Dush'nak",
                             "Gash'nak",
                             "Gol'burz",
                             "Gol'dur",
                             "Gol'mok",
                             "Gor'ak",
                             "Gor'mok",
                             "Grom'gul",
                             "Kur'don",
                             "Lug'gor",
                             "Mog'ash",
                             "Mog'dor",
                             "Mog'lok",
                             "Mok'gar",
                             "Mol'dok",
                             "Nar'gul",
                             "Narg'hul",
                             "Raz'nak",
                             "Rok'gron",
                             "Rok'mog",
                             "Skul'gron",
                             "Skul'mog",
                             "Skul'rok",
                             "Thrag'ash",
                             "Thrak'gor",
                             "Thruk'dar",
                             "Thruk'dor",
                             "Ur'burz",
                             "Urz'gol",
                             "Vor'gol",
                             "Vor'grom",
                             "Vor'shak",
                             "Zog'dor",
                             "Zog'gar",
                             "Zogdu",
                             "Zur'kosh", "END" };
int orc_secondnameALength = 0;
String orc_secondnameB[] = { "", "", "", "", "", "", "END" };
int orc_secondnameBLength = 0;

String roman_firstnameMaleA[] = { "Achilles",
                                  "Actius",
                                  "Adrianus",
                                  "Aelianus",
                                  "Aelius",
                                  "Agrippa",
                                  "Agrippinus",
                                  "Albinus",
                                  "Alexandrus",
                                  "Amulius",
                                  "Andronicus",
                                  "Anicius",
                                  "Antoninus",
                                  "Antonius",
                                  "Apollinaris",
                                  "Apollonius",
                                  "Aquilinus",
                                  "Arcadius",
                                  "Aristotle",
                                  "Atticus",
                                  "Augustus",
                                  "Aulus",
                                  "Aurelian",
                                  "Aureolus",
                                  "Aventinus",
                                  "Balbinus",
                                  "Balbus",
                                  "Barbarus",
                                  "Barbatus",
                                  "Bassus",
                                  "Blasius",
                                  "Brutus",
                                  "Caecilius",
                                  "Caius",
                                  "Caligula",
                                  "Calpurnius",
                                  "Carpophorus",
                                  "Carus",
                                  "Cassian",
                                  "Cassius",
                                  "Cato",
                                  "Catullus",
                                  "Celer",
                                  "Celsus",
                                  "Cerealis",
                                  "Chrysogonus",
                                  "Cicero",
                                  "Claudian",
                                  "Claudianus",
                                  "Claudius",
                                  "Clemens",
                                  "Commodus",
                                  "Constantinus",
                                  "Cornelis",
                                  "Cornelius",
                                  "Corvinus",
                                  "Crispus",
                                  "Cyprianus",
                                  "Damianus",
                                  "Decentius",
                                  "Decimus",
                                  "Didius",
                                  "Dionysius",
                                  "Dolabella",
                                  "Domitian",
                                  "Donatus",
                                  "Draco",
                                  "Drusillus",
                                  "Drusus",
                                  "Egnatius",
                                  "Eustachius",
                                  "Fabius",
                                  "Felix",
                                  "Festus",
                                  "Flaccus",
                                  "Flaminius",
                                  "Fulgentius",
                                  "Gaius",
                                  "Galba",
                                  "Gellius",
                                  "Geminus",
                                  "Germanicus",
                                  "Gordianus",
                                  "Gratian",
                                  "Hadrian",
                                  "Hadrianus",
                                  "Hector",
                                  "Heliogabalus",
                                  "Helvius",
                                  "Herennius",
                                  "Herodes",
                                  "Hilarus",
                                  "Honorius",
                                  "Horatius",
                                  "Hortensius",
                                  "Hostilian",
                                  "Hymenaeus",
                                  "Iovianus",
                                  "Isidorus",
                                  "Jovinus",
                                  "Juba",
                                  "Julian",
                                  "Julius",
                                  "Junius",
                                  "Justinianus",
                                  "Justus",
                                  "Juvenalis",
                                  "Laelius",
                                  "Laurentius",
                                  "Leo",
                                  "Lepidus",
                                  "Licinianus",
                                  "Licinius",
                                  "Livius",
                                  "Longinus",
                                  "Lucianus",
                                  "Lucius",
                                  "Lucullus",
                                  "Lupus",
                                  "Lycomedes",
                                  "Macarius",
                                  "Maelius",
                                  "Magnus",
                                  "Majorianus",
                                  "Marcellinus",
                                  "Marcellus",
                                  "Marcus",
                                  "Marius",
                                  "Maurus",
                                  "Maxentius",
                                  "Maximus",
                                  "Melissus",
                                  "Mellitus",
                                  "Miltiades",
                                  "Montanus",
                                  "Nepos",
                                  "Neratius",
                                  "Nero",
                                  "Nicanor",
                                  "Niger",
                                  "Nonius",
                                  "Numerius",
                                  "Octavianus",
                                  "Octavius",
                                  "Olympius",
                                  "Opellius",
                                  "Orontius",
                                  "Ostorianus",
                                  "Otho",
                                  "Ovidius",
                                  "Palatinus",
                                  "Pansa",
                                  "Parthenius",
                                  "Patroclus",
                                  "Paulus",
                                  "Pelagius",
                                  "Pertinax",
                                  "Philemon",
                                  "Pius",
                                  "Placidus",
                                  "Plautus",
                                  "Pliny",
                                  "Pollux",
                                  "Pompeius",
                                  "Pontianus",
                                  "Postumus",
                                  "Priscus",
                                  "Probus",
                                  "Proclus",
                                  "Proculus",
                                  "Prudentius",
                                  "Pudens",
                                  "Quintianus",
                                  "Quintilian",
                                  "Quintillus",
                                  "Quintus",
                                  "Rabanus",
                                  "Rebilus",
                                  "Regalianus",
                                  "Regulus",
                                  "Remus",
                                  "Rogatus",
                                  "Romulus",
                                  "Rufinus",
                                  "Rufus",
                                  "Sabinus",
                                  "Saturninus",
                                  "Scaevola",
                                  "Scipio",
                                  "Sejanus",
                                  "Seneca",
                                  "Septimius",
                                  "Septimus",
                                  "Servius",
                                  "Severianus",
                                  "Severus",
                                  "Sextilianus",
                                  "Sextus",
                                  "Silvanus",
                                  "Solinus",
                                  "Sosigenes",
                                  "Spartacus",
                                  "Stephanus",
                                  "Tacitus",
                                  "Terentius",
                                  "Tertius",
                                  "Tertullus",
                                  "Theodosius",
                                  "Thracius",
                                  "Thrasea",
                                  "Tiberius",
                                  "Titus",
                                  "Traianus",
                                  "Trajan",
                                  "Trebonius",
                                  "Tullius",
                                  "Urbanus",
                                  "Valens",
                                  "Valentinus",
                                  "Valerius",
                                  "Varius",
                                  "Varro",
                                  "Verus",
                                  "Vespasian",
                                  "Vetranio",
                                  "Vibius",
                                  "Victorinus",
                                  "Vindex",
                                  "Vitalis",
                                  "Vitellius",
                                  "Vitruvius",
                                  "Vivianus",
                                  "Volusianus",
                                  "Xenophon",
                                  "Zeno",
                                  "Zephyrinus",
                                  "Zoticus", "END" };
int roman_firstnameMaleALength = 0;
String roman_firstnameMaleB[] = { "", "", "", "", "", "END" };
int roman_firstnameMaleBLength = 0;
String roman_firstnameFemaleA[] = { "Aburia",
                                    "Accoleia",
                                    "Acilia",
                                    "Aebutia",
                                    "Aelia",
                                    "Aemilia",
                                    "Afrania",
                                    "Agrippina",
                                    "Alba",
                                    "Albina",
                                    "Alfidia",
                                    "Annalis",
                                    "Anteia",
                                    "Antestia",
                                    "Antonia",
                                    "Antullia",
                                    "Apollonia",
                                    "Aponia",
                                    "Appia",
                                    "Aquila",
                                    "Aricia",
                                    "Arria",
                                    "Aruntia",
                                    "Ateria",
                                    "Atia",
                                    "Atinia",
                                    "Attia",
                                    "Aufidia",
                                    "Aulia",
                                    "Aurelia",
                                    "Auria",
                                    "Aventina",
                                    "Avidia",
                                    "Aviena",
                                    "Avita",
                                    "Axia",
                                    "Baebia",
                                    "Baebiana",
                                    "Balbina",
                                    "Barbula",
                                    "Bebia",
                                    "Blandia",
                                    "Bolanilla",
                                    "Caecilia",
                                    "Caesennia",
                                    "Caesia",
                                    "Caetronia",
                                    "Caia",
                                    "Calavia",
                                    "Caldonia",
                                    "Calena",
                                    "Calidia",
                                    "Callistia",
                                    "Calpurnia",
                                    "Calventia",
                                    "Camilla",
                                    "Cantia",
                                    "Canuleia",
                                    "Carfulena",
                                    "Carisia",
                                    "Carvilia",
                                    "Cassia",
                                    "Cassiana",
                                    "Cassidia",
                                    "Cassilia",
                                    "Cassulia",
                                    "Ceria",
                                    "Cethegilla",
                                    "Chresta",
                                    "Clara",
                                    "Claudia",
                                    "Claudina",
                                    "Clelia",
                                    "Clodia",
                                    "Cloelia",
                                    "Cluentia",
                                    "Coelia",
                                    "Cominia",
                                    "Cordia",
                                    "Cornelia",
                                    "Cossinia",
                                    "Crispina",
                                    "Curia",
                                    "Curtia",
                                    "Decidia",
                                    "Decima",
                                    "Decimia",
                                    "Decumia",
                                    "Decundia",
                                    "Decuria",
                                    "Dentidia",
                                    "Domitia",
                                    "Drusilla",
                                    "Egnatia",
                                    "Equitia",
                                    "Esperia",
                                    "Etruria",
                                    "Eudocia",
                                    "Fabia",
                                    "Fabricia",
                                    "Fadia",
                                    "Faltonia",
                                    "Fannia",
                                    "Farsuleia",
                                    "Faucia",
                                    "Fausta",
                                    "Firmia",
                                    "Flaccidia",
                                    "Flaminia",
                                    "Flavia",
                                    "Flaviana",
                                    "Flavilia",
                                    "Fonteia",
                                    "Foslia",
                                    "Fufia",
                                    "Fuficia",
                                    "Fulcinia",
                                    "Fulvia",
                                    "Fulvina",
                                    "Furia",
                                    "Galba",
                                    "Galeria",
                                    "Gallia",
                                    "Gavia",
                                    "Gegania",
                                    "Gellia",
                                    "Genucia",
                                    "Glabia",
                                    "Grania",
                                    "Gratidia",
                                    "Helena",
                                    "Helvia",
                                    "Herennia",
                                    "Hirtia",
                                    "Horatia",
                                    "Hortensia",
                                    "Hosidia",
                                    "Hostilia",
                                    "Hosulia",
                                    "I",
                                    "Ignatia",
                                    "Ilicia",
                                    "Incita",
                                    "Ingenua",
                                    "Insteia",
                                    "Isinia",
                                    "Iunia",
                                    "Julia",
                                    "Junia",
                                    "Laelia",
                                    "Lavinia",
                                    "Licinia",
                                    "Lollia",
                                    "Lucia",
                                    "Lucretia",
                                    "Maelia",
                                    "Marcia",
                                    "Maxima",
                                    "Minucia",
                                    "Nona",
                                    "Octavia",
                                    "Papiria",
                                    "Paulina",
                                    "Petronia",
                                    "Pompeia",
                                    "Porcia",
                                    "Prisca",
                                    "Pulla",
                                    "Quarta",
                                    "Quintia",
                                    "Regina",
                                    "Rubellia",
                                    "Rufia",
                                    "Sabina",
                                    "Sallustia",
                                    "Secundina",
                                    "Septima",
                                    "Servilia",
                                    "Sextilia",
                                    "Silvia",
                                    "Sulpicia",
                                    "Tertia",
                                    "Tullia",
                                    "Ulia",
                                    "Valeria",
                                    "Verginia",
                                    "Vibia",
                                    "Vinicia",
                                    "Vipsania",
                                    "Vistilia",
                                    "Vitellia",
                                    "Volumnia",
                                    "Volusa",
                                    "Vopisca", "END" };
int roman_firstnameFemaleALength = 0;
String roman_firstnameFemaleB[] = { "", "", "", "", "", "", "END" };
int roman_firstnameFemaleBLength = 0;
String roman_secondnameA[] = { "Acilius",
                               "Aemilius",
                               "Albinus",
                               "Antonius",
                               "Appius",
                               "Aquila",
                               "Aquilinus",
                               "Atilius",
                               "Aurelius",
                               "Balbus",
                               "Barbatus",
                               "Bassus",
                               "Blasius",
                               "Brutus",
                               "Caecilius",
                               "Caecus",
                               "Caesar",
                               "Calpurnius",
                               "Capito",
                               "Carus",
                               "Cassius",
                               "Cato",
                               "Celer",
                               "Cicero",
                               "Cinna",
                               "Claudius",
                               "Cnadius",
                               "Cornelius",
                               "Crispus",
                               "Decimus",
                               "Didius",
                               "Dolabella",
                               "Domitianus",
                               "Dossenus",
                               "Drusus",
                               "Fabius",
                               "Festus",
                               "Flavius",
                               "Gaius",
                               "Galerius",
                               "Gallio",
                               "Gallus",
                               "Gavius",
                               "Germanicus",
                               "Geta",
                               "Glabrio",
                               "Gracchus",
                               "Gratianus",
                               "Hadrianus",
                               "Hirtius",
                               "Honorius",
                               "Horatius",
                               "Julius",
                               "Junius",
                               "Juvenalis",
                               "Laelius",
                               "Laevinus",
                               "Lentulus",
                               "Lepidus",
                               "Licinius",
                               "Ligarius",
                               "Livius",
                               "Longinus",
                               "Lucilius",
                               "Macer",
                               "Macrinus",
                               "Mallius",
                               "Mamercus",
                               "Marcellus",
                               "Marius",
                               "Maro",
                               "Marullus",
                               "Maxentius",
                               "Maximus",
                               "Messala",
                               "Messius",
                               "Metellus",
                               "Modestus",
                               "Naevius",
                               "Nero",
                               "Nerva",
                               "Nigidius",
                               "Ocella",
                               "Octavius",
                               "Orfitus",
                               "Otho",
                               "Paetus",
                               "Papirius",
                               "Paulus",
                               "Pertinax",
                               "Petronius",
                               "Philo",
                               "Plancus",
                               "Plinius",
                               "Pompeius",
                               "Porcius",
                               "Postumus",
                               "Pudens",
                               "Quadratus",
                               "Quintilius",
                               "Quirinius",
                               "Regillus",
                               "Regulus",
                               "Rubellius",
                               "Rufinus",
                               "Rufus",
                               "Scaevola",
                               "Scipio",
                               "Scribonius",
                               "Sejanus",
                               "Seneca",
                               "Senecio",
                               "Severus",
                               "Sextus",
                               "Silanus",
                               "Silius",
                               "Silus",
                               "Spinther",
                               "Tacitus",
                               "Tarpeius",
                               "Tertius",
                               "Tertullus",
                               "Theodosius",
                               "Theon",
                               "Tiberius",
                               "Titius",
                               "Torquatus",
                               "Traianus",
                               "Trogus",
                               "Tullius",
                               "Ulpianus",
                               "Urbicus",
                               "Valens",
                               "Valerius",
                               "Varius",
                               "Vatinius",
                               "Vergilius",
                               "Verus",
                               "Vespasianus",
                               "Vibius",
                               "Vindex",
                               "Vipsanius",
                               "Vitellius",
                               "Vitruvius",
                               "Vulcanius",
                               "Vulso",
                               "Zeno",
                               "Zephyrinus", "END" };
int roman_secondnameALength = 0;
String roman_secondnameB[] = { "", "", "", "", "", "END" };
int roman_secondnameBLength = 0;

String steampunk_firstnameMaleA[] = { "Alaric",
                                      "Alastair",
                                      "Algernon",
                                      "Ambrose",
                                      "Archibald",
                                      "Atticus",
                                      "Augustus",
                                      "Balthazar",
                                      "Barnaby",
                                      "Bartholomew",
                                      "Basil",
                                      "Benedict",
                                      "Caspian",
                                      "Cassius",
                                      "Cecil",
                                      "Cedric",
                                      "Clarence",
                                      "Cornelius",
                                      "Crispin",
                                      "Cyrus",
                                      "Dashiell",
                                      "Dexter",
                                      "Dominic",
                                      "Dorian",
                                      "Edgar",
                                      "Edmund",
                                      "Edric",
                                      "Edwin",
                                      "Elias",
                                      "Ephraim",
                                      "Everard",
                                      "Ezekiel",
                                      "Felix",
                                      "Ferdinand",
                                      "Finnegan",
                                      "Fitzwilliam",
                                      "Fletcher",
                                      "Gabriel",
                                      "Gideon",
                                      "Godfrey",
                                      "Gulliver",
                                      "Hamilton",
                                      "Harrison",
                                      "Hawthorne",
                                      "Horatio",
                                      "Hugo",
                                      "Humphrey",
                                      "Ignatius",
                                      "Isidore",
                                      "Jareth",
                                      "Jasper",
                                      "Jeremiah",
                                      "Jonathan",
                                      "Kendrick",
                                      "Kingsley",
                                      "Klaus",
                                      "Lancaster",
                                      "Lancelot",
                                      "Lazarus",
                                      "Leopold",
                                      "Lysander",
                                      "Maverick",
                                      "Maximilian",
                                      "Maximus",
                                      "Milo",
                                      "Montgomery",
                                      "Mortimer",
                                      "Nathaniel",
                                      "Nero",
                                      "Neville",
                                      "Nigel",
                                      "Oberon",
                                      "Octavius",
                                      "Oliver",
                                      "Orlando",
                                      "Orson",
                                      "Percival",
                                      "Peregrine",
                                      "Phineas",
                                      "Quentin",
                                      "Quilliam",
                                      "Quincy",
                                      "Rafferty",
                                      "Randolph",
                                      "Raphael",
                                      "Reginald",
                                      "Rufus",
                                      "Rupert",
                                      "Rutherford",
                                      "Salvador",
                                      "Seamus",
                                      "Sebastian",
                                      "Silas",
                                      "Simeon",
                                      "Sullivan",
                                      "Thaddeus",
                                      "Thelonious",
                                      "Theodore",
                                      "Tobias",
                                      "Tristan",
                                      "Ulrich",
                                      "Ulysses",
                                      "Upton",
                                      "Uriah",
                                      "Valentine",
                                      "Vesper",
                                      "Victor",
                                      "Virgil",
                                      "Walter",
                                      "Wellington",
                                      "Wesley",
                                      "Wilbur",
                                      "Wilfred",
                                      "Winston",
                                      "Wolfgang",
                                      "Xander",
                                      "Xavier",
                                      "Yancy",
                                      "Yardley",
                                      "Yorick",
                                      "Zachariah",
                                      "Zacharias",
                                      "Zebediah",
                                      "Zephyr",
                                      "Zephyrus", "END" };
int steampunk_firstnameMaleALength = 0;
String steampunk_firstnameMaleB[] = { "", "", "", "", "", "", "END" };
int steampunk_firstnameMaleBLength = 0;
String steampunk_firstnameFemaleA[] = { "Abigail",
                                        "Ada",
                                        "Adaline",
                                        "Adelaide",
                                        "Adeline",
                                        "Agatha",
                                        "Agnes",
                                        "Alberta",
                                        "Alexandria",
                                        "Althea",
                                        "Amaryllis",
                                        "Amelia",
                                        "Antoinette",
                                        "Arabella",
                                        "Astrid",
                                        "Augusta",
                                        "Aurelia",
                                        "Aurora",
                                        "Beatrice",
                                        "Bianca",
                                        "Calista",
                                        "Camilla",
                                        "Cecilia",
                                        "Celeste",
                                        "Charlotte",
                                        "Clara",
                                        "Clarissa",
                                        "Clementine",
                                        "Constance",
                                        "Cordelia",
                                        "Corinne",
                                        "Dahlia",
                                        "Daisy",
                                        "Daphne",
                                        "Delilah",
                                        "Dorothea",
                                        "Edith",
                                        "Eleanor",
                                        "Eliza",
                                        "Eloise",
                                        "Emmeline",
                                        "Estella",
                                        "Eugenia",
                                        "Euphemia",
                                        "Evangeline",
                                        "Faye",
                                        "Felicity",
                                        "Fern",
                                        "Fiona",
                                        "Florence",
                                        "Freya",
                                        "Geneva",
                                        "Genevieve",
                                        "Georgiana",
                                        "Ginevra",
                                        "Giselle",
                                        "Guinevere",
                                        "Gwendolyn",
                                        "Harriet",
                                        "Hazel",
                                        "Helena",
                                        "Henrietta",
                                        "Hermione",
                                        "Honoria",
                                        "Imelda",
                                        "Imogen",
                                        "Ingrid",
                                        "Iris",
                                        "Isadora",
                                        "Ivy",
                                        "Josephine",
                                        "Juniper",
                                        "Lavinia",
                                        "Lenora",
                                        "Lilith",
                                        "Lillian",
                                        "Lorelei",
                                        "Lucinda",
                                        "Lydia",
                                        "Mabel",
                                        "Maeve",
                                        "Magnolia",
                                        "Marceline",
                                        "Mariana",
                                        "Marigold",
                                        "Matilda",
                                        "Millicent",
                                        "Minerva",
                                        "Mirabelle",
                                        "Nora",
                                        "Octavia",
                                        "Odette",
                                        "Olive",
                                        "Opal",
                                        "Ophelia",
                                        "Penelope",
                                        "Persephone",
                                        "Philomena",
                                        "Primrose",
                                        "Prudence",
                                        "Rosalind",
                                        "Rosamund",
                                        "Rowena",
                                        "Scarlett",
                                        "Seraphina",
                                        "Sophronia",
                                        "Sylvia",
                                        "Tabitha",
                                        "Temperance",
                                        "Theodora",
                                        "Valentina",
                                        "Veronica",
                                        "Victoria",
                                        "Viola",
                                        "Vivienne",
                                        "Wilhelmina",
                                        "Winifred",
                                        "Winona",
                                        "Zara",
                                        "Zelda",
                                        "Zephyrine",
                                        "Zinnia", "END" };
int steampunk_firstnameFemaleALength = 0;
String steampunk_firstnameFemaleB[] = { "", "", "", "", "", "END" };
int steampunk_firstnameFemaleBLength = 0;
String steampunk_secondnameA[] = { "Ainsworth",
                                   "Aldington",
                                   "Aldridge",
                                   "Archer",
                                   "Ashburton",
                                   "Ashcroft",
                                   "Ashford",
                                   "Beauchamp",
                                   "Beaumont",
                                   "Blackburn",
                                   "Blackwood",
                                   "Blakeley",
                                   "Bradford",
                                   "Bradshaw",
                                   "Bromley",
                                   "Bromsgrove",
                                   "Buckingham",
                                   "Carrington",
                                   "Chadwick",
                                   "Chamberlain",
                                   "Chandler",
                                   "Channing",
                                   "Charleston",
                                   "Charlton",
                                   "Chatham",
                                   "Chesney",
                                   "Clarendon",
                                   "Copperfield",
                                   "Cromwell",
                                   "Cunningham",
                                   "Darcy",
                                   "Davenport",
                                   "Drakeford",
                                   "Dunhill",
                                   "Dunstan",
                                   "Ellington",
                                   "Ellsworth",
                                   "Everhart",
                                   "Fairchild",
                                   "Fairfax",
                                   "Farnsworth",
                                   "Fitzgerald",
                                   "Fitzroy",
                                   "Fitzwilliam",
                                   "Grantham",
                                   "Graves",
                                   "Gresham",
                                   "Griffith",
                                   "Grimm",
                                   "Hadley",
                                   "Hammersmith",
                                   "Hampton",
                                   "Hargreaves",
                                   "Harrington",
                                   "Hartford",
                                   "Hawkesworth",
                                   "Hawkswood",
                                   "Hawksworth",
                                   "Hawthorne",
                                   "Hazelwood",
                                   "Hemingway",
                                   "Holland",
                                   "Holliday",
                                   "Hollingsworth",
                                   "Holmes",
                                   "Huntington",
                                   "Huxley",
                                   "Huxtable",
                                   "Kensington",
                                   "Kingsford",
                                   "Kingsley",
                                   "Lancashire",
                                   "Lancaster",
                                   "Langdon",
                                   "Langley",
                                   "Linden",
                                   "Livingston",
                                   "Lockwood",
                                   "Maitland",
                                   "Montague",
                                   "Montgomery",
                                   "Parrish",
                                   "Pemberley",
                                   "Pembroke",
                                   "Pendleton",
                                   "Radburn",
                                   "Radcliffe",
                                   "Radley",
                                   "Ramsey",
                                   "Rutherford",
                                   "Standish",
                                   "Stanhope",
                                   "Stratford",
                                   "Stratton",
                                   "Sunderland",
                                   "Sutherland",
                                   "Templeton",
                                   "Tennyson",
                                   "Thackeray",
                                   "Thornfield",
                                   "Wadsworth",
                                   "Warrick",
                                   "Warrington",
                                   "Waverly",
                                   "Wellington",
                                   "Wentworth",
                                   "Weston",
                                   "Wetherby",
                                   "Whitfield",
                                   "Whitlock",
                                   "Whittington",
                                   "Whitworth",
                                   "Wilberforce",
                                   "Winchester",
                                   "Windsor",
                                   "Winslow",
                                   "Winthorpe",
                                   "Winthrop",
                                   "Witherspoon",
                                   "Wolcott",
                                   "Worthington",
                                   "Wycliffe", "END" };
int steampunk_secondnameALength = 0;
String steampunk_secondnameB[] = { "", "", "", "", "", "END" };
int steampunk_secondnameBLength = 0;

String tolkien_firstnameMaleA[] = { "Alaric",
                                    "Alberic",
                                    "Alden",
                                    "Aldon",
                                    "Aldric",
                                    "Alric",
                                    "Alwin",
                                    "Arland",
                                    "Armand",
                                    "Armin",
                                    "Arnold",
                                    "Arnor",
                                    "Arnulf",
                                    "Balder",
                                    "Baldric",
                                    "Balric",
                                    "Balrik",
                                    "Baradan",
                                    "Bard",
                                    "Bardulf",
                                    "Baron",
                                    "Beldor",
                                    "Bertram",
                                    "Berwin",
                                    "Borin",
                                    "Boromir",
                                    "Brandar",
                                    "Bromir",
                                    "Cadmus",
                                    "Caldor",
                                    "Calwin",
                                    "Caradoc",
                                    "Caranthir",
                                    "Caspian",
                                    "Cedric",
                                    "Colman",
                                    "Corbin",
                                    "Cormac",
                                    "Corwin",
                                    "Dagmar",
                                    "Dagobert",
                                    "Damrod",
                                    "Darius",
                                    "Delwin",
                                    "Derwin",
                                    "Dorin",
                                    "Dunstan",
                                    "Eadric",
                                    "Eadwin",
                                    "Edgar",
                                    "Edric",
                                    "Edwin",
                                    "Eldric",
                                    "Elric",
                                    "Elrond",
                                    "Elwin",
                                    "Emeric",
                                    "Emmerich",
                                    "Emrick",
                                    "Emrys",
                                    "Erland",
                                    "Falcon",
                                    "Faldor",
                                    "Faramir",
                                    "Faramond",
                                    "Fergus",
                                    "Finarfin",
                                    "Frederic",
                                    "Frithwald",
                                    "Garrick",
                                    "Gawain",
                                    "Gellert",
                                    "Gerwin",
                                    "Gil-galad",
                                    "Gilbert",
                                    "Gildor",
                                    "Gorbad",
                                    "Gorlim",
                                    "Grimbold",
                                    "Grimric",
                                    "Grimwald",
                                    "Hadrian",
                                    "Hadric",
                                    "Hadwin",
                                    "Haldor",
                                    "Halric",
                                    "Hammond",
                                    "Hamric",
                                    "Harmond",
                                    "Harrow",
                                    "Helmund",
                                    "Helwin",
                                    "Hermund",
                                    "Hilbert",
                                    "Holman",
                                    "Ingmar",
                                    "Ingold",
                                    "Ingolf",
                                    "Isengar",
                                    "Isengrim",
                                    "Isenwald",
                                    "Isildur",
                                    "Jareth",
                                    "Jarlath",
                                    "Jarngrim",
                                    "Kaelan",
                                    "Kelvin",
                                    "Kendric",
                                    "Kendrick",
                                    "Kormac",
                                    "Korwin",
                                    "Lander",
                                    "Landon",
                                    "Leofric",
                                    "Leofwin",
                                    "Leomund",
                                    "Letholdus",
                                    "Lorand",
                                    "Lorcan",
                                    "Maldon",
                                    "Maldred",
                                    "Maldric",
                                    "Marwin",
                                    "Meriadoc",
                                    "Merrick",
                                    "Merry",
                                    "Mirbrand",
                                    "Mirik",
                                    "Miron",
                                    "Nevron",
                                    "Norbert",
                                    "Norwin",
                                    "Osgar",
                                    "Osmund",
                                    "Osric",
                                    "Oswald",
                                    "Oswin",
                                    "Othmar",
                                    "Radagast",
                                    "Radulf",
                                    "Ragnor",
                                    "Randulf",
                                    "Reginald",
                                    "Rexmond",
                                    "Rexmund",
                                    "Roderic",
                                    "Roderick",
                                    "Rodrick",
                                    "Rohirrim",
                                    "Roland",
                                    "Romar",
                                    "Samwell",
                                    "Samwise",
                                    "Saradoc",
                                    "Saruman",
                                    "Sigmar",
                                    "Sigurd",
                                    "Silmaril",
                                    "Sorin",
                                    "Talbot",
                                    "Talwin",
                                    "Targon",
                                    "Tarmon",
                                    "Tarmond",
                                    "Tarwin",
                                    "Thedric",
                                    "Theobald",
                                    "Theodoric",
                                    "Thorin",
                                    "Thorondor",
                                    "Tobias",
                                    "Torald",
                                    "Torwin",
                                    "Uldred",
                                    "Uldric",
                                    "Ulric",
                                    "Valandil",
                                    "Valdan",
                                    "Valdric",
                                    "Walden",
                                    "Walder",
                                    "Waldon",
                                    "Waldric",
                                    "Wilfred",
                                    "Wilhelm",
                                    "Willard",
                                    "Yoric",
                                    "Yorick",
                                    "Yorin",
                                    "Zander",
                                    "Zephram",
                                    "Zephyr",
                                    "Zephyrus", "END" };
int tolkien_firstnameMaleALength = 0;
String tolkien_firstnameMaleB[] = { "", "", "", "", "", "END" };
int tolkien_firstnameMaleBLength = 0;
String tolkien_firstnameFemaleA[] = { "Adelaine",
                                      "Aeliana",
                                      "Aella",
                                      "Aeris",
                                      "Alandra",
                                      "Aldith",
                                      "Amara",
                                      "Amra",
                                      "Andralyn",
                                      "Anwyn",
                                      "Aquila",
                                      "Araluen",
                                      "Aravia",
                                      "Aria",
                                      "Ariantha",
                                      "Ariella",
                                      "Asteria",
                                      "Astrid",
                                      "Aurelia",
                                      "Aveth",
                                      "Beleth",
                                      "Belisara",
                                      "Brynhild",
                                      "Calanthe",
                                      "Calithra",
                                      "Calliope",
                                      "Carys",
                                      "Cassia",
                                      "Celandine",
                                      "Celestia",
                                      "Cerelia",
                                      "Coralie",
                                      "Corinna",
                                      "Cressida",
                                      "Daela",
                                      "Damaris",
                                      "Darielle",
                                      "Delmira",
                                      "Eirini",
                                      "Eirlys",
                                      "Elara",
                                      "Elariel",
                                      "Elira",
                                      "Elowen",
                                      "Elysande",
                                      "Elysia",
                                      "Emeldis",
                                      "Evangeline",
                                      "Faela",
                                      "Faralia",
                                      "Felina",
                                      "Fenella",
                                      "Fiorella",
                                      "Galatea",
                                      "Galitha",
                                      "Gwenara",
                                      "Gwyneira",
                                      "Havilah",
                                      "Helia",
                                      "Heliana",
                                      "Idony",
                                      "Idranel",
                                      "Iliana",
                                      "Ilmira",
                                      "Imralda",
                                      "Isabeau",
                                      "Ismira",
                                      "Isolde",
                                      "Jesmina",
                                      "Jocasta",
                                      "Junia",
                                      "Kaelynn",
                                      "Kalina",
                                      "Kalypso",
                                      "Kerensa",
                                      "Keridwen",
                                      "Laelia",
                                      "Larissa",
                                      "Leandra",
                                      "Leliana",
                                      "Lilith",
                                      "Lorelei",
                                      "Lorilda",
                                      "Lyra",
                                      "Maelis",
                                      "Maelisande",
                                      "Maelora",
                                      "Marella",
                                      "Maren",
                                      "Marigold",
                                      "Mavria",
                                      "Melantha",
                                      "Melia",
                                      "Melisande",
                                      "Melora",
                                      "Mirith",
                                      "Nephele",
                                      "Nerina",
                                      "Nerissa",
                                      "Nimiane",
                                      "Nyx",
                                      "Ophelia",
                                      "Oriana",
                                      "Oriella",
                                      "Perenelle",
                                      "Persephone",
                                      "Phaedra",
                                      "Quelira",
                                      "Ravenna",
                                      "Ravina",
                                      "Rhea",
                                      "Rhiana",
                                      "Rhoslyn",
                                      "Rhoswen",
                                      "Sapphira",
                                      "Sarilda",
                                      "Selara",
                                      "Selena",
                                      "Selene",
                                      "Seraphina",
                                      "Seraphine",
                                      "Shalara",
                                      "Talitha",
                                      "Tallis",
                                      "Tamsin",
                                      "Thais",
                                      "Thalara",
                                      "Thalia",
                                      "Thamara",
                                      "Valencia",
                                      "Valeria",
                                      "Valoria",
                                      "Vesmira",
                                      "Vespera",
                                      "Violetta",
                                      "Xanthe",
                                      "Yarilda",
                                      "Ysabeau",
                                      "Zara",
                                      "Zephyra",
                                      "Zephyrine",
                                      "Zinnia",
                                      "Zirel", "END" };
int tolkien_firstnameFemaleALength = 0;
String tolkien_firstnameFemaleB[] = { "", "", "", "", "", "END" };
int tolkien_firstnameFemaleBLength = 0;
String tolkien_secondnameA[] = { "of Angmar",
                                 "of Annuminas",
                                 "of Anor",
                                 "of Barad-dûr",
                                 "of Belegost",
                                 "of Bree",
                                 "of Carn Dûm",
                                 "of Dale",
                                 "of Dol Amroth",
                                 "of Dol Guldur",
                                 "of Dorwinion",
                                 "of Dunland",
                                 "of Edoras",
                                 "of Emyn Muil",
                                 "of Enedwaith",
                                 "of Erebor",
                                 "of Eregion",
                                 "of Esgaroth",
                                 "of Fangorn",
                                 "of Far Harad",
                                 "of Forlindon",
                                 "of Fornost",
                                 "of Forochel",
                                 "of Gondor",
                                 "of Gundabad",
                                 "of Harad",
                                 "of Harlindon",
                                 "of Harondor",
                                 "of Helm's Deep",
                                 "of Isengard",
                                 "of Ithilien",
                                 "of Khand",
                                 "of Lorien",
                                 "of Lothlorien",
                                 "of Minas Tirith",
                                 "of Mirkwood",
                                 "of Mithlond",
                                 "of Moria",
                                 "of Mount Gundabad",
                                 "of Nargothrond",
                                 "of Near Harad",
                                 "of Orthanc",
                                 "of Osgiliath",
                                 "of Rhovanion",
                                 "of Rhun",
                                 "of Rivendell",
                                 "of Rohan",
                                 "of Thranduil's Halls",
                                 "of Umbar",
                                 "of Withered Heath",
                                 "of the Grey Havens",
                                 "of the Shire", "END" };
int tolkien_secondnameALength = 0;
String tolkien_secondnameB[] = { "", "", "", "", "", "END" };
int tolkien_secondnameBLength = 0;

String viking_firstnameMaleA[] = { "Agnar",
                                   "Agni",
                                   "Aki",
                                   "Alaric",
                                   "Alf",
                                   "Alfgeir",
                                   "Alrik",
                                   "Alvar",
                                   "Amund",
                                   "Ansgar",
                                   "Anund",
                                   "Arne",
                                   "Arngrim",
                                   "Arnulf",
                                   "Arvid",
                                   "Asbjorn",
                                   "Asbjørn",
                                   "Asgeir",
                                   "Asger",
                                   "Askold",
                                   "Aslak",
                                   "Astrid",
                                   "Balder",
                                   "Bengt",
                                   "Bernt",
                                   "Bertram",
                                   "Birger",
                                   "Birk",
                                   "Bjarte",
                                   "Bjorn",
                                   "Bo",
                                   "Bragi",
                                   "Brand",
                                   "Brandr",
                                   "Dag",
                                   "Dagfinn",
                                   "Dagur",
                                   "Dan",
                                   "Egil",
                                   "Eilif",
                                   "Einar",
                                   "Eindride",
                                   "Eirik",
                                   "Erik",
                                   "Erikur",
                                   "Erlend",
                                   "Erling",
                                   "Eyvind",
                                   "Finn",
                                   "Folke",
                                   "Frej",
                                   "Freybjorn",
                                   "Freyr",
                                   "Fridolf",
                                   "Frode",
                                   "Gardar",
                                   "Gisli",
                                   "Gizur",
                                   "Gorm",
                                   "Gudmund",
                                   "Gunder",
                                   "Gunnar",
                                   "Gustav",
                                   "Hakon",
                                   "Halfdan",
                                   "Halfred",
                                   "Halldor",
                                   "Hallvard",
                                   "Halvar",
                                   "Halvdan",
                                   "Harald",
                                   "Havard",
                                   "Helgi",
                                   "Hemming",
                                   "Henrik",
                                   "Hjalmar",
                                   "Holger",
                                   "Hrolf",
                                   "Inge",
                                   "Ingimund",
                                   "Ingvar",
                                   "Isak",
                                   "Ivar",
                                   "Ivarr",
                                   "Jari",
                                   "Jarl",
                                   "Jofrid",
                                   "Johan",
                                   "Karl",
                                   "Ketil",
                                   "Ketill",
                                   "Kjartan",
                                   "Kjell",
                                   "Knut",
                                   "Kolbein",
                                   "Kolli",
                                   "Lars",
                                   "Lasse",
                                   "Leif",
                                   "Ljot",
                                   "Loki",
                                   "Magnar",
                                   "Magne",
                                   "Magnus",
                                   "Malmfrid",
                                   "Mikkel",
                                   "Njal",
                                   "Njord",
                                   "Njal",
                                   "Nordal",
                                   "Odd",
                                   "Oddbjorn",
                                   "Oddgeir",
                                   "Odin",
                                   "Olaf",
                                   "Ormr",
                                   "Orvar",
                                   "Orvarr",
                                   "Osvald",
                                   "Ragnar",
                                   "Ragnarr",
                                   "Ragnvald",
                                   "Rane",
                                   "Ravn",
                                   "Reidar",
                                   "Roald",
                                   "Rolf",
                                   "Runar",
                                   "Sigbjorn",
                                   "Sigfast",
                                   "Sigfred",
                                   "Sigurd",
                                   "Sigvald",
                                   "Sigvard",
                                   "Sigvid",
                                   "Sivert",
                                   "Stefan",
                                   "Stein",
                                   "Steinar",
                                   "Sten",
                                   "Stig",
                                   "Styr",
                                   "Styrbiorn",
                                   "Svein",
                                   "Sveinn",
                                   "Sven",
                                   "Svend",
                                   "Sverre",
                                   "Thor",
                                   "Thorbjorn",
                                   "Thorbjornr",
                                   "Thorbjørn",
                                   "Thorey",
                                   "Thorleif",
                                   "Thorvald",
                                   "Tobias",
                                   "Torbjorn",
                                   "Tore",
                                   "Torfinn",
                                   "Torger",
                                   "Torgny",
                                   "Torkel",
                                   "Torsten",
                                   "Trygve",
                                   "Ulf",
                                   "Ulfar",
                                   "Ulfhedin",
                                   "Ulrik",
                                   "Ulv",
                                   "Valdemar",
                                   "Vidar",
                                   "Viggo",
                                   "Viking",
                                   "Vilhelm",
                                   "Wilhelm",
                                   "Yngvar",
                                   "Yngvarr",
                                   "Yngve", "END" };
int viking_firstnameMaleALength = 0;
String viking_firstnameMaleB[] = { "", "", "", "", "", "END" };
int viking_firstnameMaleBLength = 0;
String viking_firstnameFemaleA[] = { "Aesa",
                                     "Agatha",
                                     "Ailith",
                                     "Aldis",
                                     "Alfhild",
                                     "Alfhildr",
                                     "Alva",
                                     "Arnbjorg",
                                     "Asa",
                                     "Asgunna",
                                     "Aslog",
                                     "Astrid",
                                     "Astrida",
                                     "Auda",
                                     "Audhildr",
                                     "Birgit",
                                     "Birna",
                                     "Bjorg",
                                     "Bodil",
                                     "Boedicia",
                                     "Borg",
                                     "Borghild",
                                     "Borghildr",
                                     "Borgrun",
                                     "Botulfr",
                                     "Brenn",
                                     "Brenna",
                                     "Brura",
                                     "Brynhildr",
                                     "Brynju",
                                     "Dagmar",
                                     "Dagn",
                                     "Dagney",
                                     "Dagni",
                                     "Dagny",
                                     "Dagny",
                                     "Dagr",
                                     "Dagrun",
                                     "Dagrun",
                                     "Dofa",
                                     "Dor",
                                     "Dargud",
                                     "Edda",
                                     "Edith",
                                     "Eilif",
                                     "Eimyrja",
                                     "Eira",
                                     "Eirik",
                                     "Eirika",
                                     "Eiriksdottir",
                                     "Eirny",
                                     "Eirífa",
                                     "Eivor",
                                     "Eldhildr",
                                     "Eldin",
                                     "Eldrid",
                                     "Eldrida",
                                     "Elin",
                                     "Estrid",
                                     "Freya",
                                     "Freybjorg",
                                     "Freyda",
                                     "Freydis",
                                     "Freylaug",
                                     "Frida",
                                     "Fridleif",
                                     "Fridleva",
                                     "Fridri",
                                     "Fridrika",
                                     "Fridu",
                                     "Friduna",
                                     "Frigg",
                                     "Friggja",
                                     "Frostina",
                                     "Fríða",
                                     "Gerd",
                                     "Gerda",
                                     "Gertrud",
                                     "Gillaug",
                                     "Gim",
                                     "Gin",
                                     "Gingn",
                                     "Gio",
                                     "Gisela",
                                     "Gisla",
                                     "Gisli",
                                     "Gislin",
                                     "Gizzur",
                                     "Gladis",
                                     "Gunnhild",
                                     "Gyda",
                                     "Hedvig",
                                     "Helena",
                                     "Helga",
                                     "Hild",
                                     "Hilda",
                                     "Hildegard",
                                     "Hildegunn",
                                     "Hilding",
                                     "Hildrid",
                                     "Hildrun",
                                     "Hildulv",
                                     "Hildur",
                                     "Hildvaldr",
                                     "Hildvöl",
                                     "Hildvölur",
                                     "Hillevi",
                                     "Ida",
                                     "Idun",
                                     "Idunn",
                                     "Indrid",
                                     "Inga",
                                     "Ingeborg",
                                     "Ingela",
                                     "Ingiridh",
                                     "Ingrid",
                                     "Ingridh",
                                     "Ingridr",
                                     "Ingunn",
                                     "Iolster",
                                     "Irén",
                                     "Iréne",
                                     "Isolde",
                                     "Jenna",
                                     "Jofrid",
                                     "Jofrida",
                                     "Jona",
                                     "Jora",
                                     "Jorid",
                                     "Jorund",
                                     "Jorunn",
                                     "Josefina",
                                     "Jovilda",
                                     "Judith",
                                     "Julfina",
                                     "Jurdís",
                                     "Jurðis",
                                     "Kara",
                                     "Kari",
                                     "Karolina",
                                     "Katrin",
                                     "Katriona",
                                     "Katrín",
                                     "Kelda",
                                     "Ketra",
                                     "Kirsten",
                                     "Kirsti",
                                     "Kirstin",
                                     "Kjara",
                                     "Klara",
                                     "Kol",
                                     "Kolbrun",
                                     "Kolhilda",
                                     "Lagertha",
                                     "Lilja",
                                     "Linda",
                                     "Lisbeth",
                                     "Lise",
                                     "Lisebet",
                                     "Lisken",
                                     "Liva",
                                     "Livia",
                                     "Lova",
                                     "Lovis",
                                     "Lovisa",
                                     "Ludvika",
                                     "Lund",
                                     "Luthviga",
                                     "Lína",
                                     "Líne",
                                     "Magdalena",
                                     "Magna",
                                     "Magnhild",
                                     "Maren",
                                     "Margareta",
                                     "Mathilda",
                                     "Matilda",
                                     "Mette",
                                     "Mildred",
                                     "Mir",
                                     "Mist",
                                     "Mjoll",
                                     "Mojeda",
                                     "Morrí",
                                     "Märta",
                                     "Mildi",
                                     "Mori",
                                     "Nanna",
                                     "Natt",
                                     "Ninna",
                                     "Njord",
                                     "Nora",
                                     "Norse",
                                     "Norsea",
                                     "Nott",
                                     "Nyda",
                                     "Nypa",
                                     "Nyre",
                                     "Narve",
                                     "Nína",
                                     "Nonn",
                                     "Olga",
                                     "Ragna",
                                     "Ragnhild",
                                     "Ragnhildr",
                                     "Ragnild",
                                     "Ranna",
                                     "Rannvei",
                                     "Ranveig",
                                     "Rauth",
                                     "Rikissa",
                                     "Rana",
                                     "Raoulfr",
                                     "Ru",
                                     "Runfrid",
                                     "Runfrí",
                                     "Runh",
                                     "Runhi",
                                     "Sighild",
                                     "Sigmund",
                                     "Signe",
                                     "Signy",
                                     "Signy",
                                     "Sigr",
                                     "Sigrhildr",
                                     "Sigrid",
                                     "Sigridr",
                                     "Sigrun",
                                     "Sigryn",
                                     "Sigro",
                                     "Sigrun",
                                     "Thora",
                                     "Thordis",
                                     "Thorfinna",
                                     "Thorgunna",
                                     "Thorgunnr",
                                     "Thornunna",
                                     "Thurid",
                                     "Thy",
                                     "Thyra",
                                     "Thyri",
                                     "Thyrs",
                                     "Tora",
                                     "Torborg",
                                     "Tove",
                                     "Tyra",
                                     "Ulfhild",
                                     "Una",
                                     "Unn",
                                     "Unnr",
                                     "Urania",
                                     "Urd",
                                     "Urdis",
                                     "Urdul",
                                     "Ursula",
                                     "Urta",
                                     "Urtla",
                                     "Uror",
                                     "Valdis",
                                     "Valkyrie",
                                     "Vigdis",
                                     "Vigrid",
                                     "Vigunn",
                                     "Vilda",
                                     "Vilde",
                                     "Vilja",
                                     "Villgjerd",
                                     "Vilvei",
                                     "Vilveig",
                                     "Vindura",
                                     "Vinga",
                                     "Vivianne",
                                     "Völvina",
                                     "Ylfa",
                                     "Ylva",
                                     "Yngvild",
                                     "Yngvilda",
                                     "Yngvildr",
                                     "Yrsa",
                                     "Yrse",
                                     "Yrsel",
                                     "Yrtt",
                                     "Yrttt",
                                     "Yrtu",
                                     "Yrug",
                                     "Yvette",
                                     "Asa",
                                     "Asa", "END" };
int viking_firstnameFemaleALength = 0;
String viking_firstnameFemaleB[] = { "", "", "", "", "END" };
int viking_firstnameFemaleBLength = 0;
String viking_secondnameA[] = { "Aesirsson",
                                "Alfsson",
                                "Arnbjornsson",
                                "Asgeirsson",
                                "Asgotsson",
                                "Askellsson",
                                "Astridsson",
                                "Baldursson",
                                "Bjornsson",
                                "Dagsson",
                                "Egilsson",
                                "Einarsson",
                                "Eiriksson",
                                "Erlendsson",
                                "Eyvindsson",
                                "Finnsson",
                                "Freysson",
                                "Gunnarsson",
                                "Gunnlaugsson",
                                "Guthormsson",
                                "Halfdanarson",
                                "Halfdansson",
                                "Halfreksson",
                                "Halvardsson",
                                "Haraldsson",
                                "Hasteinsson",
                                "Hauksson",
                                "Helgeirsson",
                                "Helgisson",
                                "Hemmingsson",
                                "Hjalmarsson",
                                "Hjortsson",
                                "Holmgeirsson",
                                "Ingesson",
                                "Ivarsson",
                                "Jarlsson",
                                "Ketilsson",
                                "Kolbeinsson",
                                "Leifrsson",
                                "Magnusson",
                                "Njallsson",
                                "Odinsson",
                                "Olafsson",
                                "Ottarsson",
                                "Ragnarisson",
                                "Ragnarsson",
                                "Rolfsson",
                                "Siegfriedsson",
                                "Sigurdsson",
                                "Snorresson",
                                "Stefansson",
                                "Steinsson",
                                "Svennson",
                                "Thorbjornsson",
                                "Thorfinnsson",
                                "Thorgestsson",
                                "Thorgilsson",
                                "Thorisson",
                                "Thorkellsson",
                                "Torolfsson",
                                "Tryggvason",
                                "Ulfarsson",
                                "Ulriksson",
                                "Valgardsson",
                                "Vigfusson",
                                "Viggothsson",
                                "Vikingsson",
                                "Vilhjalmsson",
                                "Yngvarsson",
                                "Yngvason",
                                "Yngvesson",
                                "Yrsaardsson",
                                "Yrthardsson",
                                "Yrvingsson",
                                "Ysbrandsson",
                                "Ysgrimsson",
                                "Ysmundsson",
                                "Ysriksson",
                                "Ysulfsson",
                                "Yvarsson",
                                "Yvarthsson",
                                "Yvborgsson",
                                "Yvdorsson",
                                "Yveriksson",
                                "Yvfinnsson",
                                "Yvfinsson",
                                "Yvfrostsson",
                                "Yvgardsson",
                                "Yvgarthsson",
                                "Yvgeirsson",
                                "Yvggvinsson",
                                "Yvgiannsson",
                                "Yvgilmundsson",
                                "Yvgjaldsson",
                                "Yvgmundsson",
                                "Yvgormsson",
                                "Yvgrimmsson",
                                "Yvgrimsson",
                                "Yvhallsson",
                                "Yvhildsson",
                                "Yvindsson",
                                "Yviriksson",
                                "Yvjarthsson",
                                "Yvkarsson",
                                "Yvkeirsson",
                                "Yvkelsson",
                                "Yvlafsson",
                                "Yvmarsson",
                                "Yvmirsson",
                                "Yvmundsson",
                                "Yvnarsson",
                                "Yvneriksson",
                                "Yvngirsson",
                                "Yvnilsson",
                                "Yvningsson",
                                "Yvnoriksson",
                                "Yvnyrdsson",
                                "Yvolgsson",
                                "Yvonarsson",
                                "Yvoresson",
                                "Yvoriksson",
                                "Yvormundsson",
                                "Yvrageirsson",
                                "Yvraldsson",
                                "Yvreksson",
                                "Yvrikksson",
                                "Yvriksson",
                                "Yvrimsson",
                                "Yvroddsson",
                                "Yvroldsson",
                                "Yvsarsson",
                                "Yvsbornsson",
                                "Yvsdottir",
                                "Yvseliasson",
                                "Yvseriksson",
                                "Yvsfredsson",
                                "Yvsgeirsson",
                                "Yvsgerdsson",
                                "Yvsgrimsson",
                                "Yvssifsson",
                                "Yvsson",
                                "Yvstafsson",
                                "Yvsteinnsson",
                                "Yvsursson",
                                "Yvsvaldsson",
                                "Yvthorisson",
                                "Yvthorsson",
                                "Yvtliasson",
                                "Yvtrafsson",
                                "Yvulfsson",
                                "Yvulsson",
                                "Yvulviksson",
                                "Yvunsson",
                                "Yvuriksson",
                                "Yvwaldsson",
                                "Yvythorsson", "END" };
int viking_secondnameALength = 0;
String viking_secondnameB[] = { "Aesirsdottir",
                                "Alvisdottir",
                                "Arngrimmsdottir",
                                "Asvaldsdottir",
                                "Audunsdottir",
                                "Bjarnardottir",
                                "Bragisdottir",
                                "Egilssdottir",
                                "Eiriksdottir",
                                "Eyvindsdottir",
                                "Finnbjarnardottir",
                                "Flosadottir",
                                "Freysteinsdottir",
                                "Geirsdottir",
                                "Gisladottir",
                                "Grimhildrsdottir",
                                "Gudmundsdottir",
                                "Gunnarsdottir",
                                "Hakonardottir",
                                "Halfdanardottir",
                                "Hallbergsdottir",
                                "Halldorsdottir",
                                "Halvdansdottir",
                                "Havardsdottir",
                                "Helgadottir",
                                "Herjolfsdottir",
                                "Hognisdottir",
                                "Hrolfsdottir",
                                "Hunbogadottir",
                                "Ingibjorgsdottir",
                                "Ingolfsdottir",
                                "Jokulsdottir",
                                "Ketilsdottir",
                                "Kolbeinsdottir",
                                "Kormakrsdottir",
                                "Leifsdottir",
                                "Magnusdottir",
                                "Njalsdottir",
                                "Oddsdottir",
                                "Olafsdottir",
                                "Ottarsdottir",
                                "Ragnarsdottir",
                                "Reynisdottir",
                                "Rolfssdottir",
                                "Sigmundsdottir",
                                "Sigurdsdottir",
                                "Skardisdottir",
                                "Skarphedinsdottir",
                                "Snaedisdottir",
                                "Sokkvisdottir",
                                "Steinsdottir",
                                "Sturlungsdottir",
                                "Svavasdottir",
                                "Thorbjorgsdottir",
                                "Thordissdottir",
                                "Thorkelsdottir",
                                "Thorleifsdottir",
                                "Thormodrsdottir",
                                "Thornsdottir",
                                "Thorsdottir",
                                "Thorvaldsdottir",
                                "Torfelsdottir",
                                "Torvaldsdottir",
                                "Valgardrsdottir",
                                "Valgeirsdottir",
                                "Vigdisdottir",
                                "Vigfusdottir",
                                "Viggeirsdottir",
                                "Vigiliasdottir",
                                "Vigmundsdottir",
                                "Vikarsdottir",
                                "Vikingrsdottir",
                                "Viktoriasdottir",
                                "Viktorrsdottir",
                                "Vilhjalmrsdottir",
                                "Vioarrsdottir",
                                "Vordrsdottir",
                                "Yngvadottir",
                                "Yngvildrsdottir",
                                "Yngvisdottir",
                                "Yrsadottir",
                                "Yrsaelsdottir",
                                "Yrungsdottir",
                                "Yvaedsdottir",
                                "Yvaegisdottir",
                                "Yvaegsdottir",
                                "Yvaelisdottir",
                                "Yvaesnddottir",
                                "Yvaesndldottir",
                                "Yvaesndnndottir",
                                "Yvaesndnrdottir",
                                "Yvaesndrdottir",
                                "Yvaesndstdottir",
                                "Yvaesnndottir",
                                "Yvaesnrdottir",
                                "Yvaesstdottir",
                                "Yvaestdottir",
                                "Yvaestldottir",
                                "Yvaestndottir",
                                "Yvaestrdottir",
                                "Yvaetdottir",
                                "Yvaethrdottir",
                                "Yvaggisdottir",
                                "Yvaggisrdottir",
                                "Yvagndottir",
                                "Yvaiwddottir",
                                "Yvaletdottir",
                                "Yvalsdottir",
                                "Yvawddottir",
                                "Yveasandottir",
                                "Yveasndottir",
                                "Yvedsdottir",
                                "Yvessdottir",
                                "Yvethsdottir",
                                "Yvettesdottir",
                                "Yvonnisdottir",
                                "Yvorisdottir",
                                "Yvundisdottir",
                                "Ywainadottir",
                                "Ywettesdottir",
                                "Ywisdsdottir",
                                "Ywishdottir", "END" };
int viking_secondnameBLength = 0;


// String XXXXX_firstnameMaleA[] = { "END" };
// int XXXXX_firstnameMaleALength = 0;
// String XXXXX_firstnameMaleB[] = {  "END" };
// int XXXXX_firstnameMaleBLength = 0;
// String XXXXX_firstnameFemaleA[] = { "END" };
// int XXXXX_firstnameFemaleALength = 0;
// String XXXXX_firstnameFemaleB[] = { "END" };
// int XXXXX_firstnameFemaleBLength = 0;
// String XXXXX_secondnameA[] = {"END" };
// int XXXXX_secondnameALength = 0;
// String XXXXX_secondnameB[] = {"END" };
// int XXXXX_secondnameBLength = 0;

String USA_firstnameMaleA[] = { "Elon", "Cletus", "Biff", "Dick", "Dong", "Bong", "Grub", "Big", "Winner", "Win", "Tuff", "Trump", "MAGA", "Eagle", "Freedom", "Meth", "Gun", "AR-15", "Grenade", "Borf", "Li", "No", "Oli", "Theo", "Jam", "Hen", "Mat", "Eli", "Luc", "Wil", "Ben", "Levi", "Ezra", "Seb", "Jack", "Dan", "Sam", "Mike", "Eth", "Ash", "John", "Hud", "Leo", "Elias", "Owen", "Alex", "Dy", "Sant", "Jul", "Dav", "Jo", "Mat", "Luke", "Jack", "Maverick", "Miles", "Wyatt", "Isa", "Jac", "Mason", "Gab", "Grab", "Ant", "Cart", "Log", "Aid", "Gray", "Cal", "Coop", "Char", "Rom", "Jos", "Eze", "Dirk", "Donk", "Rod", "Ram", "Trigger", "Trig", "Free", "Highway", "Buick", "Ford", "Crystler", "Jesus", "Sherman", "Gatling", "Contra", "Sneak", "Meth", "Blue", "Harl", "Flag", "END" };
int USA_firstnameMaleALength = 0;
String USA_firstnameMaleB[] = { "iam", "ah", "ver", "dore", "es", "ry", "teo", "as", "jamin", "vi", "ra", "astian", "ack", "iel", "uel", "ael", "han", "her", "john", "son", "ca", "eo", "ias", "en", "ander", "ian", "tiago", "ian", "vid", "eph", "hew", "ke", "jackson", "verick", "les", "att", "mas", "ac", "cob", "son", "riel", "tony", "carter", "logan", "den", "son", "leb", "cooper", "les", "man", "iah", "iel", "END" };
int USA_firstnameMaleBLength = 0;
String USA_firstnameFemaleA[] = { "Tay", "Card", "Kim", "Hill", "Nik", "Meg", "END" };
int USA_firstnameFemaleALength = 0;
String USA_firstnameFemaleB[] = { "lor", "i B", "ary", "an", " thee Stallion", "END" };
int USA_firstnameFemaleBLength = 0;
String USA_secondnameA[] = { "Bogart", "Diggler", "Hard", "Fangle", "Dangle", "Smith", "John", "Williams", "Brown", "Jones", "Garcia", "Miller", "Davis", "Rodrig", "Marti", "Hernan", "Lopez", "Gonz",
 "Wilson", "Ander", "Thom", "Tay", "Moore", "Jack", "Martin", "Lee", "Per", "Thomp", "White", "Harris", "Sanch", "Clark", "Ramir", "Lewis", "Rob", "Robin", "Walker", "Young", "Allen", "Alien", "King",
  "Wright", "Scott", "Hill", "Flores", "Green", "Adams", "Nelso", "Baker", "Hall", "Rivera", "Camp", "Mitch", "Campo", "Car", "Truk", "Rob", "Bolomo", "Baloney", "Malarkey", "Mac", "Mac", "Mac", "Mac",
   "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac", "Mac",  "Crinkle", "Tag", "END" };
int USA_secondnameALength = 0;
String USA_secondnameB[] = { "balls", "berry", "nut", "trunk", "elevator", "sidewalk", "manly", "man", "hard", "tuff", "chug", "bong", "beer", "duff", "macduff", "punch", "barbarian", "cave", "stone", "rock", "volcano", "snow", "rod", "roll", "muscle", "smith", "son", "brown", "jones", "garcia", "miller", "davis", "rodriguez", "hernandez", "lopez", "gonzales", "wilson", "anderson", "thomas", "taylor", "moore", "jackson", "martin", "lee", "perez", "son", "white", "harris", "sanchez", "clark", "ramirez", "lewis", "robin", "son", "walker", "young", "allen", "king", "wright", "scott", "torres", "yen", "hill", "flores", "green", "adams", "nels", "on", "son", "ker", "hall", "rivera", "camp", "bell", "hell", "ter", "ert", "ez", "ez", "ez", "omo", "olomo", "dez", "chez", "ez", "END" };
int USA_secondnameBLength = 0;




int SW;  // Initialise variables for the state
int DT;  // of the rotary encoder pins
int CLK;
int DTLastState;

int COUNTER = 0;  // Initial state of the counter
int COUNTER_UP = 1;
//int COUNTER_DOWN = 0;


int val;       // initialise variables for selection
int val_down;  //
int val_up;    //



#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128  //  display width, in pixels
#define SCREEN_HEIGHT 64  //  display height, in pixels

#define OLED_RESET -1        // Reset pin # (or -1 if sharing Arduino reset pin)
#define SCREEN_ADDRESS 0x3C  ///< See datasheet for Address, usually 0x3D, 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void splashScreen() {
  display.clearDisplay();               // This is the splash screen
  display.setTextSize(1);               //
  display.setTextColor(SSD1306_WHITE);  //
  display.setTextSize(2);               // write everything to framebuffer
  display.setCursor(40, 0);             //
  display.println("Name");              //
  display.setCursor(10, 20);            //
  display.println("Generator");         //
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(20, 50);
  display.setTextSize(1);
  display.println("Click to Begin");
  //display.setCursor(30, 50);
  //display.println("to Start");
  display.display();  // display the frame buffer
}

void waitForButtonPush() {
  do {
    SW = digitalRead(rotEncSW);  // stay in this do-while loop
  } while (SW == 1);             // until button is pushed
}

void waitForButtonRelease() {
  do {
    SW = digitalRead(rotEncSW);  // stay in this do-while loop
  } while (SW == 0);             // until the button is released again
}

void setup() {
  Serial.begin(9600);
  delay(500);
  Wire.begin(4, 5);  //These are the pins that I2C uses for the display

  //SSD1306_SWITCHCAPVCC = generate display voltage from 3.3V internally

  delay(1000);
  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;)
      ;  // If the display isn't working then don't proceed, loop forever
  }

  display.clearDisplay();

  pinMode(ledPin, OUTPUT);  //Set rotary encoder pins
  pinMode(rotEncSW, INPUT);
  pinMode(rotEncDT, INPUT);
  pinMode(rotEncCLK, INPUT);

  //We need to know how many items there are in each array
  //There doesn't seem to be a command to do this
  do {                                                    //So we're just going to count them all with a do/while loop                                                    //This makes for an annoyingly big bit of code
    mainMenuLength = mainMenuLength + 1;                  //Calculate number of items in mainMenu
  } while (mainMenu[mainMenuLength] != "END");            //
                                                          //
  mainMenuLength--;                                       //number of items in the mainMenu array
  maxCountermainMenu = (mainMenuLength * encoderClicks);  //number of encoder clicks to get to the end of the array
  maxCountermainMenu++;                                   //this is the furthest point of the COUNTER loop

  do {
    titleLength++;
  } while (title[titleLength] != "END");

  titleLength--;
  maxCounterTitle = (titleLength * encoderClicks);
  maxCounterTitle++;

  do {
    genderLength++;
  } while (gender[genderLength] != "END");
  genderLength--;
  maxCounterGender = (genderLength * encoderClicks);
  maxCounterGender++;

  do {
    firstnameLength++;
  } while (firstname[firstnameLength] != "END");
  firstnameLength--;
  maxCounterFirstname = (firstnameLength * encoderClicks);
  maxCounterFirstname++;


  do {
    secondnameLength++;
  } while (secondname[secondnameLength] != "END");
  secondnameLength--;
  maxCounterSecondname = (secondnameLength * encoderClicks);
  maxCounterSecondname++;

  do {
    suffixLength++;
  } while (suffix[suffixLength] != "END");
  suffixLength--;
  maxCounterSuffix = (suffixLength * encoderClicks);
  maxCounterSuffix++;


  do {
    aztec_firstnameMaleALength++;                                       // Be super careful with the variable names in these do ... while loops                                                                       // If you mistype an A rather than a B the the flow can get stuck
  } while (aztec_firstnameMaleA[aztec_firstnameMaleALength] != "END");  // YOU HAVE BEEN WARNED - they might get stuck if you're checking the wrong one
  aztec_firstnameMaleALength--;
  do {
    aztec_firstnameMaleBLength++;
  } while (aztec_firstnameMaleB[aztec_firstnameMaleBLength] != "END");
  aztec_firstnameMaleBLength--;
  do {
    aztec_firstnameFemaleALength++;
  } while (aztec_firstnameFemaleA[aztec_firstnameFemaleALength] != "END");
  aztec_firstnameMaleALength--;
  do {
    aztec_firstnameFemaleBLength++;
  } while (aztec_firstnameFemaleB[aztec_firstnameFemaleBLength] != "END");
  aztec_firstnameFemaleBLength--;
  do {
    aztec_secondnameALength++;
  } while (aztec_secondnameA[aztec_secondnameALength] != "END");
  aztec_secondnameALength--;
  do {
    aztec_secondnameBLength++;
  } while (aztec_secondnameB[aztec_secondnameBLength] != "END");
  aztec_secondnameBLength--;

  do {
    chinese_firstnameMaleALength++;
  } while (chinese_firstnameMaleA[chinese_firstnameMaleALength] != "END");
  chinese_firstnameMaleALength--;
  do {
    chinese_firstnameMaleBLength++;
  } while (chinese_firstnameMaleB[chinese_firstnameMaleBLength] != "END");
  chinese_firstnameMaleBLength--;
  do {
    chinese_firstnameFemaleALength++;
  } while (chinese_firstnameFemaleA[chinese_firstnameFemaleALength] != "END");
  chinese_firstnameFemaleALength--;
  do {
    chinese_firstnameFemaleBLength++;
  } while (chinese_firstnameFemaleB[chinese_firstnameFemaleBLength] != "END");
  chinese_firstnameFemaleBLength--;
  do {
    chinese_secondnameALength++;
  } while (chinese_secondnameA[chinese_secondnameALength] != "END");
  chinese_secondnameALength--;
  do {
    chinese_secondnameBLength++;
  } while (chinese_secondnameB[chinese_secondnameBLength] != "END");
  chinese_secondnameBLength--;

  do {
    dragonborn_firstnameMaleALength++;
  } while (dragonborn_firstnameMaleA[dragonborn_firstnameMaleALength] != "END");
  dragonborn_firstnameMaleALength--;
  do {
    dragonborn_firstnameMaleBLength++;
  } while (dragonborn_firstnameMaleB[dragonborn_firstnameMaleBLength] != "END");
  dragonborn_firstnameMaleBLength--;
  do {
    dragonborn_firstnameFemaleALength++;
  } while (dragonborn_firstnameFemaleA[dragonborn_firstnameFemaleALength] != "END");
  dragonborn_firstnameFemaleALength--;
  do {
    dragonborn_firstnameFemaleBLength++;
  } while (dragonborn_firstnameFemaleB[dragonborn_firstnameFemaleBLength] != "END");
  dragonborn_firstnameFemaleBLength--;
  do {
    dragonborn_secondnameALength++;
  } while (dragonborn_secondnameA[dragonborn_secondnameALength] != "END");
  dragonborn_secondnameALength--;
  do {
    dragonborn_secondnameBLength++;
  } while (dragonborn_secondnameB[dragonborn_secondnameBLength] != "END");
  dragonborn_secondnameBLength--;

  do {
    drow_firstnameMaleALength++;
  } while (drow_firstnameMaleA[drow_firstnameMaleALength] != "END");
  drow_firstnameMaleALength--;
  do {
    drow_firstnameMaleBLength++;
  } while (drow_firstnameMaleB[drow_firstnameMaleBLength] != "END");
  drow_firstnameMaleBLength--;
  do {
    drow_firstnameFemaleALength++;
  } while (drow_firstnameFemaleA[drow_firstnameFemaleALength] != "END");
  drow_firstnameFemaleALength--;
  do {
    drow_firstnameFemaleBLength++;
  } while (drow_firstnameFemaleB[drow_firstnameFemaleBLength] != "END");
  drow_firstnameFemaleBLength--;
  do {
    drow_secondnameALength++;
  } while (drow_secondnameA[drow_secondnameALength] != "END");
  drow_secondnameALength--;
  do {
    drow_secondnameBLength++;
  } while (drow_secondnameB[drow_secondnameBLength] != "END");
  drow_secondnameBLength--;

  do {
    dwarven_firstnameMaleALength++;
  } while (dwarven_firstnameMaleA[dwarven_firstnameMaleALength] != "END");
  dwarven_firstnameMaleALength--;
  do {
    dwarven_firstnameMaleBLength++;
  } while (dwarven_firstnameMaleB[dwarven_firstnameMaleBLength] != "END");
  dwarven_firstnameMaleBLength--;
  do {
    dwarven_firstnameFemaleALength++;
  } while (dwarven_firstnameFemaleA[dwarven_firstnameFemaleALength] != "END");
  dwarven_firstnameFemaleALength--;
  do {
    dwarven_firstnameFemaleBLength++;
  } while (dwarven_firstnameFemaleB[dwarven_firstnameFemaleBLength] != "END");
  dwarven_firstnameFemaleBLength--;
  do {
    dwarven_secondnameALength++;
  } while (dwarven_secondnameA[dwarven_secondnameALength] != "END");
  dwarven_secondnameALength--;
  do {
    dwarven_secondnameBLength++;
  } while (dwarven_secondnameB[dwarven_secondnameBLength] != "END");
  dwarven_secondnameBLength--;


  do {
    elven_firstnameMaleALength++;
  } while (elven_firstnameMaleA[elven_firstnameMaleALength] != "END");
  elven_firstnameMaleALength--;
  do {
    elven_firstnameMaleBLength++;
  } while (elven_firstnameMaleB[elven_firstnameMaleBLength] != "END");
  elven_firstnameMaleBLength--;
  do {
    elven_firstnameFemaleALength++;
  } while (elven_firstnameFemaleA[elven_firstnameFemaleALength] != "END");
  elven_firstnameFemaleALength--;
  do {
    elven_firstnameFemaleBLength++;
  } while (elven_firstnameFemaleB[elven_firstnameFemaleBLength] != "END");
  elven_firstnameFemaleBLength--;
  do {
    elven_secondnameALength++;
  } while (elven_secondnameA[elven_secondnameALength] != "END");
  elven_secondnameALength--;
  do {
    elven_secondnameBLength++;
  } while (elven_secondnameB[elven_secondnameBLength] != "END");
  elven_secondnameBLength--;

  do {
    germanic_firstnameMaleALength++;
  } while (germanic_firstnameMaleA[germanic_firstnameMaleALength] != "END");
  germanic_firstnameMaleALength--;
  do {
    germanic_firstnameMaleBLength++;
  } while (germanic_firstnameMaleB[germanic_firstnameMaleBLength] != "END");
  germanic_firstnameMaleBLength--;
  do {
    germanic_firstnameFemaleALength++;
  } while (germanic_firstnameFemaleA[germanic_firstnameFemaleALength] != "END");
  germanic_firstnameFemaleALength--;
  do {
    germanic_firstnameFemaleBLength++;
  } while (germanic_firstnameFemaleB[germanic_firstnameFemaleBLength] != "END");
  germanic_firstnameFemaleBLength--;
  do {
    germanic_secondnameALength++;
  } while (germanic_secondnameA[germanic_secondnameALength] != "END");
  germanic_secondnameALength--;
  do {
    germanic_secondnameBLength++;
  } while (germanic_secondnameB[germanic_secondnameBLength] != "END");
  germanic_secondnameBLength--;

  do {
    giant_firstnameMaleALength++;
  } while (giant_firstnameMaleA[giant_firstnameMaleALength] != "END");
  giant_firstnameMaleALength--;
  do {
    giant_firstnameMaleBLength++;
  } while (giant_firstnameMaleB[giant_firstnameMaleBLength] != "END");
  giant_firstnameMaleBLength--;
  do {
    giant_firstnameFemaleALength++;
  } while (giant_firstnameFemaleA[giant_firstnameFemaleALength] != "END");
  giant_firstnameFemaleALength--;
  do {
    giant_firstnameFemaleBLength++;
  } while (giant_firstnameFemaleB[giant_firstnameFemaleBLength] != "END");
  giant_firstnameFemaleBLength--;
  do {
    giant_secondnameALength++;
  } while (giant_secondnameA[giant_secondnameALength] != "END");
  giant_secondnameALength--;
  do {
    giant_secondnameBLength++;
  } while (giant_secondnameB[giant_secondnameBLength] != "END");
  giant_secondnameBLength--;

  do {
    gnomish_firstnameMaleALength++;
  } while (gnomish_firstnameMaleA[gnomish_firstnameMaleALength] != "END");
  gnomish_firstnameMaleALength--;
  do {
    gnomish_firstnameMaleBLength++;
  } while (gnomish_firstnameMaleB[gnomish_firstnameMaleBLength] != "END");
  gnomish_firstnameMaleBLength--;
  do {
    gnomish_firstnameFemaleALength++;
  } while (gnomish_firstnameFemaleA[gnomish_firstnameFemaleALength] != "END");
  gnomish_firstnameFemaleALength--;
  do {
    gnomish_firstnameFemaleBLength++;
  } while (gnomish_firstnameFemaleB[gnomish_firstnameFemaleBLength] != "END");
  gnomish_firstnameFemaleBLength--;
  do {
    gnomish_secondnameALength++;
  } while (gnomish_secondnameA[gnomish_secondnameALength] != "END");
  gnomish_secondnameALength--;
  do {
    gnomish_secondnameBLength++;
  } while (gnomish_secondnameB[gnomish_secondnameBLength] != "END");
  gnomish_secondnameBLength--;

  do {
    halfling_firstnameMaleALength++;
  } while (halfling_firstnameMaleA[halfling_firstnameMaleALength] != "END");
  halfling_firstnameMaleALength--;
  do {
    halfling_firstnameMaleBLength++;
  } while (halfling_firstnameMaleB[halfling_firstnameMaleBLength] != "END");
  halfling_firstnameMaleBLength--;
  do {
    halfling_firstnameFemaleALength++;
  } while (halfling_firstnameFemaleA[halfling_firstnameFemaleALength] != "END");
  halfling_firstnameFemaleALength--;
  do {
    halfling_firstnameFemaleBLength++;
  } while (halfling_firstnameFemaleB[halfling_firstnameFemaleBLength] != "END");
  halfling_firstnameFemaleBLength--;
  do {
    halfling_secondnameALength++;
  } while (halfling_secondnameA[halfling_secondnameALength] != "END");
  halfling_secondnameALength--;
  do {
    halfling_secondnameBLength++;
  } while (halfling_secondnameB[halfling_secondnameBLength] != "END");
  halfling_secondnameBLength--;

  do {
    japanese_firstnameMaleALength++;
  } while (japanese_firstnameMaleA[japanese_firstnameMaleALength] != "END");
  japanese_firstnameMaleALength--;
  do {
    japanese_firstnameMaleBLength++;
  } while (japanese_firstnameMaleB[japanese_firstnameMaleBLength] != "END");
  japanese_firstnameMaleBLength--;
  do {
    japanese_firstnameFemaleALength++;
  } while (japanese_firstnameFemaleA[japanese_firstnameFemaleALength] != "END");
  japanese_firstnameFemaleALength--;
  do {
    japanese_firstnameFemaleBLength++;
  } while (japanese_firstnameFemaleB[japanese_firstnameFemaleBLength] != "END");
  japanese_firstnameFemaleBLength--;
  do {
    japanese_secondnameALength++;
  } while (japanese_secondnameA[japanese_secondnameALength] != "END");
  japanese_secondnameALength--;
  do {
    japanese_secondnameBLength++;
  } while (japanese_secondnameB[japanese_secondnameBLength] != "END");
  japanese_secondnameBLength--;

  do {
    orc_firstnameMaleALength++;
  } while (orc_firstnameMaleA[orc_firstnameMaleALength] != "END");
  orc_firstnameMaleALength--;
  do {
    orc_firstnameMaleBLength++;
  } while (orc_firstnameMaleB[orc_firstnameMaleBLength] != "END");
  orc_firstnameMaleBLength--;
  do {
    orc_firstnameFemaleALength++;
  } while (orc_firstnameFemaleA[orc_firstnameFemaleALength] != "END");
  orc_firstnameFemaleALength--;
  do {
    orc_firstnameFemaleBLength++;
  } while (orc_firstnameFemaleB[orc_firstnameFemaleBLength] != "END");
  orc_firstnameFemaleBLength--;
  do {
    orc_secondnameALength++;
  } while (orc_secondnameA[orc_secondnameALength] != "END");
  orc_secondnameALength--;
  do {
    orc_secondnameBLength++;
  } while (orc_secondnameB[orc_secondnameBLength] != "END");
  orc_secondnameBLength--;

  do {
    roman_firstnameMaleALength++;
  } while (roman_firstnameMaleA[roman_firstnameMaleALength] != "END");
  roman_firstnameMaleALength--;
  do {
    roman_firstnameMaleBLength++;
  } while (roman_firstnameMaleB[roman_firstnameMaleBLength] != "END");
  roman_firstnameMaleBLength--;
  do {
    roman_firstnameFemaleALength++;
  } while (roman_firstnameFemaleA[roman_firstnameFemaleALength] != "END");
  roman_firstnameFemaleALength--;
  do {
    roman_firstnameFemaleBLength++;
  } while (roman_firstnameFemaleB[roman_firstnameFemaleBLength] != "END");
  roman_firstnameFemaleBLength--;
  do {
    roman_secondnameALength++;
  } while (roman_secondnameA[roman_secondnameALength] != "END");
  roman_secondnameALength--;
  do {
    roman_secondnameBLength++;
  } while (roman_secondnameB[roman_secondnameBLength] != "END");
  roman_secondnameBLength--;

  do {
    steampunk_firstnameMaleALength++;
  } while (steampunk_firstnameMaleA[steampunk_firstnameMaleALength] != "END");
  steampunk_firstnameMaleALength--;
  do {
    steampunk_firstnameMaleBLength++;
  } while (steampunk_firstnameMaleB[steampunk_firstnameMaleBLength] != "END");
  steampunk_firstnameMaleBLength--;
  do {
    steampunk_firstnameFemaleALength++;
  } while (steampunk_firstnameFemaleA[steampunk_firstnameFemaleALength] != "END");
  steampunk_firstnameFemaleALength--;
  do {
    steampunk_firstnameFemaleBLength++;
  } while (steampunk_firstnameFemaleB[steampunk_firstnameFemaleBLength] != "END");
  steampunk_firstnameFemaleBLength--;
  do {
    steampunk_secondnameALength++;
  } while (steampunk_secondnameA[steampunk_secondnameALength] != "END");
  steampunk_secondnameALength--;
  do {
    steampunk_secondnameBLength++;
  } while (steampunk_secondnameB[steampunk_secondnameBLength] != "END");
  steampunk_secondnameBLength--;

  do {
    tolkien_firstnameMaleALength++;
  } while (tolkien_firstnameMaleA[tolkien_firstnameMaleALength] != "END");
  tolkien_firstnameMaleALength--;
  do {
    tolkien_firstnameMaleBLength++;
  } while (tolkien_firstnameMaleB[tolkien_firstnameMaleBLength] != "END");
  tolkien_firstnameMaleBLength--;
  do {
    tolkien_firstnameFemaleALength++;
  } while (tolkien_firstnameFemaleA[tolkien_firstnameFemaleALength] != "END");
  tolkien_firstnameFemaleALength--;
  do {
    tolkien_firstnameFemaleBLength++;
  } while (tolkien_firstnameFemaleB[tolkien_firstnameFemaleBLength] != "END");
  tolkien_firstnameFemaleBLength--;
  do {
    tolkien_secondnameALength++;
  } while (tolkien_secondnameA[tolkien_secondnameALength] != "END");
  tolkien_secondnameALength--;
  do {
    tolkien_secondnameBLength++;
  } while (tolkien_secondnameB[tolkien_secondnameBLength] != "END");
  tolkien_secondnameBLength--;

  do {
    viking_firstnameMaleALength++;
  } while (viking_firstnameMaleA[viking_firstnameMaleALength] != "END");
  viking_firstnameMaleALength--;
  do {
    viking_firstnameMaleBLength++;
  } while (viking_firstnameMaleB[viking_firstnameMaleBLength] != "END");
  viking_firstnameMaleBLength--;
  do {
    viking_firstnameFemaleALength++;
  } while (viking_firstnameFemaleA[viking_firstnameFemaleALength] != "END");
  viking_firstnameFemaleALength--;
  do {
    viking_firstnameFemaleBLength++;
  } while (viking_firstnameFemaleB[viking_firstnameFemaleBLength] != "END");
  viking_firstnameFemaleBLength--;
  do {
    viking_secondnameALength++;
  } while (viking_secondnameA[viking_secondnameALength] != "END");
  viking_secondnameALength--;
  do {
    viking_secondnameBLength++;
  } while (viking_secondnameB[viking_secondnameBLength] != "END");
  viking_secondnameBLength--;


  // do {
  //   XXXXX_firstnameMaleALength++;
  // } while (XXXXX_firstnameMaleA[XXXXX_firstnameMaleALength] != "END");
  // XXXXX_firstnameMaleALength--;
  // do {
  //   XXXXX_firstnameMaleBLength++;
  // } while (XXXXX_firstnameMaleB[XXXXX_firstnameMaleBLength] != "END");
  // XXXXX_firstnameMaleBLength--;
  // do {
  //   XXXXX_firstnameFemaleALength++;
  // } while (XXXXX_firstnameFemaleA[XXXXX_firstnameFemaleALength] != "END");
  // XXXXX_firstnameFemaleALength--;
  // do {
  //   XXXXX_firstnameFemaleBLength++;
  // } while (XXXXX_firstnameFemaleB[XXXXX_firstnameFemaleBLength] != "END");
  // XXXXX_firstnameFemaleBLength--;
  // do {
  //   XXXXX_secondnameALength++;
  // } while (XXXXX_secondnameA[XXXXX_secondnameALength] != "END");
  // XXXXX_secondnameALength--;
  // do {
  //   XXXXX_secondnameBLength++;
  // } while (XXXXX_secondnameB[XXXXX_secondnameBLength] != "END");
  // XXXXX_secondnameBLength--;








  do {
    USA_firstnameMaleALength++;
  } while (USA_firstnameMaleA[USA_firstnameMaleALength] != "END");
  USA_firstnameMaleALength--;

  do {
    USA_firstnameMaleBLength++;
  } while (USA_firstnameMaleB[USA_firstnameMaleBLength] != "END");
  USA_firstnameMaleBLength--;

  do {
    USA_firstnameFemaleALength++;
  } while (USA_firstnameFemaleA[USA_firstnameFemaleALength] != "END");
  USA_firstnameFemaleALength--;

  do {
    USA_firstnameFemaleBLength++;
  } while (USA_firstnameFemaleB[USA_firstnameFemaleBLength] != "END");
  USA_firstnameFemaleBLength--;


  do {
    USA_secondnameALength++;
  } while (USA_secondnameA[USA_secondnameALength] != "END");
  USA_secondnameALength--;

  do {
    USA_secondnameBLength++;
  } while (USA_secondnameB[USA_secondnameBLength] != "END");
  USA_secondnameBLength--;
}



int COUNTER_DOWN = maxCountermainMenu;

int titleValue = 0;  //initial values for each element
int genderValue = 0;
int firstnameValue = 0;
int secondnameValue = 0;
int suffixValue = 0;

int selector = 0;

void loop() {
  // firstnameValue = random(0, (firstnameLength+1));
  // secondnameValue = random(0, (secondnameLength+1));
  // Serial.println(firstnameValue);
  // Serial.println(secondnameValue);

  splashScreen();  //show splash screen
  waitForButtonPush();
  display.setTextColor(SSD1306_BLACK, SSD1306_WHITE);
  display.setCursor(20, 50);
  display.setTextSize(1);
  display.println("Click to Begin");
  //display.setCursor(30, 50);
  //display.println("to Start");
  display.display();
  waitForButtonRelease();
  SW = 1;

main:

  DT = digitalRead(rotEncDT);  // read the encoder
  CLK = digitalRead(rotEncCLK);
  if (DT != DTLastState) {  // read the encoder
    updateCounter();        // increment or decrement the counter accordingly
    //DTLastState = DT;                      // remember the last position of the encoder
    normaliseCounter(maxCountermainMenu);  // Keep counter within its bounds
    setCounterUpAndDown();
    normaliseCounterUpAndDown(maxCountermainMenu);
    setValues(mainMenuLength);

    showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);  //update the display
    selector = val;                                                                 // don't lose val
  }
  DTLastState = DT;
  SW = digitalRead(rotEncSW);  // Check the encoder button.
  if (SW == 1) {               // If the button isn't pressed
    goto main;                 // then go back to the start of the main loop
  }
  // If the button has been pushed,
  flashSelection(mainMenu[selector]);  // Do a little flash
  waitForButtonRelease();              // And wait for the button to be released




  switch (selector) {  // 0 = title, 1 = gender, 2 = firstname  3 = secondname, 4 = suffix, 5 = GENERATE
    case 0:            //title
      COUNTER = 1;
      val = 0;
      val_up = 1;
      val_down = titleLength;
      selector = 0;
      showMenu(title[val_down], title[val], title[val_up], titleLength);
      goto title;
      break;

    case 1:  // gender
      COUNTER = 1;
      val = 0;
      val_up = 1;
      val_down = genderLength;
      selector = 0;
      showMenu(gender[val_down], gender[val], gender[val_up], genderLength);
      goto gender;
      break;

    case 2:  //firstname
      COUNTER = 1;
      val = 0;
      val_up = 1;
      val_down = firstnameLength;
      selector = 0;
      showMenu(firstname[val_down], firstname[val], firstname[val_up], firstnameLength);
      goto firstname;
      break;

    case 3:  //secondname
      COUNTER = 1;
      val = 0;
      val_up = 1;
      val_down = secondnameLength;
      selector = 0;
      showMenu(secondname[val_down], secondname[val], secondname[val_up], secondnameLength);
      goto secondname;
      break;

    case 4:  //suffix
      COUNTER = 1;
      val = 0;
      val_up = 1;
      val_down = suffixLength;
      selector = 0;
      showMenu(suffix[val_down], suffix[val], suffix[val_up], suffixLength);
      goto suffix;
      break;

    case 5:  //generate
      goto generate;
      break;



title:
      DT = digitalRead(rotEncDT);  // read the encoder
      CLK = digitalRead(rotEncCLK);
      if (DT != DTLastState) {
        updateCounter();  // increment or decrement the counter accordingly
        //DTLastState = DT;                      // remember the last position of the encoder
        normaliseCounter(maxCounterTitle);  // Keep counter within its bounds
        setCounterUpAndDown();
        normaliseCounterUpAndDown(maxCounterTitle);
        setValues(titleLength);
        showMenu(title[val_down], title[val], title[val_up], titleLength);  //update the display
        selector = val;                                                     // don't lose val
      }

      DTLastState = DT;
      SW = digitalRead(rotEncSW);  // Check the encoder button.
      if (SW == 1) {               // If the button isn't pressed
        goto title;                // then go back to the start of the title loop
      }
      // If the button has been pushed,

      flashSelection(title[selector]);  // Do a little flash
      waitForButtonRelease();           // And wait for the button to be released


      if (title[selector] != "BACK") {
        titleValue = selector;  // don't update titleValue if BACK is selected
      }
  }
  COUNTER = 1;
  val = 0;
  val_up = 1;
  val_down = mainMenuLength;
  selector = 0;
  showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);
  delay(50);
  goto main;



gender:
  DT = digitalRead(rotEncDT);  // read the encoder
  CLK = digitalRead(rotEncCLK);
  if (DT != DTLastState) {
    updateCounter();  // increment or decrement the counter accordingly
    //DTLastState = DT;                      // remember the last position of the encoder
    normaliseCounter(maxCounterGender);  // Keep counter within its bounds
    setCounterUpAndDown();
    normaliseCounterUpAndDown(maxCounterGender);
    setValues(genderLength);
    showMenu(gender[val_down], gender[val], gender[val_up], genderLength);  //update the display
    selector = val;                                                         // don't lose val
  }
  DTLastState = DT;
  SW = digitalRead(rotEncSW);  // Check the encoder button.
  if (SW == 1) {               // If the button isn't pressed
    goto gender;               // then go back to the start of the title loop
  }
  // If the button has been pushed,

  flashSelection(gender[selector]);  // Do a little flash
  waitForButtonRelease();            // And wait for the button to be released


  if (gender[selector] != "BACK") {  // don't update gender if BACK is selected
    genderValue = selector;
  }


  COUNTER = 1;
  val = 0;
  val_up = 1;
  val_down = mainMenuLength;
  selector = 0;
  showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);
  delay(50);
  goto main;


firstname:
  DT = digitalRead(rotEncDT);  // read the encoder
  CLK = digitalRead(rotEncCLK);
  if (DT != DTLastState) {
    updateCounter();  // increment or decrement the counter accordingly
    //DTLastState = DT;                      // remember the last position of the encoder
    normaliseCounter(maxCounterFirstname);  // Keep counter within its bounds
    setCounterUpAndDown();
    normaliseCounterUpAndDown(maxCounterFirstname);
    setValues(firstnameLength);
    showMenu(firstname[val_down], firstname[val], firstname[val_up], firstnameLength);  //update the display
    selector = val;                                                                     // don't lose val
  }
  DTLastState = DT;
  SW = digitalRead(rotEncSW);  // Check the encoder button.
  if (SW == 1) {               // If the button isn't pressed
    goto firstname;            // then go back to the start of the title loop
  }
  // If the button has been pushed,

  flashSelection(firstname[selector]);  // Do a little flash
  waitForButtonRelease();               // And wait for the button to be released
  if (firstname[selector] != "BACK") {  // Only update firstname if BACK isn't selected
    firstnameValue = selector;
  }



  COUNTER = 1;
  val = 0;
  val_up = 1;
  val_down = mainMenuLength;
  selector = 0;
  showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);
  delay(50);
  goto main;

secondname:
  DT = digitalRead(rotEncDT);  // read the encoder
  CLK = digitalRead(rotEncCLK);
  if (DT != DTLastState) {
    updateCounter();  // increment or decrement the counter accordingly
    //DTLastState = DT;                      // remember the last position of the encoder
    normaliseCounter(maxCounterSecondname);  // Keep counter within its bounds
    setCounterUpAndDown();
    normaliseCounterUpAndDown(maxCounterSecondname);
    setValues(secondnameLength);
    showMenu(secondname[val_down], secondname[val], secondname[val_up], secondnameLength);  //update the display
    selector = val;                                                                         // don't lose val
  }
  DTLastState = DT;
  SW = digitalRead(rotEncSW);  // Check the encoder button.
  if (SW == 1) {               // If the button isn't pressed
    goto secondname;           // then go back to the start of the title loop
  }
  // If the button has been pushed,

  flashSelection(secondname[selector]);  // Do a little flash
  waitForButtonRelease();                // And wait for the button to be released
  if (secondname[selector] != "BACK") {  //don't update secondnameValue if BACK has been selected
    secondnameValue = selector;
  }

  COUNTER = 1;
  val = 0;
  val_up = 1;
  val_down = mainMenuLength;
  selector = 0;
  showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);
  delay(50);
  goto main;

suffix:
  DT = digitalRead(rotEncDT);  // read the encoder
  CLK = digitalRead(rotEncCLK);
  if (DT != DTLastState) {
    updateCounter();  // increment or decrement the counter accordingly
    //DTLastState = DT;                      // remember the last position of the encoder
    normaliseCounter(maxCounterSuffix);  // Keep counter within its bounds
    setCounterUpAndDown();
    normaliseCounterUpAndDown(maxCounterSuffix);
    setValues(suffixLength);
    showMenu(suffix[val_down], suffix[val], suffix[val_up], suffixLength);  //update the display
    selector = val;                                                         // don't lose val
  }
  DTLastState = DT;
  SW = digitalRead(rotEncSW);  // Check the encoder button.
  if (SW == 1) {               // If the button isn't pressed
    goto suffix;               // then go back to the start of the suffix loop
  }
  // If the button has been pushed,

  flashSelection(suffix[selector]);  // Do a little flash
  waitForButtonRelease();            // And wait for the button to be released
  if (suffix[selector] != "BACK") {  //update suffixValue if BACK is not selected
    suffixValue = selector;
  }

  COUNTER = 1;
  val = 0;
  val_up = 1;
  val_down = mainMenuLength;
  selector = 0;
  showMenu(mainMenu[val_down], mainMenu[val], mainMenu[val_up], mainMenuLength);
  delay(50);
  goto main;

generate:
  flashSelection("GENERATE");
  //crazyGenerateAnimation();
  display.clearDisplay();               // write all the menu stuff
  display.setTextSize(1);               // into the frame buffer
  display.setTextColor(SSD1306_WHITE);  //
  String titleSmoosh = title[titleValue];
  String firstnameSmoosh = firstname[firstnameValue];
  String secondnameSmoosh = secondname[secondnameValue];
  String suffixSmoosh = suffix[suffixValue];
  


  if (title[titleValue] == "None") {
    titleSmoosh = "";
  }

  if (suffix[suffixValue] == "None") {
    suffixSmoosh = "";
  }

  if ((title[titleValue] == "Military") && (gender[genderValue] == "Non-binary")) {
    titleSmoosh = title_neutralMilitary[(random(0, (title_neutralMilitaryLength + 1)))];
  }

  if ((title[titleValue] == "Military") && (gender[genderValue] == "Female")) {
    titleSmoosh = title_femaleMilitary[(random(0, (title_femaleMilitaryLength + 1)))];
  }

  if ((title[titleValue] == "Military") && (gender[genderValue] == "Male")) {
    titleSmoosh = title_maleMilitary[(random(0, (title_maleMilitaryLength + 1)))];
  }

  if ((title[titleValue] == "Academic") && (gender[genderValue] == "Non-binary")) {
    titleSmoosh = title_maleAcademic[(random(0, (title_maleAcademicLength + 1)))];
  }

  if ((title[titleValue] == "Academic") && (gender[genderValue] == "Female")) {
    titleSmoosh = title_femaleAcademic[(random(0, (title_femaleAcademicLength + 1)))];
  }
  if ((title[titleValue] == "Academic") && (gender[genderValue] == "Male")) {
    titleSmoosh = title_maleAcademic[(random((0, (title_maleAcademicLength + 1))))];
  }

  if ((title[titleValue] == "Medical") && (gender[genderValue] == "Male")) {
    titleSmoosh = title_maleMedical[(random((0, (title_maleMedicalLength + 1))))];
  }

  if ((title[titleValue] == "Medical") && (gender[genderValue] == "Female")) {
    titleSmoosh = title_femaleMedical[(random((0, (title_femaleMedicalLength + 1))))];
  }

  if ((title[titleValue] == "Medical") && (gender[genderValue] == "Non-binary")) {
    titleSmoosh = title_neutralMedical[(random((0, (title_neutralMedicalLength + 1))))];
  }

  if ((title[titleValue] == "Religious") && (gender[genderValue] == "Male")) {
    titleSmoosh = title_maleReligious[(random((0, (title_maleReligiousLength + 1))))];
  }

  if ((title[titleValue] == "Religious") && (gender[genderValue] == "Non-binary")) {
    titleSmoosh = title_neutralReligious[(random((0, (title_neutralReligiousLength + 1))))];
  }

  if ((title[titleValue] == "Religious") && (gender[genderValue] == "Female")) {
    titleSmoosh = title_femaleReligious[(random((0, (title_femaleReligiousLength + 1))))];
  }

  if ((title[titleValue] == "Feudal") && (gender[genderValue] == "Male")) {
    titleSmoosh = title_maleFeudal[(random((0, (title_maleFeudalLength + 1))))];
  }

  if ((title[titleValue] == "Feudal") && (gender[genderValue] == "Non-binary")) {
    titleSmoosh = title_neutralFeudal[(random((0, (title_neutralFeudalLength + 1))))];
  }

  if ((title[titleValue] == "Feudal") && (gender[genderValue] == "Female")) {
    titleSmoosh = title_femaleFeudal[(random((0, (title_femaleFeudalLength + 1))))];
  }

  if (suffix[suffixValue] == "Number") {
    suffixSmoosh = suffix_number[(random(0, (suffix_numberLength + 1)))];
  }
  if (suffix[suffixValue] == "Degree") {
    suffixSmoosh = suffix_degree[(random(0, (suffix_degreeLength + 1)))];
  }

  if (suffix[suffixValue] == "Evil Skill") {
    suffixSmoosh = suffix_evilSkill[(random(0, (suffix_evilSkillLength + 1)))];
  }

 // if (suffix[suffixValue] == "Good Skill") {
 //   suffixSmoosh = suffix_goodSkill[(random(0, (suffix_goodSkillLength + 1)))];
//  }


  if ((firstname[firstnameValue] == "Aztec") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_aztecFirstnameMaleA = aztec_firstnameMaleA[(random(0, (aztec_firstnameMaleALength + 1)))];
    String firstnameSmoosh_aztecFirstnameMaleB = aztec_firstnameMaleB[(random(0, (aztec_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_aztecFirstnameMaleA + firstnameSmoosh_aztecFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Aztec") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_aztecFirstnameFemaleA = aztec_firstnameFemaleA[(random(0, (aztec_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_aztecFirstnameFemaleB = aztec_firstnameFemaleB[(random(0, (aztec_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_aztecFirstnameFemaleA + firstnameSmoosh_aztecFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Aztec") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_aztecFirstnameFemaleA = aztec_firstnameFemaleA[(random(0, (aztec_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_aztecFirstnameFemaleB = aztec_firstnameMaleB[(random(0, (aztec_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_aztecFirstnameFemaleA + firstnameSmoosh_aztecFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Aztec") {
    String secondnameSmoosh_aztecSecondnameA = aztec_secondnameA[(random(0, (aztec_secondnameALength + 1)))];
    String secondnameSmoosh_aztecSecondnameB = aztec_secondnameB[(random(0, (aztec_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_aztecSecondnameA + secondnameSmoosh_aztecSecondnameB;
  }

  if ((firstname[firstnameValue] == "Chinese") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_chineseFirstnameMaleA = chinese_firstnameMaleA[(random(0, (chinese_firstnameMaleALength + 1)))];
    String firstnameSmoosh_chineseFirstnameMaleB = chinese_firstnameMaleB[(random(0, (chinese_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_chineseFirstnameMaleA + firstnameSmoosh_chineseFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Chinese") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_chineseFirstnameFemaleA = chinese_firstnameFemaleA[(random(0, (chinese_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_chineseFirstnameFemaleB = chinese_firstnameFemaleB[(random(0, (chinese_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_chineseFirstnameFemaleA + firstnameSmoosh_chineseFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Chinese") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_chineseFirstnameMaleA = chinese_firstnameMaleA[(random(0, (chinese_firstnameMaleALength + 1)))];
    String firstnameSmoosh_chineseFirstnameFemaleB = chinese_firstnameFemaleB[(random(0, (chinese_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_chineseFirstnameMaleA + firstnameSmoosh_chineseFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Chinese") {
    String secondnameSmoosh_chineseSecondnameA = chinese_secondnameA[(random(0, (chinese_secondnameALength + 1)))];
    String secondnameSmoosh_chineseSecondnameB = chinese_secondnameB[(random(0, (chinese_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_chineseSecondnameA + secondnameSmoosh_chineseSecondnameB;
  }


  if ((firstname[firstnameValue] == "Dragonborn") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_dragonbornFirstnameMaleA = dragonborn_firstnameMaleA[(random(0, (dragonborn_firstnameMaleALength + 1)))];
    String firstnameSmoosh_dragonbornFirstnameMaleB = dragonborn_firstnameMaleB[(random(0, (dragonborn_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dragonbornFirstnameMaleA + firstnameSmoosh_dragonbornFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Dragonborn") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_dragonbornFirstnameFemaleA = dragonborn_firstnameFemaleA[(random(0, (dragonborn_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_dragonbornFirstnameFemaleB = dragonborn_firstnameFemaleB[(random(0, (dragonborn_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dragonbornFirstnameFemaleA + firstnameSmoosh_dragonbornFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Dragonborn") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_dragonbornFirstnameMaleA = dragonborn_firstnameMaleA[(random(0, (dragonborn_firstnameMaleALength + 1)))];
    String firstnameSmoosh_dragonbornFirstnameFemaleB = dragonborn_firstnameFemaleB[(random(0, (dragonborn_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dragonbornFirstnameMaleA + firstnameSmoosh_dragonbornFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Dragonborn") {
    String secondnameSmoosh_dragonbornSecondnameA = dragonborn_secondnameA[(random(0, (dragonborn_secondnameALength + 1)))];
    String secondnameSmoosh_dragonbornSecondnameB = dragonborn_secondnameB[(random(0, (dragonborn_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_dragonbornSecondnameA + secondnameSmoosh_dragonbornSecondnameB;
  }

  if ((firstname[firstnameValue] == "Drow") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_drowFirstnameMaleA = drow_firstnameMaleA[(random(0, (drow_firstnameMaleALength + 1)))];
    String firstnameSmoosh_drowFirstnameMaleB = drow_firstnameMaleB[(random(0, (drow_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_drowFirstnameMaleA + firstnameSmoosh_drowFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Drow") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_drowFirstnameFemaleA = drow_firstnameFemaleA[(random(0, (drow_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_drowFirstnameFemaleB = drow_firstnameFemaleB[(random(0, (drow_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_drowFirstnameFemaleA + firstnameSmoosh_drowFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Drow") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_drowFirstnameMaleA = drow_firstnameMaleA[(random(0, (drow_firstnameMaleALength + 1)))];
    String firstnameSmoosh_drowFirstnameFemaleB = drow_firstnameFemaleB[(random(0, (drow_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_drowFirstnameMaleA + firstnameSmoosh_drowFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Drow") {
    String secondnameSmoosh_drowSecondnameA = drow_secondnameA[(random(0, (drow_secondnameALength + 1)))];
    String secondnameSmoosh_drowSecondnameB = drow_secondnameB[(random(0, (drow_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_drowSecondnameA + secondnameSmoosh_drowSecondnameB;
  }

  if ((firstname[firstnameValue] == "Dwarven") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_dwarvenFirstnameMaleA = dwarven_firstnameMaleA[(random(0, (dwarven_firstnameMaleALength + 1)))];
    String firstnameSmoosh_dwarvenFirstnameMaleB = dwarven_firstnameMaleB[(random(0, (dwarven_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dwarvenFirstnameMaleA + firstnameSmoosh_dwarvenFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Dwarven") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_dwarvenFirstnameFemaleA = dwarven_firstnameFemaleA[(random(0, (dwarven_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_dwarvenFirstnameFemaleB = dwarven_firstnameFemaleB[(random(0, (dwarven_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dwarvenFirstnameFemaleA + firstnameSmoosh_dwarvenFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Dwarven") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_dwarvenFirstnameMaleA = dwarven_firstnameMaleA[(random(0, (dwarven_firstnameMaleALength + 1)))];
    String firstnameSmoosh_dwarvenFirstnameFemaleB = dwarven_firstnameFemaleB[(random(0, (dwarven_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_dwarvenFirstnameMaleA + firstnameSmoosh_dwarvenFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Dwarven") {
    String secondnameSmoosh_dwarvenSecondnameA = dwarven_secondnameA[(random(0, (dwarven_secondnameALength + 1)))];
    String secondnameSmoosh_dwarvenSecondnameB = dwarven_secondnameB[(random(0, (dwarven_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_dwarvenSecondnameA + secondnameSmoosh_dwarvenSecondnameB;
  }

  if ((firstname[firstnameValue] == "Elven") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_elvenFirstnameMaleA = elven_firstnameMaleA[(random(0, (elven_firstnameMaleALength + 1)))];
    String firstnameSmoosh_elvenFirstnameMaleB = elven_firstnameMaleB[(random(0, (elven_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_elvenFirstnameMaleA + firstnameSmoosh_elvenFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Elven") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_elvenFirstnameFemaleA = elven_firstnameFemaleA[(random(0, (elven_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_elvenFirstnameFemaleB = elven_firstnameFemaleB[(random(0, (elven_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_elvenFirstnameFemaleA + firstnameSmoosh_elvenFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Elven") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_elvenFirstnameMaleA = elven_firstnameMaleA[(random(0, (elven_firstnameMaleALength + 1)))];
    String firstnameSmoosh_elvenFirstnameFemaleB = elven_firstnameFemaleB[(random(0, (elven_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_elvenFirstnameMaleA + firstnameSmoosh_elvenFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Elven") {
    String secondnameSmoosh_elvenSecondnameA = elven_secondnameA[(random(0, (elven_secondnameALength + 1)))];
    String secondnameSmoosh_elvenSecondnameB = elven_secondnameB[(random(0, (elven_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_elvenSecondnameA + secondnameSmoosh_elvenSecondnameB;
  }

  if ((firstname[firstnameValue] == "Germanic") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_germanicFirstnameMaleA = germanic_firstnameMaleA[(random(0, (germanic_firstnameMaleALength + 1)))];
    String firstnameSmoosh_germanicFirstnameMaleB = germanic_firstnameMaleB[(random(0, (germanic_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_germanicFirstnameMaleA + firstnameSmoosh_germanicFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Germanic") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_germanicFirstnameFemaleA = germanic_firstnameFemaleA[(random(0, (germanic_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_germanicFirstnameFemaleB = germanic_firstnameFemaleB[(random(0, (germanic_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_germanicFirstnameFemaleA + firstnameSmoosh_germanicFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Germanic") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_germanicFirstnameMaleA = germanic_firstnameMaleA[(random(0, (germanic_firstnameMaleALength + 1)))];
    String firstnameSmoosh_germanicFirstnameFemaleB = germanic_firstnameFemaleB[(random(0, (germanic_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_germanicFirstnameMaleA + firstnameSmoosh_germanicFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Germanic") {
    String secondnameSmoosh_germanicSecondnameA = germanic_secondnameA[(random(0, (germanic_secondnameALength + 1)))];
    String secondnameSmoosh_germanicSecondnameB = germanic_secondnameB[(random(0, (germanic_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_germanicSecondnameA + secondnameSmoosh_germanicSecondnameB;
  }

  if ((firstname[firstnameValue] == "Giant") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_giantFirstnameMaleA = giant_firstnameMaleA[(random(0, (giant_firstnameMaleALength + 1)))];
    String firstnameSmoosh_giantFirstnameMaleB = giant_firstnameMaleB[(random(0, (giant_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_giantFirstnameMaleA + firstnameSmoosh_giantFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Giant") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_giantFirstnameFemaleA = giant_firstnameFemaleA[(random(0, (giant_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_giantFirstnameFemaleB = giant_firstnameFemaleB[(random(0, (giant_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_giantFirstnameFemaleA + firstnameSmoosh_giantFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Giant") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_giantFirstnameMaleA = giant_firstnameMaleA[(random(0, (giant_firstnameMaleALength + 1)))];
    String firstnameSmoosh_giantFirstnameFemaleB = giant_firstnameFemaleB[(random(0, (giant_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_giantFirstnameMaleA + firstnameSmoosh_giantFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Giant") {
    String secondnameSmoosh_giantSecondnameA = giant_secondnameA[(random(0, (giant_secondnameALength + 1)))];
    String secondnameSmoosh_giantSecondnameB = giant_secondnameB[(random(0, (giant_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_giantSecondnameA + secondnameSmoosh_giantSecondnameB;
  }

  if ((firstname[firstnameValue] == "Gnomish") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_gnomishFirstnameMaleA = gnomish_firstnameMaleA[(random(0, (gnomish_firstnameMaleALength + 1)))];
    String firstnameSmoosh_gnomishFirstnameMaleB = gnomish_firstnameMaleB[(random(0, (gnomish_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_gnomishFirstnameMaleA + firstnameSmoosh_gnomishFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Gnomish") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_gnomishFirstnameFemaleA = gnomish_firstnameFemaleA[(random(0, (gnomish_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_gnomishFirstnameFemaleB = gnomish_firstnameFemaleB[(random(0, (gnomish_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_gnomishFirstnameFemaleA + firstnameSmoosh_gnomishFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Gnomish") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_gnomishFirstnameMaleA = gnomish_firstnameMaleA[(random(0, (gnomish_firstnameMaleALength + 1)))];
    String firstnameSmoosh_gnomishFirstnameFemaleB = gnomish_firstnameFemaleB[(random(0, (gnomish_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_gnomishFirstnameMaleA + firstnameSmoosh_gnomishFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Gnomish") {
    String secondnameSmoosh_gnomishSecondnameA = gnomish_secondnameA[(random(0, (gnomish_secondnameALength + 1)))];
    String secondnameSmoosh_gnomishSecondnameB = gnomish_secondnameB[(random(0, (gnomish_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_gnomishSecondnameA + secondnameSmoosh_gnomishSecondnameB;
  }

  if ((firstname[firstnameValue] == "Halfling") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_halflingFirstnameMaleA = halfling_firstnameMaleA[(random(0, (halfling_firstnameMaleALength + 1)))];
    String firstnameSmoosh_halflingFirstnameMaleB = halfling_firstnameMaleB[(random(0, (halfling_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_halflingFirstnameMaleA + firstnameSmoosh_halflingFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Halfling") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_halflingFirstnameFemaleA = halfling_firstnameFemaleA[(random(0, (halfling_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_halflingFirstnameFemaleB = halfling_firstnameFemaleB[(random(0, (halfling_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_halflingFirstnameFemaleA + firstnameSmoosh_halflingFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Halfling") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_halflingFirstnameMaleA = halfling_firstnameMaleA[(random(0, (halfling_firstnameMaleALength + 1)))];
    String firstnameSmoosh_halflingFirstnameFemaleB = halfling_firstnameFemaleB[(random(0, (halfling_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_halflingFirstnameMaleA + firstnameSmoosh_halflingFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Halfling") {
    String secondnameSmoosh_halflingSecondnameA = halfling_secondnameA[(random(0, (halfling_secondnameALength + 1)))];
    String secondnameSmoosh_halflingSecondnameB = halfling_secondnameB[(random(0, (halfling_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_halflingSecondnameA + secondnameSmoosh_halflingSecondnameB;
  }

  if ((firstname[firstnameValue] == "Japanese") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_japaneseFirstnameMaleA = japanese_firstnameMaleA[(random(0, (japanese_firstnameMaleALength + 1)))];
    String firstnameSmoosh_japaneseFirstnameMaleB = japanese_firstnameMaleB[(random(0, (japanese_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_japaneseFirstnameMaleA + firstnameSmoosh_japaneseFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Japanese") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_japaneseFirstnameFemaleA = japanese_firstnameFemaleA[(random(0, (japanese_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_japaneseFirstnameFemaleB = japanese_firstnameFemaleB[(random(0, (japanese_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_japaneseFirstnameFemaleA + firstnameSmoosh_japaneseFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Japanese") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_japaneseFirstnameMaleA = japanese_firstnameMaleA[(random(0, (japanese_firstnameMaleALength + 1)))];
    String firstnameSmoosh_japaneseFirstnameFemaleB = japanese_firstnameFemaleB[(random(0, (japanese_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_japaneseFirstnameMaleA + firstnameSmoosh_japaneseFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Japanese") {
    String secondnameSmoosh_japaneseSecondnameA = japanese_secondnameA[(random(0, (japanese_secondnameALength + 1)))];
    String secondnameSmoosh_japaneseSecondnameB = japanese_secondnameB[(random(0, (japanese_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_japaneseSecondnameA + secondnameSmoosh_japaneseSecondnameB;
  }

  if ((firstname[firstnameValue] == "Orc") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_orcFirstnameMaleA = orc_firstnameMaleA[(random(0, (orc_firstnameMaleALength + 1)))];
    String firstnameSmoosh_orcFirstnameMaleB = orc_firstnameMaleB[(random(0, (orc_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_orcFirstnameMaleA + firstnameSmoosh_orcFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Orc") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_orcFirstnameFemaleA = orc_firstnameFemaleA[(random(0, (orc_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_orcFirstnameFemaleB = orc_firstnameFemaleB[(random(0, (orc_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_orcFirstnameFemaleA + firstnameSmoosh_orcFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Orc") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_orcFirstnameMaleA = orc_firstnameMaleA[(random(0, (orc_firstnameMaleALength + 1)))];
    String firstnameSmoosh_orcFirstnameFemaleB = orc_firstnameFemaleB[(random(0, (orc_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_orcFirstnameMaleA + firstnameSmoosh_orcFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Orc") {
    String secondnameSmoosh_orcSecondnameA = orc_secondnameA[(random(0, (orc_secondnameALength + 1)))];
    String secondnameSmoosh_orcSecondnameB = orc_secondnameB[(random(0, (orc_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_orcSecondnameA + secondnameSmoosh_orcSecondnameB;
  }

  if ((firstname[firstnameValue] == "Roman") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_romanFirstnameMaleA = roman_firstnameMaleA[(random(0, (roman_firstnameMaleALength + 1)))];
    String firstnameSmoosh_romanFirstnameMaleB = roman_firstnameMaleB[(random(0, (roman_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_romanFirstnameMaleA + firstnameSmoosh_romanFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Roman") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_romanFirstnameFemaleA = roman_firstnameFemaleA[(random(0, (roman_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_romanFirstnameFemaleB = roman_firstnameFemaleB[(random(0, (roman_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_romanFirstnameFemaleA + firstnameSmoosh_romanFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Roman") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_romanFirstnameMaleA = roman_firstnameMaleA[(random(0, (roman_firstnameMaleALength + 1)))];
    String firstnameSmoosh_romanFirstnameFemaleB = roman_firstnameFemaleB[(random(0, (roman_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_romanFirstnameMaleA + firstnameSmoosh_romanFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Roman") {
    String secondnameSmoosh_romanSecondnameA = roman_secondnameA[(random(0, (roman_secondnameALength + 1)))];
    String secondnameSmoosh_romanSecondnameB = roman_secondnameB[(random(0, (roman_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_romanSecondnameA + secondnameSmoosh_romanSecondnameB;
  }

  if ((firstname[firstnameValue] == "Steampunk") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_steampunkFirstnameMaleA = steampunk_firstnameMaleA[(random(0, (steampunk_firstnameMaleALength + 1)))];
    String firstnameSmoosh_steampunkFirstnameMaleB = steampunk_firstnameMaleB[(random(0, (steampunk_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_steampunkFirstnameMaleA + firstnameSmoosh_steampunkFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Steampunk") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_steampunkFirstnameFemaleA = steampunk_firstnameFemaleA[(random(0, (steampunk_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_steampunkFirstnameFemaleB = steampunk_firstnameFemaleB[(random(0, (steampunk_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_steampunkFirstnameFemaleA + firstnameSmoosh_steampunkFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Steampunk") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_steampunkFirstnameMaleA = steampunk_firstnameMaleA[(random(0, (steampunk_firstnameMaleALength + 1)))];
    String firstnameSmoosh_steampunkFirstnameFemaleB = steampunk_firstnameFemaleB[(random(0, (steampunk_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_steampunkFirstnameMaleA + firstnameSmoosh_steampunkFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Steampunk") {
    String secondnameSmoosh_steampunkSecondnameA = steampunk_secondnameA[(random(0, (steampunk_secondnameALength + 1)))];
    String secondnameSmoosh_steampunkSecondnameB = steampunk_secondnameB[(random(0, (steampunk_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_steampunkSecondnameA + secondnameSmoosh_steampunkSecondnameB;
  }

  if ((firstname[firstnameValue] == "Tolkien") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_tolkienFirstnameMaleA = tolkien_firstnameMaleA[(random(0, (tolkien_firstnameMaleALength + 1)))];
    String firstnameSmoosh_tolkienFirstnameMaleB = tolkien_firstnameMaleB[(random(0, (tolkien_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_tolkienFirstnameMaleA + firstnameSmoosh_tolkienFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Tolkien") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_tolkienFirstnameFemaleA = tolkien_firstnameFemaleA[(random(0, (tolkien_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_tolkienFirstnameFemaleB = tolkien_firstnameFemaleB[(random(0, (tolkien_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_tolkienFirstnameFemaleA + firstnameSmoosh_tolkienFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Tolkien") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_tolkienFirstnameMaleA = tolkien_firstnameMaleA[(random(0, (tolkien_firstnameMaleALength + 1)))];
    String firstnameSmoosh_tolkienFirstnameFemaleB = tolkien_firstnameFemaleB[(random(0, (tolkien_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_tolkienFirstnameMaleA + firstnameSmoosh_tolkienFirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "Tolkien") {
    String secondnameSmoosh_tolkienSecondnameA = tolkien_secondnameA[(random(0, (tolkien_secondnameALength + 1)))];
    String secondnameSmoosh_tolkienSecondnameB = tolkien_secondnameB[(random(0, (tolkien_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_tolkienSecondnameA + secondnameSmoosh_tolkienSecondnameB;
  }

  if ((firstname[firstnameValue] == "Viking") && (gender[genderValue] == "Male")) {
    String firstnameSmoosh_vikingFirstnameMaleA = viking_firstnameMaleA[(random(0, (viking_firstnameMaleALength + 1)))];
    String firstnameSmoosh_vikingFirstnameMaleB = viking_firstnameMaleB[(random(0, (viking_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_vikingFirstnameMaleA + firstnameSmoosh_vikingFirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "Viking") && (gender[genderValue] == "Female")) {
    String firstnameSmoosh_vikingFirstnameFemaleA = viking_firstnameFemaleA[(random(0, (viking_firstnameFemaleALength + 1)))];
    String firstnameSmoosh_vikingFirstnameFemaleB = viking_firstnameFemaleB[(random(0, (viking_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_vikingFirstnameFemaleA + firstnameSmoosh_vikingFirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "Viking") && (gender[genderValue] == "Non-binary")) {  // non-binary names use maleA and femaleB
    String firstnameSmoosh_vikingFirstnameMaleA = viking_firstnameMaleA[(random(0, (viking_firstnameMaleALength + 1)))];
    String firstnameSmoosh_vikingFirstnameFemaleB = viking_firstnameFemaleB[(random(0, (viking_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_vikingFirstnameMaleA + firstnameSmoosh_vikingFirstnameFemaleB;
  }

  if (((secondname[secondnameValue] == "Viking") && (gender[genderValue] == "Male"))) {
    secondnameSmoosh = viking_secondnameA[(random(0, (viking_secondnameALength + 1)))];
  }

  if ((secondname[secondnameValue] == "Viking") && (gender[genderValue] == "Female" || (gender[genderValue] == "Non-binary"))) {
    secondnameSmoosh = viking_secondnameB[(random(0, (viking_secondnameBLength + 1)))];
  }

  //if ((firstname[firstnameValue] == "Cool") && (secondname[secondnameValue] == "Cool")) {
  //  firstnameSmoosh = "  Yourname";
   // secondnameSmoosh = "   Here";
  //}  // EASTER EGG



  // This is the boilerplate code for adding new types of firstname and secondnames
  // It doesn't have gendered surnames (see the Viking one for gendered surnames)

  // if ((firstname[firstnameValue] == "XXXXX") && (gender[genderValue] == "Male")) {
  //   String firstnameSmoosh_XXXXXFirstnameMaleA = XXXXX_firstnameMaleA[(random(0, (XXXXX_firstnameMaleALength + 1)))];
  //   String firstnameSmoosh_XXXXXFirstnameMaleB = XXXXX_firstnameMaleB[(random(0, (XXXXX_firstnameMaleBLength + 1)))];
  //   firstnameSmoosh = firstnameSmoosh_XXXXXFirstnameMaleA + firstnameSmoosh_XXXXXFirstnameMaleB;
  // }

  // if ((firstname[firstnameValue] == "XXXXX") && (gender[genderValue] == "Female")) {
  //   String firstnameSmoosh_XXXXXFirstnameFemaleA = XXXXX_firstnameFemaleA[(random(0, (XXXXX_firstnameFemaleALength + 1)))];
  //   String firstnameSmoosh_XXXXXFirstnameFemaleB = XXXXX_firstnameFemaleB[(random(0, (XXXXX_firstnameFemaleBLength + 1)))];
  //   firstnameSmoosh = firstnameSmoosh_XXXXXFirstnameFemaleA + firstnameSmoosh_XXXXXFirstnameFemaleB;
  // }

  // if ((firstname[firstnameValue] == "XXXXX") && (gender[genderValue] == "Non-binary")) {                                    // non-binary names use maleA and femaleB
  //   String firstnameSmoosh_XXXXXFirstnameMaleA = XXXXX_firstnameMaleA[(random(0, (XXXXX_firstnameMaleALength + 1)))];
  //   String firstnameSmoosh_XXXXXFirstnameFemaleB = XXXXX_firstnameFemaleB[(random(0, (XXXXX_firstnameFemaleBLength + 1)))];
  //   firstnameSmoosh = firstnameSmoosh_XXXXXFirstnameMaleA + firstnameSmoosh_XXXXXFirstnameFemaleB;
  // }

  // if (secondname[secondnameValue] == "XXXXX") {
  //   String secondnameSmoosh_XXXXXSecondnameA = XXXXX_secondnameA[(random(0, (XXXXX_secondnameALength + 1)))];
  //   String secondnameSmoosh_XXXXXSecondnameB = XXXXX_secondnameB[(random(0, (XXXXX_secondnameBLength + 1)))];
  //   secondnameSmoosh = secondnameSmoosh_XXXXXSecondnameA + secondnameSmoosh_XXXXXSecondnameB;
  // }











  if ((firstname[firstnameValue] == "USA") && ((gender[genderValue] == "Male"))) {
    String firstnameSmoosh_USAfirstnameMaleA = USA_firstnameMaleA[(random(0, (USA_firstnameMaleALength + 1)))];
    String firstnameSmoosh_USAfirstnameMaleB = USA_firstnameMaleB[(random(0, (USA_firstnameMaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_USAfirstnameMaleA + firstnameSmoosh_USAfirstnameMaleB;
  }

  if ((firstname[firstnameValue] == "USA") && ((gender[genderValue] == "Female"))) {
    String firstnameSmoosh_USAfirstnameFemaleA = USA_firstnameFemaleA[(random(0, (USA_firstnameFemaleALength + 1)))];
    String firstnameSmooosh_USAfirstnameFemaleB = USA_firstnameFemaleB[(random(0, (USA_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_USAfirstnameFemaleA + firstnameSmooosh_USAfirstnameFemaleB;
  }

  if ((firstname[firstnameValue] == "USA") && ((gender[genderValue] == "Non-binary"))) {  //non-binary names take male A and female B
    String firstnameSmoosh_USAfirstnameMaleA = USA_firstnameMaleA[(random(0, (USA_firstnameMaleALength + 1)))];
    String firstnameSmooosh_USAfirstnameFemaleB = USA_firstnameFemaleB[(random(0, (USA_firstnameFemaleBLength + 1)))];
    firstnameSmoosh = firstnameSmoosh_USAfirstnameMaleA + firstnameSmooosh_USAfirstnameFemaleB;
  }

  if (secondname[secondnameValue] == "USA") {
    String secondnameSmoosh_USAsecondnameA = USA_secondnameA[(random(0, (USA_secondnameALength + 1)))];
    String secondnameSmoosh_USAsecondnameB = USA_secondnameB[(random(0, (USA_secondnameBLength + 1)))];
    secondnameSmoosh = secondnameSmoosh_USAsecondnameA + secondnameSmoosh_USAsecondnameB;
  }
  display.clearDisplay();
  display.setCursor(20, 0);  //

  display.println(titleSmoosh);

  if (firstnameSmoosh.length() < 11) {
    display.setTextSize(2);
  }  //
  display.setCursor(0, 12);
  display.println(firstnameSmoosh);
  display.setTextSize(1);
  //
  display.setCursor(0, 30);  //              //
  if (secondnameSmoosh.length() < 11) {
    display.setTextSize(2);
  }
  display.println(secondnameSmoosh);
  display.setCursor(20, 50);
  display.setTextSize(1);
  display.println(suffixSmoosh);  //
  display.display();
  delay(500);


  for (;;) {
    SW = digitalRead(rotEncSW);  // Check the encoder button.
    if (SW == 0) {               // If the button isn't pressed
      goto generate;             // then go back to the start of the suffix loop
    }
    //display.clearDisplay();

  }
}


void flashSelection(String flashy) {
  for (int i = 0; i < 2; i++) {
    display.setCursor(0, 20);
    display.setTextSize(2);
    display.setTextColor(SSD1306_BLACK, SSD1306_WHITE);  // inverse
    display.println(flashy);
    display.display();  //DON'T FORGET TO WRITE THE FRAMEBUFFER TO THE SCREEN!
    delay(40);
    display.setTextColor(SSD1306_WHITE, SSD1306_BLACK);  // normal
    display.setCursor(0, 20);
    display.println(flashy);
    display.display();
    delay(40);
  }
}

void showMenu(String down, String mid, String up, int total) {
  display.clearDisplay();               // write all the menu stuff
  display.setTextSize(1);               // into the frame buffer
  display.setTextColor(SSD1306_WHITE);  //
  display.setCursor(0, 0);              //
  display.println(down);
  //display.setTextColor(SSD1306_BLACK, SSD1306_WHITE);  // inverse
  display.setCursor(95, 0);
  display.print(val);
  display.print("/");
  display.print(total);  //
  //display.setTextColor(SSD1306_WHITE, SSD1306_BLACK);  // normal
  display.setCursor(0, 20);  // the selection is rendered
  display.setTextSize(2);    // in 2x size
  display.println(mid);      //
  display.setCursor(0, 50);  //
  display.setTextSize(1);    //
  display.println(up);       //
  display.display();         // display the frame buffer
}

void updateCounter() {
  if (DT != DTLastState) {    // if the knob is turning
    if (CLK != DT) {          // then increment or decrement
      COUNTER = COUNTER - 1;  // the variable COUNTER
    } else {                  //
      COUNTER = COUNTER + 1;  //
    }
  }
}

void normaliseCounter(int a) {
  if (COUNTER > a) {  // make sure the counter doesn't
    COUNTER = 0;      // go too high
  }
  if (COUNTER < 0) {  // or too low
    COUNTER = a;
  }
}

void setCounterUpAndDown() {
  COUNTER_UP = COUNTER + 1;  // allows the menu to display the previous and next items
  COUNTER_DOWN = COUNTER - 1;
}

void normaliseCounterUpAndDown(int a) {
  if (COUNTER_UP > a) {    // stops these counters
    COUNTER_UP = 0;        // from going too high
  }                        //
                           //
  if (COUNTER_DOWN < 0) {  // or too low
    COUNTER_DOWN = a;      //
  }
}

void setValues(int a) {
  float value = COUNTER / encoderClicks;
  val = int(value);  // val is what we use to address the array

  val_down = val - 1;  // val_down and val_up let us display the
  if (val_down < 0) {  // previous and next bits in the array
    val_down = a;      //
  }


  val_up = val + 1;
  if (val_up > (a)) {
    val_up = 0;
  }
}

