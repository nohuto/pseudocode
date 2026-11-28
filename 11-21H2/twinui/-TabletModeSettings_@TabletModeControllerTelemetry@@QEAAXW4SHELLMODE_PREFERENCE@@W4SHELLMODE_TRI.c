/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800435B8
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800703B8 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall TabletModeControllerTelemetry::TabletModeSettings_(__int64 a1, int a2, int a3, char a4)
{
  bool BoolUSValueW; // r14
  __int64 v8; // rcx
  __int64 result; // rax
  _DWORD *v10; // rcx
  int v11; // ecx
  bool v12; // [rsp+38h] [rbp-49h] BYREF
  char v13; // [rsp+39h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  char v17[32]; // [rsp+58h] [rbp-29h] BYREF
  __int64 *v18; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+84h] [rbp+3h]
  int *v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+94h] [rbp+13h]
  char *v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+A0h] [rbp+1Fh]
  int v26; // [rsp+A4h] [rbp+23h]
  int *v27; // [rsp+A8h] [rbp+27h]
  int v28; // [rsp+B0h] [rbp+2Fh]
  int v29; // [rsp+B4h] [rbp+33h]
  bool *v30; // [rsp+B8h] [rbp+37h]
  int v31; // [rsp+C0h] [rbp+3Fh]
  int v32; // [rsp+C4h] [rbp+43h]

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  result = wil::details::static_lazy<WindowManagementLogging>::get(
             v8,
             _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v10 = *(_DWORD **)(result + 8);
  if ( *v10 > 5u )
  {
    result = tlgKeywordOn(v10, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v32 = 0;
      v29 = 0;
      v26 = 0;
      v23 = 0;
      v20 = 0;
      v30 = &v12;
      v31 = 1;
      v27 = &v14;
      v24 = &v13;
      v21 = &v15;
      v18 = &v16;
      v28 = 4;
      v25 = 1;
      v22 = 4;
      v12 = BoolUSValueW;
      v14 = a3;
      v13 = a4;
      v15 = a2;
      v16 = 2048LL;
      v19 = 8;
      return tlgWriteTransfer_EventWriteTransfer(v11, (int)&dword_1804C5501, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return result;
}
