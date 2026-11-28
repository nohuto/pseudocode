/*
 * XREFs of ?OnDevicePostureChange@CImmersiveWindowMessageService@@AEAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@3456@@Z @ 0x1803E9460
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18005EA74 (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::OnDevicePostureChange(
        CImmersiveWindowMessageService *this,
        struct Windows::UI::Internal::Input::IDevicePosture *a2,
        struct Windows::UI::Internal::Input::IDevicePostureChangedArgs *a3)
{
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  bool Buffer; // [rsp+30h] [rbp-48h] BYREF
  bool v9; // [rsp+31h] [rbp-47h] BYREF
  int v10; // [rsp+34h] [rbp-44h] BYREF
  char v11[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-18h]
  int v14; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  (*(void (__fastcall **)(struct Windows::UI::Internal::Input::IDevicePostureChangedArgs *, int *))(*(_QWORD *)a3 + 48LL))(
    a3,
    &v10);
  Buffer = v10 == 1;
  v4 = (_DWORD *)wil::details::static_lazy<WindowMessageServiceLogging>::get(
                   v3,
                   (void (__cdecl *)())_lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    v14 = 0;
    v9 = Buffer;
    v13 = 1;
    v12 = &v9;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804C2B02,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  }
  v5 = RtlPublishWnfStateData(WNF_TMCN_ISTABLETPOSTURE, 0LL, &Buffer, 1u, 0LL);
  v6 = v5 | 0x10000000;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x292,
    (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
    (const char *)v6);
  return v6;
}
