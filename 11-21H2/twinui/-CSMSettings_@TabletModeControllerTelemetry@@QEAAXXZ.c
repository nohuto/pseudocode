/*
 * XREFs of ?CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1803D9A04
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803DAEB0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::CSMSettings_(TabletModeControllerTelemetry *this)
{
  bool BoolUSValueW; // bl
  bool v2; // di
  bool v3; // si
  bool v4; // r14
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  bool v8; // [rsp+38h] [rbp-49h] BYREF
  bool v9; // [rsp+39h] [rbp-48h] BYREF
  bool v10; // [rsp+3Ah] [rbp-47h] BYREF
  bool v11; // [rsp+3Bh] [rbp-46h] BYREF
  __int64 v12; // [rsp+40h] [rbp-41h] BYREF
  char v13[32]; // [rsp+48h] [rbp-39h] BYREF
  __int64 *v14; // [rsp+68h] [rbp-19h]
  int v15; // [rsp+70h] [rbp-11h]
  int v16; // [rsp+74h] [rbp-Dh]
  bool *v17; // [rsp+78h] [rbp-9h]
  int v18; // [rsp+80h] [rbp-1h]
  int v19; // [rsp+84h] [rbp+3h]
  bool *v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+90h] [rbp+Fh]
  int v22; // [rsp+94h] [rbp+13h]
  bool *v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A4h] [rbp+23h]
  bool *v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+B0h] [rbp+2Fh]
  int v28; // [rsp+B4h] [rbp+33h]

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"AppIconInTouchImprovement",
                   0,
                   1);
  v2 = !SHRegGetBoolUSValueW(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"SearchBoxVisibleInTouchImprovement",
          0,
          0);
  v3 = SHRegGetBoolUSValueW(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FileExplorerInTouchImprovement",
         0,
         1);
  v4 = SHRegGetBoolUSValueW(L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"EnableDesktopModeAutoInvoke", 0, 1);
  v6 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   v5,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    if ( tlgKeywordOn((__int64)v6, 0x400000000000LL) )
    {
      v28 = 0;
      v25 = 0;
      v22 = 0;
      v19 = 0;
      v16 = 0;
      v26 = &v8;
      v23 = &v9;
      v20 = &v10;
      v17 = &v11;
      v14 = &v12;
      v8 = v4;
      v9 = v3;
      v10 = v2;
      v11 = BoolUSValueW;
      v12 = 2048LL;
      v27 = 1;
      v24 = 1;
      v21 = 1;
      v18 = 1;
      v15 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v7,
        (unsigned __int8 *)dword_1804C558C,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
}
