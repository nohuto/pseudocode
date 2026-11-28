/*
 * XREFs of ?empty@?$vector@_NV?$allocator@_N@std@@@std@@QEBA_NXZ @ 0x1800D2524
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D134C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::vector<bool>::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 24) == 0LL;
}
