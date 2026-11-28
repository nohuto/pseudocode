/*
 * XREFs of ??$_Uninitialized_move@PEAUSplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@YAPEAUSplice@re2@@QEAU12@0PEAU12@AEAV?$allocator@USplice@re2@@@0@@Z @ 0x18028FA88
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028F868 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<re2::Splice *>(__int64 a1, __int64 a2, __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
    a3 += 24LL;
    a1 += 24LL;
  }
  return a3;
}
