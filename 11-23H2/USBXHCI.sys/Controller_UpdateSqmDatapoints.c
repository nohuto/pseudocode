/*
 * XREFs of Controller_UpdateSqmDatapoints
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoCleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Controller_UpdateSqmDatapoints(__int64 *a1)
{
  __int64 v1; // rdx
  NTSTATUS result; // eax
  USHORT v4; // r9
  int v5; // eax
  int v6; // r9d
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  char v10[8]; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF

  v1 = *a1;
  v13 = 0LL;
  v12 = 0;
  DestinationString = 0LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 384))(
             WdfDriverGlobals,
             v1,
             1LL,
             131103LL,
             0LL,
             &v13);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_15;
    }
    v4 = 58;
    goto LABEL_14;
  }
  RtlInitUnicodeString(&DestinationString, L"HCRestoreStateFailureCount");
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, int *))(WdfFunctions_01023 + 1920))(
         WdfDriverGlobals,
         v13,
         &DestinationString,
         &v12);
  v6 = *((_DWORD *)a1 + 120);
  if ( v5 >= 0 )
  {
    v6 += v12;
  }
  v12 = v6;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01023 + 1968))(
         WdfDriverGlobals,
         v13,
         &DestinationString);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v7;
    WPP_RECORDER_SF_d(
      (PVOID)a1[9],
      3u,
      4u,
      0x3Bu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v10);
  }
  RtlInitUnicodeString(&DestinationString, L"HCRecoveryCount");
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, int *))(WdfFunctions_01023 + 1920))(
         WdfDriverGlobals,
         v13,
         &DestinationString,
         &v12);
  v9 = *((_DWORD *)a1 + 119);
  if ( v8 >= 0 )
  {
    v9 += v12;
  }
  v12 = v9;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01023 + 1968))(
             WdfDriverGlobals,
             v13,
             &DestinationString);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 60;
LABEL_14:
    *(_DWORD *)v10 = result;
    result = WPP_RECORDER_SF_d(
               (PVOID)a1[9],
               3u,
               4u,
               v4,
               (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
               *(_QWORD *)v10);
  }
LABEL_15:
  if ( v13 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  return result;
}
