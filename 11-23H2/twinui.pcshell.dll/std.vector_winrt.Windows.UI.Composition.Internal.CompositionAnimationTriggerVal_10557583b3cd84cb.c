/*
 * XREFs of ??$_Assign_range@PEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEAAXPEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@2@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@PEAU123456@@std@@YAPEAUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@PEBU123456@0PEAU123456@@Z
 *     ??$_Destroy_range@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@YAXPEAUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@QEAU123456@AEAV?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Internal::Shell::RegistrationData *__fastcall std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Assign_range<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner const *>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  unsigned __int64 v6; // rcx
  winrt::Windows::Foundation::IUnknown *v7; // r8
  unsigned __int64 v8; // r9
  winrt::Windows::Foundation::IUnknown *v9; // rdi
  winrt::Windows::Foundation::IUnknown *i; // rbx
  winrt::Windows::Internal::Shell::RegistrationData *v11; // rcx
  winrt::Windows::Internal::Shell::RegistrationData *v12; // rdx
  winrt::Windows::Internal::Shell::RegistrationData *result; // rax

  v6 = (a3 - a2) >> 3;
  v7 = *(winrt::Windows::Foundation::IUnknown **)a1;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v6 <= v8 )
  {
    i = (winrt::Windows::Foundation::IUnknown *)((char *)v7 + 8 * v6);
    std::_Copy_unchecked<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner const *,winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner *>(
      a2,
      a3,
      v7);
    v12 = *(winrt::Windows::Internal::Shell::RegistrationData **)(a1 + 8);
    v11 = i;
  }
  else
  {
    if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
    {
      std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Clear_and_reserve_geometric(
        a1,
        v6);
      v8 = 0LL;
    }
    v9 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8 * v8);
    std::_Copy_unchecked<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner const *,winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner *>(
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
  result = std::_Destroy_range<std::allocator<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>>(
             v11,
             v12);
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
