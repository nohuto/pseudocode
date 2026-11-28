/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType______Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____const_&_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____::permission__::_1_::dtor$0 @ 0x18032FE0E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801465F8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType______Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____const___Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____::permission__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 80));
  }
  return result;
}
