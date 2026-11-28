/*
 * XREFs of ??$_Resize@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CA698
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D134C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x1800CAEE8 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 */

void __fastcall std::vector<unsigned int>::_Resize<unsigned int>(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 v5; // rcx
  __int64 v6; // rax

  v3 = *a1;
  v5 = (a1[1] - *a1) >> 2;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
      return;
    if ( a2 > (a1[2] - v3) >> 2 )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1);
      return;
    }
    v6 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], a2 - v5, a3);
  }
  else
  {
    v6 = v3 + 4 * a2;
  }
  a1[1] = v6;
}
