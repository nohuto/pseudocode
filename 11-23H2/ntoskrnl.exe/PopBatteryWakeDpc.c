/*
 * XREFs of PopBatteryWakeDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeSetEvent
 *     PopBatteryQueueWork
 */

void PopBatteryWakeDpc()
{
  unsigned int v0; // edi

  byte_140C3D020 = 0;
  v0 = 1;
  if ( PopBatteryInitiateIgnoreStatusDuringBoot )
  {
    PopBatteryInitiateIgnoreStatusDuringBoot = 0;
    v0 = 17;
  }
  KeSetEvent(&stru_140C3CFE8, 0, 0);
  _InterlockedExchange(&dword_140C3CF60, 0);
  PopBatteryQueueWork(v0);
  ExQueueWorkItem(&stru_140C3D000, DelayedWorkQueue);
}
