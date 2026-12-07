/*
 * XREFs of FsRtlFreeAePushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCleanupAutoExpandPushLock
 */

void FsRtlFreeAePushLock(PVOID AePushLock)
{
  ExpCleanupAutoExpandPushLock((__int64)AePushLock);
  ExFreePoolWithTag(AePushLock, 0);
}
