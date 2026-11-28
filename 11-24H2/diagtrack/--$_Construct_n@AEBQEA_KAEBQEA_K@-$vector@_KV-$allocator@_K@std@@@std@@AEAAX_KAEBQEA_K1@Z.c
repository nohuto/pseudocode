/*
 * XREFs of ??$_Construct_n@AEBQEA_KAEBQEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z @ 0x18018D6E8
 * Callers:
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x180134EC8 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x1801358FC (-_Buy_nonzero@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::_Construct_n<unsigned __int64 * const &,unsigned __int64 * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  signed __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    std::vector<unsigned __int64>::_Buy_nonzero(a1, a2);
    v7 = *a4 - (_QWORD)*a3;
    v8 = *a1;
    memmove_0((void *)*a1, *a3, v7);
    result = v8 + 8 * (v7 >> 3);
    a1[1] = result;
  }
  return result;
}
