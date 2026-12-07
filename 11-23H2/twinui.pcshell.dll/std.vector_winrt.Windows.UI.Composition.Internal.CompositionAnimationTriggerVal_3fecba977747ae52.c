/*
 * XREFs of ??$emplace@AEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@@1@AEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Z
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IVector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@QEAAPEAUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@QEAU234567@AEBU234567@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??_GRegistrationData@Shell@Internal@Windows@winrt@@QEAAPEAXI@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

_QWORD *__fastcall std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::emplace<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner const &>(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // r15
  winrt::Windows::Foundation::IUnknown *v8; // rcx
  winrt::Windows::Foundation::IUnknown *v9; // rdi
  __int64 v10; // rax
  winrt::Windows::Foundation::IUnknown *v11; // rcx
  _QWORD v13[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    *a2 = std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Emplace_reallocate<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner const &>(
            a1,
            a3,
            a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      v8 = (winrt::Windows::Foundation::IUnknown *)a1[1];
      *v4 = *a4;
      winrt::Windows::Foundation::IUnknown::add_ref(v8);
      ++a1[1];
    }
    else
    {
      v13[0] = *a4;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v13);
      v9 = (winrt::Windows::Foundation::IUnknown *)(v4 - 1);
      v10 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v10;
      ++a1[1];
      while ( v9 != (winrt::Windows::Foundation::IUnknown *)a3 )
      {
        v11 = v9;
        v9 = (winrt::Windows::Foundation::IUnknown *)((char *)v9 - 8);
        winrt::Windows::Foundation::IUnknown::operator=(v11, v9);
      }
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)a3,
        (winrt::Windows::Foundation::IUnknown *)v13);
      winrt::Windows::Internal::Shell::RegistrationData::`scalar deleting destructor'((winrt::Windows::Internal::Shell::RegistrationData *)v13);
    }
    *a2 = a3;
  }
  return a2;
}
