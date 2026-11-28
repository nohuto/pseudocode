/*
 * XREFs of ??$_Construct_n@AEBQEAEAEBQEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBQEAE1@Z @ 0x18018D53C
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18012777C (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180015A5C (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180127C80 (-_Buy_nonzero@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Construct_n<unsigned char * const &,unsigned char * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  size_t v7; // rbx
  __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<unsigned char>::_Buy_nonzero(a1, a2);
    v7 = *a4 - (_QWORD)*a3;
    v8 = *a1;
    memmove_0((void *)*a1, *a3, v7);
    v10 = 0LL;
    a1[1] = v7 + v8;
    return std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v10);
  }
  return result;
}
