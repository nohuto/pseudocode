/*
 * XREFs of ??0_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@AEBV?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@0AEBV?$ComPtr@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@AEBVNotificationInvoke@SoftLandingTelemetry@@@Z
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall _lambda_529174b9c06bd6285a83d3323f85d804_::_lambda_529174b9c06bd6285a83d3323f85d804_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 1;
  v6 = *a3;
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = v6;
  *(_BYTE *)(a1 + 24) = 0;
  *a3 = 0LL;
  *((_BYTE *)a3 + 8) = 1;
  v7 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v7 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 12), (volatile int *)a2);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 40),
    a5);
  *(_QWORD *)(a1 + 40) = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  return a1;
}
