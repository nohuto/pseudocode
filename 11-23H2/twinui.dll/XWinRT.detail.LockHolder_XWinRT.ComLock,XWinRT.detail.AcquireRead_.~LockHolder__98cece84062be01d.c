/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0___::GetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0___::GetMany_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0___::IndexOf_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::FeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::FeedbackItem___0_1_0___::GetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::FeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::FeedbackItem___0_1_0___::GetMany_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::FeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::FeedbackItem___0_1_0___::IndexOf_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____::GetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____::GetMany_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____::IndexOf_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0___::GetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0___::GetMany_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0___::IndexOf_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
    {
      --LODWORD(v3->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v3);
    }
    *a1 = 0LL;
  }
}
