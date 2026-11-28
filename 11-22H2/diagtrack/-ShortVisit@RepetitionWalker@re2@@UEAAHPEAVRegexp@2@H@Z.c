/*
 * XREFs of ?ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x1802D0250
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::RepetitionWalker::ShortVisit(re2::RepetitionWalker *this, struct re2::Regexp *a2)
{
  LogMessage *v2; // rax
  _BYTE v4[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = LogMessage::LogMessage((LogMessage *)v4, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x231u);
  std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"RepetitionWalker::ShortVisit called");
  LogMessage::~LogMessage((LogMessage *)v4);
  return 0LL;
}
