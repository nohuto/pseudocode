/*
 * XREFs of AttachThreadInput @ 0x180173AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AttachThreadInput(DWORD idAttach, DWORD idAttachTo, BOOL fAttach)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
