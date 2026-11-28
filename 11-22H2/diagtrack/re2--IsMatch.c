/*
 * XREFs of re2::IsMatch @ 0x1802D8E58
 * Callers:
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1802D96B8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsMatch(__int64 a1, _DWORD *a2)
{
  LogMessage *v3; // rax
  __int64 v4; // rax
  _BYTE v6[248]; // [rsp+20h] [rbp-F8h] BYREF

  while ( 1 )
  {
    if ( (*a2 & 7u) <= 2 )
      return 0;
    switch ( *a2 & 7 )
    {
      case 3:
        goto LABEL_6;
      case 4:
        return 0;
      case 5:
        return 1;
    }
    if ( (*a2 & 7) != 6 )
    {
      if ( (*a2 & 7) != 7 )
      {
        v3 = LogMessage::LogMessage((LogMessage *)v6, "OSS\\re2\\2020-11-01\\src\\re2\\prog.cc", 0xC8u);
        v4 = std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Unexpected opcode in IsMatch: ");
        std::ostream::operator<<(v4, *a2 & 7);
        LogMessage::~LogMessage((LogMessage *)v6);
      }
      return 0;
    }
LABEL_6:
    a2 = (_DWORD *)(*(_QWORD *)(a1 + 104) + 8 * ((unsigned __int64)(unsigned int)*a2 >> 4));
  }
}
