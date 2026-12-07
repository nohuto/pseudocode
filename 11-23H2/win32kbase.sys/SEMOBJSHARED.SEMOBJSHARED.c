/*
 * XREFs of ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 * Callers:
 *     EngUpdateDeviceSurface
 *     GreIsDisconnectDeviceAttached
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

SEMOBJSHARED *__fastcall SEMOBJSHARED::SEMOBJSHARED(SEMOBJSHARED *this, HSEMAPHORE a2)
{
  *(_QWORD *)this = a2;
  if ( a2 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(a2);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *(_QWORD *)this);
  return this;
}
