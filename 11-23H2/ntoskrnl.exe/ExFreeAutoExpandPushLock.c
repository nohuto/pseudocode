/*
 * XREFs of ExFreeAutoExpandPushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCleanupAutoExpandPushLock
 */

void __fastcall ExFreeAutoExpandPushLock(PVOID P)
{
  ExpCleanupAutoExpandPushLock((__int64)P);
  ExFreePoolWithTag(P, 0);
}
