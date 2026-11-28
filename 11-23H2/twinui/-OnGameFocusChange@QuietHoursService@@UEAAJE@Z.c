/*
 * XREFs of ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x1801138F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039C1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800414E4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1803512A8 (--1OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180351B84 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180351C90 (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnGameFocusChange(QuietHoursService *this, bool a2)
{
  int v4; // edx
  __int64 v6[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"OnGameFocusChange");
  v6[0] = (__int64)&QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  a2 = a2;
  QuietHoursServiceTraceProvider::OnGameFocusChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnGameFocusChange *)v6,
    a2);
  *((_BYTE *)this + 352) = a2;
  QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)((char *)this - 88));
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v6,
    v4);
  QuietHoursServiceTraceProvider::OnGameFocusChange::~OnGameFocusChange((QuietHoursServiceTraceProvider::OnGameFocusChange *)v6);
  return 0LL;
}
