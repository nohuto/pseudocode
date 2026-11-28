/*
 * XREFs of ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800D2534
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D134C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D2614 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D28F0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::vector<bool>::end(unsigned __int64 *a1, _OWORD *a2)
{
  unsigned __int64 *v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // r9
  __int64 v5; // rax
  _OWORD *result; // rax

  v2 = (unsigned __int64 *)a2 + 1;
  v3 = a1[3];
  *a2 = *a1;
  if ( v3 >= 0 || *v2 >= -v3 )
  {
    v4 = *v2 + v3;
    v5 = 4 * (v4 >> 5);
  }
  else
  {
    v4 = *v2 + v3;
    v5 = -4LL - 4 * (~v4 >> 5);
  }
  *(_QWORD *)a2 += v5;
  result = a2;
  *v2 = v4;
  *v2 = v4 & 0x1F;
  return result;
}
