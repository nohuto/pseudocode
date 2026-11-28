/*
 * XREFs of WTSStartRemoteControlSessionA @ 0x1801AD840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSStartRemoteControlSessionA(
        LPSTR pTargetServerName,
        ULONG TargetLogonId,
        BYTE HotkeyVk,
        USHORT HotkeyModifiers)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
