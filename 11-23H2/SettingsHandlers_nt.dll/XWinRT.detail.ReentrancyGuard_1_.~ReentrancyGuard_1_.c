/*
 * XREFs of ??1?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@XZ
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::Clear_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::ReplaceAll_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$0
 * Callees:
 *     <none>
 */

_DWORD *__fastcall XWinRT::detail::ReentrancyGuard<1>::~ReentrancyGuard<1>(__int64 a1)
{
  _DWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    result = *(_DWORD **)(a1 + 8);
    *result = 0;
  }
  return result;
}
