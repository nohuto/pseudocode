/*
 * XREFs of _winrt::impl::root_implements_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager_winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager_::get_weak_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::root_implements_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager_winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager_::get_weak_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(*(__int64 **)(a2 + 88));
  }
  return result;
}
