/*
 * XREFs of FindVolumeClose @ 0x1800851A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindVolumeClose(HANDLE hFindVolume)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindVolume);
  return 1;
}
