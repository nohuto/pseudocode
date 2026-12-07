/*
 * XREFs of ?IsEnabled@InkProcessor@@QEBA_NXZ
 * Callers:
 *     InkProcessorIsInkDevice
 * Callees:
 *     <none>
 */

bool __fastcall InkProcessor::IsEnabled(PULONG_PTR PushLock)
{
  char v2; // bl

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = *((_BYTE *)PushLock + 8);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
