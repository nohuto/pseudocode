/*
 * XREFs of RemoveTraceCallback @ 0x180153790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall RemoveTraceCallback(LPCGUID pGuid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
