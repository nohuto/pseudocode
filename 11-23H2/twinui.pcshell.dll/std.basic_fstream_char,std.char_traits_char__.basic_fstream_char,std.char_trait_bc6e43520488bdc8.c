/*
 * XREFs of ??0?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@PEBGHH@Z
 * Callers:
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 * Callees:
 *     ??0?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAA@XZ
 *     ?open@?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAAPEAV12@PEBGHH@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::fstream::fstream(_QWORD *a1, __int64 a2)
{
  *a1 = &std::fstream::`vbtable'{for `std::istream'};
  a1[2] = &std::fstream::`vbtable'{for `std::ostream'};
  std::ios::ios((__int64)(a1 + 23));
  std::iostream::basic_iostream<char>((__int64)a1, (__int64)(a1 + 3), 0LL);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::fstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 184;
  std::filebuf::filebuf(a1 + 3);
  if ( !std::filebuf::open((__int64)(a1 + 3), a2, 3u) )
  {
    std::ios::setstate((__int64)a1 + *(int *)(*a1 + 4LL), 2LL, 0LL);
  }
  return a1;
}
