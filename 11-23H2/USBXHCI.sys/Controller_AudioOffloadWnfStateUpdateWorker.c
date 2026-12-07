/*
 * XREFs of Controller_AudioOffloadWnfStateUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     WnfHelper_PublishUsbXhciAudioOffloadState
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

int __fastcall Controller_AudioOffloadWnfStateUpdateWorker(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  int v3; // edi
  int result; // eax
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v1,
         off_1C0065428);
  DynamicLock_Acquire(*(_QWORD *)(v2 + 648));
  v3 = *(unsigned __int8 *)(v2 + 840);
  DynamicLock_Release(*(_QWORD *)(v2 + 648));
  result = WnfHelper_PublishUsbXhciAudioOffloadState(v3);
  if ( result >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = v3;
      return WPP_RECORDER_SF_d(
               *(PVOID *)(v2 + 72),
               4u,
               4u,
               0x13Bu,
               (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
               *(_DWORD *)v6);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = result;
    *(_DWORD *)v5 = v3;
    return WPP_RECORDER_SF_dd(
             *(PVOID *)(v2 + 72),
             2u,
             4u,
             0x13Au,
             (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
             *(_DWORD *)v5,
             *(_DWORD *)v7);
  }
  return result;
}
