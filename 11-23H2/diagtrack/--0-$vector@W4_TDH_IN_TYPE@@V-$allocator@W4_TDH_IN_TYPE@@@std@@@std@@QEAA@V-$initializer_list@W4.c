/*
 * XREFs of ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x180151ED8
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x180129CB4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x1800A9C68 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x1802AD6F4 (-_Buy_nonzero@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

__int64 *__fastcall std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(__int64 *a1, __int64 a2, __int64 a3)
{
  const void *v3; // r14
  __int64 v5; // rbp
  signed __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *(const void **)a2;
  v5 = *(_QWORD *)(a2 + 8);
  *a1 = 0LL;
  v6 = v5 - (_QWORD)v3;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v6 >> 2 )
  {
    std::vector<enum _TDH_IN_TYPE>::_Buy_nonzero(a1, v6 >> 2);
    v7 = *a1;
    memmove_0((void *)*a1, v3, v6);
    v9 = 0LL;
    a1[1] = v7 + 4 * (v6 >> 2);
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v9);
  }
  return a1;
}
