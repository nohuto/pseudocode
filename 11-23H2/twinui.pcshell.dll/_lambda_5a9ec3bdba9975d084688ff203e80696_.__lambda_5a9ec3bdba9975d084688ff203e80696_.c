/*
 * XREFs of _lambda_5a9ec3bdba9975d084688ff203e80696_::__lambda_5a9ec3bdba9975d084688ff203e80696_
 * Callers:
 *     ?OnInputAppPropertyChanged@TouchKeyboardExperienceManager@@AEAAJPEAUHSTRING__@@0@Z
 *     _TouchKeyboardExperienceManager::OnInputAppPropertyChanged_::_1_::dtor$3
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a9ec3bdba9975d084688ff203e80696___::_CTaskWrapper__lambda_5a9ec3bdba9975d084688ff203e80696___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_5a9ec3bdba9975d084688ff203e80696_::__lambda_5a9ec3bdba9975d084688ff203e80696_(__int64 *a1)
{
  std::wstring::_Tidy_deallocate((__int64)(a1 + 6));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 2));
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
