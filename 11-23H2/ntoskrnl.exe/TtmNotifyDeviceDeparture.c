/*
 * XREFs of TtmNotifyDeviceDeparture
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiAcquireCurrentSession
 *     TtmiLogDeviceDepartureNotified
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByToken
 */

char __fastcall TtmNotifyDeviceDeparture(int a1, __int64 a2)
{
  char DeviceByToken; // bl
  int v5; // eax
  int v6; // edx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  DeviceByToken = 0;
  v5 = TtmiAcquireCurrentSession(&v9);
  if ( v5 >= 0 )
  {
    DeviceByToken = TtmpFindDeviceByToken(v9, a1, a2, &v10);
    if ( DeviceByToken )
    {
      v6 = *(_DWORD *)(v10 + 600);
      if ( (v6 & 4) == 0 )
      {
        v7 = v9;
        *(_DWORD *)(v10 + 600) = v6 | 4;
        TtmiScheduleSessionWorker(v7, 1);
      }
    }
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    TtmiLogError("TtmNotifyDeviceDeparture", 623, v5, v5);
  }
  return TtmiLogDeviceDepartureNotified(a1, a2, DeviceByToken);
}
