/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 24),
    a2 + 8,
    *(_DWORD *)(a2 + 40) != 0);
  *(_QWORD *)(a1 + 24) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 328);
  *(_QWORD *)a1 = off_18047BA18;
  return a1;
}
