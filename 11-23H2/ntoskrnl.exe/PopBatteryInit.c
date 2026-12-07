/*
 * XREFs of PopBatteryInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

LIST_ENTRY *PopBatteryInit()
{
  __int64 v0; // rcx
  _DWORD *v1; // rax
  LIST_ENTRY *result; // rax

  qword_140C3CF08 = (__int64)&qword_140C3CF00;
  qword_140C3CF00 = (__int64)&qword_140C3CF00;
  qword_140C3CF18 = (__int64)&qword_140C3CF10;
  qword_140C3CF10 = (__int64)&qword_140C3CF10;
  v0 = 4LL;
  qword_140C3CEE8 = 0LL;
  dword_140C3D08C = -1;
  PopWeakChargerCompositeState = -1;
  PopWeakChargerNotificationBatteryMiniport = -1;
  PopWeakChargerNotificationUsbStack = -1;
  PopBatteryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopBatteryWorker;
  v1 = &unk_140C3D028;
  *(_OWORD *)&xmmword_140C3D0B8 = 0LL;
  *(_QWORD *)&PopCB = 0LL;
  xmmword_140C3D0C8 = 0LL;
  xmmword_140C3D0B8 = 0LL;
  qword_140C3A478 = 0LL;
  PopWeakChargerLock = 0LL;
  xmmword_140C3D0D8 = 0LL;
  qword_140C3D09C = 0LL;
  byte_140C3D088 = 0;
  LOBYTE(xmmword_140C3D0C8) = 1;
  qword_140C3D0A8 = 0LL;
  dword_140C3D098 = 0;
  PopBatteryWorkItem.Parameter = 0LL;
  PopBatteryWorkItem.List.Flink = 0LL;
  do
  {
    *v1 = 2;
    v1 += 6;
    --v0;
  }
  while ( v0 );
  *(_QWORD *)&stru_140C3CF68.Header.Lock = 8LL;
  stru_140C3CFE8.Header.WaitListHead.Blink = &stru_140C3CFE8.Header.WaitListHead;
  stru_140C3CFE8.Header.WaitListHead.Flink = &stru_140C3CFE8.Header.WaitListHead;
  qword_140C3CFC0 = (__int64)PopBatteryWakeDpc;
  stru_140C3CF68.Header.WaitListHead.Blink = &stru_140C3CF68.Header.WaitListHead;
  stru_140C3CF68.Header.WaitListHead.Flink = &stru_140C3CF68.Header.WaitListHead;
  stru_140C3D000.WorkerRoutine = (void (__fastcall *)(void *))PopBootBatteryStatusWorker;
  LOWORD(stru_140C3CFE8.Header.Lock) = 1;
  stru_140C3CFE8.Header.Size = 6;
  stru_140C3CFE8.Header.SignalState = 0;
  qword_140C3D0B0 = 0LL;
  dword_140C3CFA8 = 275;
  qword_140C3CFC8 = 0LL;
  qword_140C3CFE0 = 0LL;
  qword_140C3CFB8 = 0LL;
  stru_140C3CF68.DueTime.QuadPart = 0LL;
  stru_140C3CF68.Period = 0;
  stru_140C3CF68.Processor = 0;
  stru_140C3D000.Parameter = 0LL;
  stru_140C3D000.List.Flink = 0LL;
  byte_140C3CEF8 = 0;
  dword_140C3CF5C = 0;
  *(_QWORD *)&stru_140C3A4C0.Header.Lock = 8LL;
  PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
  qword_140C3A498 = (__int64)PopRefreshEstimateAfterSpoilingDpc;
  result = &stru_140C3A4C0.Header.WaitListHead;
  stru_140C3A4C0.Header.WaitListHead.Blink = &stru_140C3A4C0.Header.WaitListHead;
  stru_140C3A4C0.Header.WaitListHead.Flink = &stru_140C3A4C0.Header.WaitListHead;
  PopPostSpoilingRefresh = 275;
  qword_140C3A4A0 = 0LL;
  qword_140C3A4B8 = 0LL;
  qword_140C3A490 = 0LL;
  stru_140C3A4C0.DueTime.QuadPart = 0LL;
  stru_140C3A4C0.Period = 0;
  stru_140C3A4C0.Processor = 0;
  byte_140C3D020 = 1;
  PopBatteryInitiateIgnoreStatusDuringBoot = 1;
  return result;
}
