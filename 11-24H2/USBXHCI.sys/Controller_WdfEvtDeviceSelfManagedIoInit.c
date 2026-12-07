/*
 * XREFs of Controller_WdfEvtDeviceSelfManagedIoInit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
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
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int *v6; // rax
  char v8[8]; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  *(_BYTE *)(v2 + 16) = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 5u, 4u, 0x37u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, a1);
  }
  if ( Controller_InUseByDebugger((_QWORD *)v2) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v2 + 72),
        4u,
        4u,
        0x38u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        a1);
    }
    v3 = PoRegisterPowerSettingCallback(
           0LL,
           &GUID_LOW_POWER_EPOCH,
           (PPOWER_SETTING_CALLBACK)Controller_LPEEnterExitCallback,
           (PVOID)v2,
           (PVOID *)(v2 + 1152));
    if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v2 + 72),
        3u,
        4u,
        0x39u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v8);
    }
  }
  Controller_SetDeviceDescription(v2);
  Controller_PopulateHardwareVerifierFlags(v2);
  Controller_PopulateDeviceFlags(v2, v4, v5);
  if ( _bittest64((const signed __int64 *)(v2 + 736), 0x22u) )
  {
    v6 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(v2 + 120), 0x200u, v2, 0x31727443u);
    *(_QWORD *)(v2 + 856) = v6;
    if ( !v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v2 + 72),
        3u,
        4u,
        0x3Au,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        a1);
    }
  }
  return 0LL;
}
