/*
 * XREFs of ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1802CBC50
 * Callers:
 *     ??1?$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ @ 0x1802C99B4 (--1-$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1802CBEA4 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

void __fastcall re2::Regexp::Walker<re2::Frag>::Reset(_QWORD *a1)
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
      operator delete[](*(void **)(*(_QWORD *)(a1[2] + 8 * ((a1[3] - 1LL) & (a1[4] - 1LL + a1[5]))) + 48LL));
      if ( a1[5]-- == 1LL )
        a1[4] = 0LL;
    }
  }
}
