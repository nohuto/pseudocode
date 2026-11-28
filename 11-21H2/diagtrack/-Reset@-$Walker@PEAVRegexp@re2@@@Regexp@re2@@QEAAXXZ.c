/*
 * XREFs of ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x18029E1CC
 * Callers:
 *     ??1?$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ @ 0x18029D43C (--1-$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x18029E7A4 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 */

void __fastcall re2::Regexp::Walker<re2::Regexp *>::Reset(_QWORD *a1)
{
  LogMessage *v2; // rax
  __int64 v3; // rax
  _BYTE v4[248]; // [rsp+30h] [rbp-F8h] BYREF

  if ( a1[5] )
  {
    v2 = LogMessage::LogMessage((LogMessage *)v4, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v4);
    v3 = a1[5];
    while ( v3 )
    {
      operator delete[](*(void **)(*(_QWORD *)(a1[2] + 8 * ((a1[4] + a1[5] - 1LL) & (a1[3] - 1LL))) + 40LL));
      v3 = a1[5] - 1LL;
      a1[5] = v3;
      if ( !v3 )
        a1[4] = 0LL;
    }
  }
}
