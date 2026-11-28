/*
 * XREFs of ?ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x1802D99D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 */

struct re2::Regexp *__fastcall re2::SimplifyWalker::ShortVisit(
        re2::SimplifyWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3)
{
  LogMessage *v4; // rax
  __int64 v5; // rdx
  _BYTE v7[248]; // [rsp+20h] [rbp-F8h] BYREF

  v4 = LogMessage::LogMessage((LogMessage *)v7, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x1C3u);
  std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"SimplifyWalker::ShortVisit called");
  LogMessage::~LogMessage((LogMessage *)v7);
  return re2::Regexp::Incref(a2, v5);
}
