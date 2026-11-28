/*
 * XREFs of ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180287D68
 * Callers:
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 * Callees:
 *     ??0?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180122668 (--0-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::ostringstream::ostringstream(__int64 a1)
{
  *(_QWORD *)a1 = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::ostream'};
  std::ios::ios(a1 + 136);
  std::ostream::ostream(a1, a1 + 8, 0LL, 0LL);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::ostringstream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 136;
  std::stringbuf::stringbuf(a1 + 8, 2);
  return a1;
}
