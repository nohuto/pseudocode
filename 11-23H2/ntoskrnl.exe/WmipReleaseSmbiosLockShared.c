/*
 * XREFs of WmipReleaseSmbiosLockShared
 * Callers:
 *     PoBroadcastSystemState
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

_QWORD *WmipReleaseSmbiosLockShared()
{
  ExReleaseResourceLite(&WmipSMBiosLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
