/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x180085070
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039250 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18003C480 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeSettings_(__int64 a1, int a2, int a3, char a4)
{
  bool BoolUSValueW; // r14
  __int64 v8; // rcx
  __int64 *v9; // rax
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  bool v13; // [rsp+38h] [rbp-49h] BYREF
  char v14; // [rsp+39h] [rbp-48h] BYREF
  int v15; // [rsp+3Ch] [rbp-45h] BYREF
  int v16; // [rsp+40h] [rbp-41h] BYREF
  __int64 v17; // [rsp+48h] [rbp-39h] BYREF
  char v18[32]; // [rsp+58h] [rbp-29h] BYREF
  __int64 *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  int *v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+94h] [rbp+13h]
  char *v25; // [rsp+98h] [rbp+17h]
  int v26; // [rsp+A0h] [rbp+1Fh]
  int v27; // [rsp+A4h] [rbp+23h]
  int *v28; // [rsp+A8h] [rbp+27h]
  int v29; // [rsp+B0h] [rbp+2Fh]
  int v30; // [rsp+B4h] [rbp+33h]
  bool *v31; // [rsp+B8h] [rbp+37h]
  int v32; // [rsp+C0h] [rbp+3Fh]
  int v33; // [rsp+C4h] [rbp+43h]

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(
         v8,
         _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)v9[1];
  if ( *v10 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v33 = 0;
      v30 = 0;
      v27 = 0;
      v24 = 0;
      v21 = 0;
      v31 = &v13;
      v32 = 1;
      v28 = &v15;
      v25 = &v14;
      v22 = &v16;
      v19 = &v17;
      v29 = 4;
      v26 = 1;
      v23 = 4;
      v13 = BoolUSValueW;
      v15 = a3;
      v14 = a4;
      v16 = a2;
      v17 = 2048LL;
      v20 = 8;
      LOBYTE(v9) = tlgWriteTransfer_EventWriteTransfer(
                     v11,
                     (unsigned __int8 *)dword_1804C0BCF,
                     0LL,
                     0LL,
                     7u,
                     (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return (char)v9;
}
