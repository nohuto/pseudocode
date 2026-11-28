/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800D38D0
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CC12C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D3EA0 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800D3C5C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rsi
  char *v6; // rdx
  unsigned __int64 v7; // rsi
  char *v8; // rbp
  int v9; // edi

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  result = *a1;
  v5 = a2 + 31;
  v6 = (char *)a1[1];
  v7 = v5 >> 5;
  if ( v7 < (__int64)&v6[-*a1] >> 2 )
  {
    v8 = (char *)(result + 4 * v7);
    if ( v8 != v6 )
    {
      memmove_0((void *)(result + 4 * v7), v6, 0LL);
      result = (unsigned __int64)v8;
      a1[1] = (unsigned __int64)v8;
    }
  }
  a1[3] = a2;
  v9 = a2 & 0x1F;
  if ( v9 )
  {
    result = (unsigned int)((1 << v9) - 1);
    *(_DWORD *)(*a1 + 4 * v7 - 4) &= result;
  }
  return result;
}
