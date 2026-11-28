/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800EC41C
 * Callers:
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800EC1EC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801D6AF4 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rsi
  char *v6; // rdx
  unsigned __int64 v7; // rsi
  int v8; // edi
  char *v9; // rbp

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<bool> too long");
  result = *a1;
  v5 = a2 + 31;
  v6 = (char *)a1[1];
  v7 = v5 >> 5;
  if ( v7 < (__int64)&v6[-*a1] >> 2 )
  {
    v9 = (char *)(result + 4 * v7);
    if ( v9 != v6 )
    {
      memmove_0((void *)(result + 4 * v7), v6, 0LL);
      result = (unsigned __int64)v9;
      a1[1] = (unsigned __int64)v9;
    }
  }
  a1[3] = a2;
  v8 = a2 & 0x1F;
  if ( v8 )
  {
    result = (unsigned int)((1 << v8) - 1);
    *(_DWORD *)(*a1 + 4 * v7 - 4) &= result;
  }
  return result;
}
