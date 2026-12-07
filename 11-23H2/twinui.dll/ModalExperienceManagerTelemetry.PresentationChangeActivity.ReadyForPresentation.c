/*
 * XREFs of ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
        ModalExperienceManagerTelemetry::PresentationChangeActivity *this,
        char a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  char v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  char *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = (_DWORD *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    v5 = *((_QWORD *)this + 6);
    v10 = 0;
    v8 = &v6;
    v6 = a2;
    v9 = 1;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804B817D,
      (const GUID *)(v5 + 8),
      0LL,
      3u,
      &v7);
  }
}
