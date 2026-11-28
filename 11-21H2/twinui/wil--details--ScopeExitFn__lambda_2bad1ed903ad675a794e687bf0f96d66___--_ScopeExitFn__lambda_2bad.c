/*
 * XREFs of wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x18014A5F8
 * Callers:
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x18014F89D (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        __int64 *a1)
{
  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
  }
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
}
