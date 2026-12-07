/*
 * XREFs of Controller_WdfEvtDeviceSelfManagedIoInit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CommonBuffer_AcquireBuffer
 *     Controller_InUseByDebugger
 *     Controller_PopulateDeviceFlags
 *     Controller_PopulateHardwareVerifierFlags
 *     Controller_SetDeviceDescription
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Controller_WdfEvtDeviceSelfManagedIoInit(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  NTSTATUS v6; // eax
  unsigned int *v7; // rax
  char v8[8]; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  *(_BYTE *)(v2 + 16) = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 5u, 4u, 0x36u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  if ( Controller_InUseByDebugger((_QWORD *)v2) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v2 + 72),
        4u,
        4u,
        0x37u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        a1);
    }
    v6 = PoRegisterPowerSettingCallback(
           0LL,
           &GUID_LOW_POWER_EPOCH,
           Controller_LPEEnterExitCallback,
           (PVOID)v2,
           (PVOID *)(v2 + 592));
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v2 + 72),
        3u,
        4u,
        0x38u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v8);
    }
  }
  Controller_SetDeviceDescription(v2);
  Controller_PopulateHardwareVerifierFlags(v2);
  Controller_PopulateDeviceFlags(v2, v3, v4);
  if ( _bittest64((const signed __int64 *)(v2 + 336), 0x22u) )
  {
    v7 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(v2 + 120), 0x200u, v2, 0x31727443u);
    *(_QWORD *)(v2 + 456) = v7;
    if ( !v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v2 + 72),
        3u,
        4u,
        0x39u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        a1);
    }
  }
  return 0LL;
}
