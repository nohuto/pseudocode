/*
 * XREFs of PopFxDestroyDripsBlockingDeviceList
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogTakeAction
 *     PopFxBuildDripsBlockingDeviceList
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     IoLockUnlockPnpDeviceTree
 *     KeLeaveCriticalRegionThread
 *     PopFxReleaseDevice
 */

void __fastcall PopFxDestroyDripsBlockingDeviceList(_QWORD *a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  void *v4; // rcx

  while ( 1 )
  {
    v2 = (__int64 *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    if ( (_QWORD *)v2[1] != a1 || (v3 = *v2, *(__int64 **)(*v2 + 8) != v2) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    v4 = (void *)v2[3];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'MXFP');
      v2[3] = 0LL;
      *((_DWORD *)v2 + 8) = 0;
    }
    PopFxReleaseDevice((__int64)(v2 - 109));
  }
  ExReleasePushLockEx(&PopFxBlockingDeviceListLock, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  IoLockUnlockPnpDeviceTree(0);
}
