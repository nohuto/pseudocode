/*
 * XREFs of RiIsDeviceQueueBusy
 * Callers:
 *     RaidStallDeviceQueue
 * Callees:
 *     <none>
 */

bool __fastcall RiIsDeviceQueueBusy(_DWORD *a1)
{
  return a1[7] || (((__int64)(unsigned int)a1[22] >> 1) & 0x7FFFFFFF) >= a1[1];
}
