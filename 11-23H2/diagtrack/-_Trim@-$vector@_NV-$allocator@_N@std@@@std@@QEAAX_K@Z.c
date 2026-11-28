/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800E26FC
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x180137B38 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801E1FC8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_1801E1FC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r9
  int v5; // edx
  __int64 v6; // rcx

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<bool> too long");
  result = *a1;
  v4 = (a2 + 31) >> 5;
  if ( v4 < (a1[1] - *a1) >> 2 )
  {
    v6 = result + 4 * v4;
    if ( v6 != a1[1] )
      a1[1] = v6;
  }
  a1[3] = a2;
  v5 = a2 & 0x1F;
  if ( v5 )
    *(_DWORD *)(result + 4 * v4 - 4) &= (1 << v5) - 1;
  return result;
}
