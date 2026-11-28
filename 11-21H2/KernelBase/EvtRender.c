/*
 * XREFs of EvtRender @ 0x180179B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtRender(
        EVT_HANDLE Context,
        EVT_HANDLE Fragment,
        DWORD Flags,
        DWORD BufferSize,
        PVOID Buffer,
        PDWORD BufferUsed,
        PDWORD PropertyCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
