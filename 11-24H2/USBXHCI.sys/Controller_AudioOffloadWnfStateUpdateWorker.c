/*
 * XREFs of Controller_AudioOffloadWnfStateUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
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

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v1,
         off_14006F310);
  DynamicLock_Acquire(*(_QWORD *)(v2 + 1216));
  v3 = *(unsigned __int8 *)(v2 + 1408);
  DynamicLock_Release(*(_QWORD *)(v2 + 1216));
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
               0x16Cu,
               (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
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
             0x16Bu,
             (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
             *(_DWORD *)v5,
             *(_DWORD *)v7);
  }
  return result;
}
