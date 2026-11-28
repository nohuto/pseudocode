/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpProcessInterruptReport @ 0x1C0005674 (HidpProcessInterruptReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpCollectionFreeUnreadReports @ 0x1C00127CC (HidpCollectionFreeUnreadReports.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C0020C3C (HIDSM_LogUnhandledEvent.c)
 *     HidpFdoCreateCollectionPdos @ 0x1C0032768 (HidpFdoCreateCollectionPdos.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014684 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"HidClass", a2, a3, a4);
}
