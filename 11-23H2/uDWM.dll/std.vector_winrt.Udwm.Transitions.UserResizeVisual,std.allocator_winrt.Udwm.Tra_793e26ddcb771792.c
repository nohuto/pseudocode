/*
 * XREFs of ??$_Assign_range@PEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAXPEBUUserResizeVisual@Transitions@Udwm@winrt@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@@winrt@@QEAAXU?$array_view@$$CBUUserResizeVisual@Transitions@Udwm@winrt@@@2@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBUUserResizeVisual@Transitions@Udwm@winrt@@PEAU1234@@std@@YAPEAUUserResizeVisual@Transitions@Udwm@winrt@@PEBU1234@0PEAU1234@@Z
 *     ??$_Destroy_range@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAXPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Udwm::Transitions::UserResizeVisual *__fastcall std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Assign_range<winrt::Udwm::Transitions::UserResizeVisual const *>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  unsigned __int64 v6; // rcx
  winrt::Windows::Foundation::IUnknown *v7; // r8
  unsigned __int64 v8; // r9
  winrt::Windows::Foundation::IUnknown *v9; // rdi
  winrt::Windows::Foundation::IUnknown *i; // rbx
  winrt::Udwm::Transitions::UserResizeVisual *v11; // rcx
  winrt::Udwm::Transitions::UserResizeVisual *v12; // rdx
  winrt::Udwm::Transitions::UserResizeVisual *result; // rax

  v6 = (a3 - a2) >> 3;
  v7 = *(winrt::Windows::Foundation::IUnknown **)a1;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v6 <= v8 )
  {
    i = (winrt::Windows::Foundation::IUnknown *)((char *)v7 + 8 * v6);
    std::_Copy_unchecked<winrt::Udwm::Transitions::UserResizeVisual const *,winrt::Udwm::Transitions::UserResizeVisual *>(
      a2,
      a3,
      v7);
    v12 = *(winrt::Udwm::Transitions::UserResizeVisual **)(a1 + 8);
    v11 = i;
  }
  else
  {
    if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
    {
      std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Clear_and_reserve_geometric(a1, v6);
      v8 = 0LL;
    }
    v9 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8 * v8);
    std::_Copy_unchecked<winrt::Udwm::Transitions::UserResizeVisual const *,winrt::Udwm::Transitions::UserResizeVisual *>(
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
      *(_QWORD *)i = *(_QWORD *)v9;
      winrt::Windows::Foundation::IUnknown::add_ref(i);
      v9 = (winrt::Windows::Foundation::IUnknown *)((char *)v9 + 8);
    }
    v12 = i;
  }
  result = std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(v11, v12);
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
