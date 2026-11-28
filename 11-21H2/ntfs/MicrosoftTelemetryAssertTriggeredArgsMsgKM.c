/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48
 * Callers:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsCanAdministerVolume @ 0x1C01513F8 (NtfsCanAdministerVolume.c)
 *     NtfsGetEffectiveAccess @ 0x1C01CF614 (NtfsGetEffectiveAccess.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1C0228EA4 (NtfsIsDismountProtectedStateSepVolume.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C006FEAC (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"ntfs.sys", a2, a3, a4);
}
