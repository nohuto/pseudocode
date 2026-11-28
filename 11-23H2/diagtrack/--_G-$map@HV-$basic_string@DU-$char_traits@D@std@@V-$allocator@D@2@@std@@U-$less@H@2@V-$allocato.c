/*
 * XREFs of ??_G?$map@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAXI@Z @ 0x1802C3B28
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x1802C3878 (--1RE2@re2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18015E40C (--1-$_Tree@V-$_Tmap_traits@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$les.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

char **__fastcall std::map<int,std::string>::`scalar deleting destructor'(char **a1)
{
  std::_Tree<std::_Tmap_traits<int,std::string,std::less<int>,std::allocator<std::pair<int const,std::string>>,0>>::~_Tree<std::_Tmap_traits<int,std::string,std::less<int>,std::allocator<std::pair<int const,std::string>>,0>>(a1);
  operator delete(a1);
  return a1;
}
