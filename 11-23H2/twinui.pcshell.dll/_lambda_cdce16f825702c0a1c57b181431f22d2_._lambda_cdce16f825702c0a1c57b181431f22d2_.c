/*
 * XREFs of _lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2_
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cdce16f825702c0a1c57b181431f22d2_____lambda_cdce16f825702c0a1c57b181431f22d2___
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)a1,
    a2);
  *(_QWORD *)a1 = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 320), (winrt::impl **)(a2 + 320));
  *(_BYTE *)(a1 + 328) = *(_BYTE *)(a2 + 328);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
    (winrt::Windows::Foundation::IUnknown *)(a1 + 336),
    (RTL_SRWLOCK *)(a2 + 336));
  *(_BYTE *)(a1 + 344) = *(_BYTE *)(a2 + 344);
  v4 = (_QWORD *)(a2 + 352);
  *(_QWORD *)(a1 + 352) = 0LL;
  if ( a1 + 352 != a2 + 352 )
  {
    *(_QWORD *)(a1 + 352) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 360) = *(_QWORD *)(a2 + 360);
  return a1;
}
