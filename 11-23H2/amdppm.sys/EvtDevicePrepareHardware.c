/*
 * XREFs of EvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ProcLibDeviceStart
 *     RegisterWmi
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall EvtDevicePrepareHardware(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-10h]
  char v8[4]; // [rsp+28h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00120A8);
  *(_QWORD *)v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                    WdfDriverGlobals,
                    a1);
  *(_QWORD *)(v2 + 8) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                          WdfDriverGlobals,
                          a1);
  *(_QWORD *)(v2 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(
                           WdfDriverGlobals,
                           a1);
  v3 = ProcLibDeviceStart(v2);
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v3;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x17u,
      (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
      *(_DWORD *)v8);
  }
  v4 = RegisterWmi((_DWORD *)v2);
  v5 = v4;
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = v4;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x18u,
      (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
      v7);
  }
  return v5;
}
