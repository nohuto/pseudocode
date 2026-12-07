/*
 * XREFs of ??$_Resize@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z
 */

void __fastcall std::vector<unsigned int>::_Resize<unsigned int>(const void **a1, unsigned __int64 a2, _DWORD *a3)
{
  char *v3; // r9
  unsigned __int64 v5; // rcx
  char *v6; // rax

  v3 = (char *)*a1;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
    {
      return;
    }
    if ( a2 > ((_BYTE *)a1[2] - v3) >> 2 )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, a2, a3);
      return;
    }
    v6 = (char *)std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], a2 - v5, a3);
  }
  else
  {
    v6 = &v3[4 * a2];
  }
  a1[1] = v6;
}
