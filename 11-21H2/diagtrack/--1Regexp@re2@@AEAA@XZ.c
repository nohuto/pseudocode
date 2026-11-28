/*
 * XREFs of ??1Regexp@re2@@AEAA@XZ @ 0x18028A260
 * Callers:
 *     ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x18028A3EC (--_GRegexp@re2@@AEAAPEAXI@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18013BEA8 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??_GCharClassBuilder@re2@@QEAAPEAXI@Z @ 0x18028A37C (--_GCharClassBuilder@re2@@QEAAPEAXI@Z.c)
 */

void __fastcall re2::Regexp::~Regexp(re2::Regexp *this, unsigned int a2)
{
  LogMessage *v3; // rax
  char v4; // al
  void *v5; // rcx
  re2::CharClassBuilder *v6; // rcx
  char **v7; // rcx
  _BYTE v8[248]; // [rsp+20h] [rbp-F8h] BYREF

  if ( *((_WORD *)this + 3) )
  {
    v3 = LogMessage::LogMessage((LogMessage *)v8, "OSS\\re2\\2020-11-01\\src\\re2\\regexp.cc", 0x30u);
    std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Regexp not destroyed.");
    LogMessage::~LogMessage((LogMessage *)v8);
  }
  v4 = *(_BYTE *)this;
  if ( *(_BYTE *)this == 4 )
  {
    operator delete[](*((void **)this + 4));
  }
  else if ( v4 == 11 )
  {
    v7 = (char **)*((_QWORD *)this + 4);
    if ( v7 )
      std::string::`scalar deleting destructor'(v7, 1);
  }
  else if ( v4 == 20 )
  {
    v5 = (void *)*((_QWORD *)this + 3);
    if ( v5 )
      operator delete[](v5);
    v6 = (re2::CharClassBuilder *)*((_QWORD *)this + 4);
    if ( v6 )
      re2::CharClassBuilder::`scalar deleting destructor'(v6, a2);
  }
}
