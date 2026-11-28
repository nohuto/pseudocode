/*
 * XREFs of ??$_Construct_n@AEBQEAKAEBQEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z @ 0x18018D5F4
 * Callers:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C2D8 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180016D1C (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800A06D0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Construct_n<unsigned long * const &,unsigned long * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  signed __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(a1, a2);
    v7 = *a4 - (_QWORD)*a3;
    v8 = *a1;
    memmove_0((void *)*a1, *a3, v7);
    v10 = 0LL;
    a1[1] = v8 + 4 * (v7 >> 2);
    return std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v10);
  }
  return result;
}
