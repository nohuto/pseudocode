/*
 * XREFs of ??$_Assign_range@PEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXPEBUUri@Foundation@Windows@winrt@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUUri@Foundation@Windows@winrt@@@2@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBUUri@Foundation@Windows@winrt@@PEAU1234@@std@@YAPEAUUri@Foundation@Windows@winrt@@PEBU1234@0PEAU1234@@Z
 *     ??$_Destroy_range@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAXPEAUUri@Foundation@Windows@winrt@@QEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<winrt::Windows::Foundation::Uri>::_Assign_range<winrt::Windows::Foundation::Uri const *>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  unsigned __int64 v6; // rcx
  winrt::Windows::Foundation::IUnknown *v7; // r8
  unsigned __int64 v8; // r9
  winrt::Windows::Foundation::IUnknown *v9; // rdi
  winrt::Windows::Foundation::IUnknown *i; // rbx
  winrt::Windows::Foundation::IUnknown *v11; // rcx
  winrt::Windows::Foundation::IUnknown *v12; // rdx

  v6 = (a3 - a2) >> 3;
  v7 = *(winrt::Windows::Foundation::IUnknown **)a1;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v6 <= v8 )
  {
    i = (winrt::Windows::Foundation::IUnknown *)((char *)v7 + 8 * v6);
    std::_Copy_unchecked<winrt::Windows::Foundation::Uri const *,winrt::Windows::Foundation::Uri *>(a2, a3, v7);
    v12 = *(winrt::Windows::Foundation::IUnknown **)(a1 + 8);
    v11 = i;
  }
  else
  {
    if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
    {
      std::vector<winrt::Windows::Foundation::Uri>::_Clear_and_reserve_geometric(a1, v6);
      v8 = 0LL;
    }
    v9 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8 * v8);
    std::_Copy_unchecked<winrt::Windows::Foundation::Uri const *,winrt::Windows::Foundation::Uri *>(
      a2,
      v9,
      *(winrt::Windows::Foundation::IUnknown **)a1);
    for ( i = *(winrt::Windows::Foundation::IUnknown **)(a1 + 8);
          ;
          i = (winrt::Windows::Foundation::IUnknown *)((char *)i + 8) )
    {
      v11 = i;
      if ( v9 == a3 )
      {
        break;
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
        i,
        (RTL_SRWLOCK *)v9);
      v9 = (winrt::Windows::Foundation::IUnknown *)((char *)v9 + 8);
    }
    v12 = i;
  }
  std::_Destroy_range<std::allocator<winrt::Windows::Foundation::Uri>>(v11, v12);
  *(_QWORD *)(a1 + 8) = i;
}
