/*
 * XREFs of UnregisterDeviceClassNotifications
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 UnregisterDeviceClassNotifications()
{
  PVOID v0; // rbx
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v2; // rax
  struct _FAST_MUTEX *v3; // rcx
  __int64 result; // rax

  ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gMediaChangeMutex);
  v0 = gCDROMClassRegistrationEntry;
  if ( gCDROMClassRegistrationEntry )
  {
    gCDROMClassRegistrationEntry = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)gMediaChangeMutex);
    IoUnregisterPlugPlayNotification(v0);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gMediaChangeMutex);
  }
  while ( 1 )
  {
    Flink = gCDROMNotifyList.Flink;
    if ( gCDROMNotifyList.Flink->Blink != &gCDROMNotifyList
      || (v2 = gCDROMNotifyList.Flink->Flink, gCDROMNotifyList.Flink->Flink->Blink != gCDROMNotifyList.Flink) )
    {
      __fastfail(3u);
    }
    v3 = gMediaChangeMutex;
    gCDROMNotifyList.Flink = gCDROMNotifyList.Flink->Flink;
    v2->Blink = &gCDROMNotifyList;
    result = ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)v3);
    if ( Flink == &gCDROMNotifyList )
    {
      break;
    }
    IoUnregisterPlugPlayNotification(Flink[1].Blink);
    Win32FreePool(Flink);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gMediaChangeMutex);
  }
  return result;
}
