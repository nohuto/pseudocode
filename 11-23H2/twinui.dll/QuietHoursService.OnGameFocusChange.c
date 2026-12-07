/*
 * XREFs of ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnGameFocusChange(QuietHoursService *this, char a2)
{
  int v4; // edx
  volatile signed __int32 *v6[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"OnGameFocusChange");
  v6[0] = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  a2 = a2 != 0;
  QuietHoursServiceTraceProvider::OnGameFocusChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnGameFocusChange *)v6,
    a2);
  *((_BYTE *)this + 352) = a2;
  QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)((char *)this - 88));
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v6,
    v4);
  QuietHoursServiceTraceProvider::OnGameFocusChange::~OnGameFocusChange(v6);
  return 0LL;
}
