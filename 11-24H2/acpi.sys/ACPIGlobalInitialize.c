/*
 * XREFs of ACPIGlobalInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGetUsedDebuggingDevices
 *     ACPILoadFindRSDT
 *     WPP_RECORDER_SF_q
 */

void *ACPIGlobalInitialize()
{
  __int64 RSDT; // rbx

  AcpiHalDispatchTable = 1094930505;
  qword_140088C78 = (__int64)ACPIGpeHalEnableDisableEvents;
  dword_140088C74 = 2;
  qword_140088C80 = (__int64)ACPIEnableInitializeACPI;
  qword_140088C88 = (__int64)ACPIWakeEnableWakeEvents;
  qword_140088C90 = (__int64)ACPIWakeMarkHiberPhase;
  ((void (__fastcall *)(int *, __int64 *))HalDispatchTable->HalInitPowerManagement)(
    &AcpiHalDispatchTable,
    &PmHalDispatchTable);
  RSDT = ACPILoadFindRSDT();
  if ( !RSDT )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 1uLL, 0LL, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Eu,
      &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
      RSDT);
  }
  *((_BYTE *)AcpiInformation + 84) = 1;
  *(_QWORD *)AcpiInformation = RSDT;
  ACPIGetUsedDebuggingDevices();
  return AcpiInformation;
}
