/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpProcessInterruptReport @ 0x1C0005684 (HidpProcessInterruptReport.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpCollectionFreeUnreadReports @ 0x1C0012A44 (HidpCollectionFreeUnreadReports.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C00213E0 (HIDSM_LogUnhandledEvent.c)
 *     HidpFdoCreateCollectionPdos @ 0x1C0032510 (HidpFdoCreateCollectionPdos.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014BD8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"HidClass", a2, a3, a4);
}
