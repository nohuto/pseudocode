/*
 * XREFs of rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 * Callees:
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMLockExclusive
 */

void __fastcall rimDoHandleAnyPnpRemovePendingDevicesWorkItem(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 24);
  RIMLockExclusive((PULONG_PTR)(v1 + 760));
  *(_DWORD *)(v1 + 1116) = 0;
  *(_QWORD *)(v1 + 768) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 760), 0);
  KeLeaveCriticalRegion();
  rimHandleAnyPnpRemovePendingDevices(v1);
}
