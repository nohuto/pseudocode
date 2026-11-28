/*
 * XREFs of re2::UnHex @ 0x1802D0338
 * Callers:
 *     re2::ParseEscape @ 0x1802CE8DC (re2--ParseEscape.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::UnHex(unsigned int a1)
{
  __int64 result; // rax
  LogMessage *v3; // rax
  __int64 v4; // rax
  _BYTE v5[248]; // [rsp+20h] [rbp-F8h] BYREF

  result = a1 - 48;
  if ( (unsigned int)result > 9 )
  {
    if ( a1 - 65 > 5 )
    {
      if ( a1 - 97 > 5 )
      {
        v3 = LogMessage::LogMessage((LogMessage *)v5, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x5A2u);
        v4 = std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Bad hex digit ");
        std::ostream::operator<<(v4, a1);
        LogMessage::~LogMessage((LogMessage *)v5);
        return 0LL;
      }
      else
      {
        return a1 - 87;
      }
    }
    else
    {
      return a1 - 55;
    }
  }
  return result;
}
