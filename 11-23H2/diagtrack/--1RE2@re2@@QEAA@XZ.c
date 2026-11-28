/*
 * XREFs of ??1RE2@re2@@QEAA@XZ @ 0x1802C3878
 * Callers:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x1802B4E64 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18001B4D0 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??_G?$map@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAXI@Z @ 0x1802C3B28 (--_G-$map@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$less@H@2@V-$allocato.c)
 *     ??_G?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@@2@@std@@QEAAPEAXI@Z @ 0x1802C3B54 (--_G-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@HU-$less@V-$basic_string.c)
 *     ??_GProg@re2@@QEAAPEAXI@Z @ 0x1802C3B80 (--_GProg@re2@@QEAAPEAXI@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::RE2::~RE2(re2::RE2 *this, unsigned int a2)
{
  re2::Regexp *v3; // rcx
  re2::Regexp *v4; // rcx
  re2::Prog *v5; // rcx
  re2::Prog *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  v3 = (re2::Regexp *)*((_QWORD *)this + 19);
  if ( v3 )
    re2::Regexp::Decref(v3);
  v4 = (re2::Regexp *)*((_QWORD *)this + 7);
  if ( v4 )
    re2::Regexp::Decref(v4);
  v5 = (re2::Prog *)*((_QWORD *)this + 20);
  if ( v5 )
    re2::Prog::`scalar deleting destructor'(v5, a2);
  v6 = (re2::Prog *)*((_QWORD *)this + 22);
  if ( v6 )
    re2::Prog::`scalar deleting destructor'(v6, a2);
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 != (void *)qword_180456510 && v7 )
    std::string::`scalar deleting destructor'(v7, 1);
  v8 = (void *)*((_QWORD *)this + 23);
  if ( v8 && v8 != (void *)qword_180456508 )
    std::map<std::string,int>::`scalar deleting destructor'(v8);
  v9 = (void *)*((_QWORD *)this + 24);
  if ( v9 && v9 != (void *)qword_180456468 )
    std::map<int,std::string>::`scalar deleting destructor'(v9);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 14);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 10);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this);
}
