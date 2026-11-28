/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0072BC0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0072C24 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"ntfs.sys", a2, a3, a4);
}
