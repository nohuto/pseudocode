/*
 * XREFs of Controller_WdfEvtDeviceReleaseHardware
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_ReleaseHardware
 *     Controller_IsSecureDevice
 *     Interrupter_ReleaseInterrupter
 *     Register_UnmapSecureMmio
 *     RootHub_ReleaseHardware
 *     SleepstudyHelper_UnregisterComponent
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_ReleaseHardware
 */

__int64 __fastcall Controller_WdfEvtDeviceReleaseHardware(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  unsigned int i; // esi
  void *v8; // rcx
  __int64 v9; // rbx

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x34u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 368));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 832));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 568));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 712));
  if ( *(_QWORD *)(v2 + 848) )
  {
    SleepstudyHelper_UnregisterComponent();
    *(_QWORD *)(v2 + 848) = 0LL;
  }
  RootHub_ReleaseHardware(*(_QWORD *)(v2 + 152), v3, v4);
  Command_ReleaseHardware(*(_QWORD *)(v2 + 144));
  XilDeviceSlot_ReleaseHardware(*(_QWORD *)(v2 + 136));
  v5 = *(_QWORD *)(v2 + 128);
  v6 = *(_QWORD **)(v5 + 32);
  if ( v6 )
  {
    for ( i = 0; i < *(_DWORD *)(v5 + 80); ++i )
    {
      if ( v6[i] )
      {
        Interrupter_ReleaseInterrupter(v6[i]);
        v6 = *(_QWORD **)(v5 + 32);
      }
    }
    ExFreePoolWithTag(v6, 'ICHX');
    *(_QWORD *)(v5 + 32) = 0LL;
  }
  v8 = *(void **)(v5 + 56);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'ICHX');
    *(_QWORD *)(v5 + 56) = 0LL;
  }
  v9 = *(_QWORD *)(v2 + 88);
  if ( *(_QWORD *)(v9 + 24) )
  {
    if ( Controller_IsSecureDevice(*(_QWORD *)(v9 + 8)) )
    {
      Register_UnmapSecureMmio(v9);
    }
    MmUnmapIoSpace(*(PVOID *)(v9 + 24), *(unsigned int *)(v9 + 20));
    *(_BYTE *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_QWORD *)(v9 + 64) = 0LL;
    *(_QWORD *)(v9 + 72) = 0LL;
  }
  if ( !*(_BYTE *)(v2 + 16) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v2 + 8));
  }
  return 0LL;
}
