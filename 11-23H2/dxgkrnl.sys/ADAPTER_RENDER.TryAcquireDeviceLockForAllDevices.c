/*
 * XREFs of ?TryAcquireDeviceLockForAllDevices@ADAPTER_RENDER@@QEAAEW4DXGADAPTER_DEVICELISTTYPE@@@Z
 * Callers:
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall ADAPTER_RENDER::TryAcquireDeviceLockForAllDevices(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 *v4; // rbx
  unsigned __int64 *v5; // rsi
  unsigned __int64 *i; // rbx

  v2 = 48LL;
  v3 = 160LL;
  if ( a2 != 1 )
  {
    v2 = 24LL;
  }
  v4 = (unsigned __int64 *)(a1 + v2);
  if ( a2 != 1 )
  {
    v3 = 144LL;
  }
  v5 = (unsigned __int64 *)(a1 + v3);
  KeEnterCriticalRegion();
  if ( ExTryAcquirePushLockExclusiveEx(v4, 0) )
  {
    v4[1] = (unsigned __int64)KeGetCurrentThread();
    for ( i = (unsigned __int64 *)*v5; i != v5 && i; i = (unsigned __int64 *)*i )
    {
      if ( !ExAcquireResourceExclusiveLite((PERESOURCE)i[17], 0) || !ExTryAcquirePushLockExclusiveEx(i + 18, 0) )
      {
        return 0;
      }
      i[19] = (unsigned __int64)KeGetCurrentThread();
    }
    return 1;
  }
  else
  {
    KeLeaveCriticalRegion();
    return 0;
  }
}
