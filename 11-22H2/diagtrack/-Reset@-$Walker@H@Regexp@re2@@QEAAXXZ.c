/*
 * XREFs of ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1802C8828
 * Callers:
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x1802C712C (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1802C8D28 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::Walker<int>::Reset(_QWORD *a1)
{
  LogMessage *v2; // rax
  _BYTE v4[248]; // [rsp+20h] [rbp-F8h] BYREF

  if ( a1[5] )
  {
    v2 = LogMessage::LogMessage((LogMessage *)v4, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v4);
    while ( a1[5] )
    {
      operator delete[](*(void **)(*(_QWORD *)(a1[2] + 8 * ((a1[3] - 1LL) & (a1[4] - 1LL + a1[5]))) + 24LL));
      if ( a1[5]-- == 1LL )
        a1[4] = 0LL;
    }
  }
}
