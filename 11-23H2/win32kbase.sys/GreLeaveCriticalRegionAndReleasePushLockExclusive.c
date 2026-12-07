/*
 * XREFs of GreLeaveCriticalRegionAndReleasePushLockExclusive
 * Callers:
 *     ?Allocate@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Free@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall GreLeaveCriticalRegionAndReleasePushLockExclusive(unsigned __int64 *a1)
{
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
}
