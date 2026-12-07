/*
 * XREFs of VidSchiInitGlobals
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 VidSchiInitGlobals()
{
  qword_1C0076998 = (__int64)&gAdapterListHead;
  gAdapterListHead = &gAdapterListHead;
  return 0LL;
}
