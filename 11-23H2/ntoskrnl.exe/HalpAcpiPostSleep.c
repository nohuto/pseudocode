/*
 * XREFs of HalpAcpiPostSleep
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwWrite
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpCheckFixedWakeSources
 *     HalpCheckLowMemoryPostSleep
 *     HalpHvNotifyDebugDeviceAvailable
 *     HalpInterruptReinitialize
 *     HalpPiix4Detect
 *     HalpResetSBF
 *     HalpRestoreDmaControllerState
 *     HalpRestoreNvsArea
 *     HalpSetClockAfterSleep
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitializeVpptClockTimer
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSwitchStallSource
 */

char __fastcall HalpAcpiPostSleep(unsigned int a1)
{
  __int16 v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  REGHANDLE v9; // rdi
  __int64 v10; // rcx
  _WORD v12[2]; // [rsp+30h] [rbp-50h] BYREF
  _WORD v13[2]; // [rsp+34h] [rbp-4Ch] BYREF
  int v14; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+3Ch] [rbp-44h] BYREF
  int v16; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  int *v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int *v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  v15 = 0;
  v16 = 0;
  v14 = 0;
  v12[0] = 0;
  v13[0] = 0;
  if ( (HalpPlatformFlags & 1) != 0 )
  {
    HalpCheckFixedWakeSources();
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140C62138 >> 1, (__int64)v13, 2u, 0LL);
      v2 = v13[0];
      v12[0] = v13[0];
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140C62138 >> 1, (__int64)v13, 2u, 0LL);
        v2 = v12[0] | v13[0];
      }
      v12[0] = v2 & 0xFBFF;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140C62138 >> 1, (__int64)v12, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140C62138 >> 1, (__int64)v12, 2u, 0LL);
      }
    }
  }
  HalpCheckLowMemoryPostSleep(&v15, &v16, &v14);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpSetClockAfterSleep(v4, v3, v5, v6);
  }
  HalpTimerRestorePerformanceCounter();
  HalpTimerSwitchStallSource(0);
  HIBYTE(HalpWakeupState) = 0;
  *(_DWORD *)HalpWakeVector = 0;
  HalpInterruptReinitialize(a1, v7, v8);
  if ( !HalpResumeFromHibernate )
  {
    ((void (__fastcall *)(_QWORD))off_140C01BD0)(((a1 >> 8) & 0xF) + 1);
    if ( HalpHvCpuManager )
    {
      HalpHvNotifyDebugDeviceAvailable();
    }
  }
  if ( v14 )
  {
    if ( HalpDiagnosticEventsRegistered )
    {
      v9 = HalpDiagnosticEventHandle;
      if ( EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION) )
      {
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&v14;
        v19 = 4LL;
        v18 = &v15;
        v21 = 4LL;
        v20 = &v16;
        EtwWrite(v9, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION, 0LL, 3u, &UserData);
      }
    }
  }
  if ( (HalpSleepContext & 0x4000) != 0 )
  {
    if ( KdComPortInUse )
    {
      KdInitialize(4LL, 0LL, 0LL);
    }
    HalpRestoreDmaControllerState();
  }
  HalpTimerInitializeVpptClockTimer();
  HalpTimerEnableHypervisorTimer();
  HalpPiix4Detect(0);
  if ( !HalpResumeFromHibernate )
  {
    ((void (__fastcall *)(_QWORD))off_140C01AD0[0])(((a1 >> 8) & 0xF) + 1);
  }
  v10 = PmAcpiDispatchTable;
  LOBYTE(v10) = 1;
  (*(void (__fastcall **)(__int64))(PmAcpiDispatchTable + 8))(v10);
  HalpRestoreNvsArea();
  HalpResetSBF();
  return 1;
}
