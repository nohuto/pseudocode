/*
 * XREFs of WTSStartRemoteControlSessionW @ 0x1801AD870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSStartRemoteControlSessionW(
        LPWSTR pTargetServerName,
        ULONG TargetLogonId,
        BYTE HotkeyVk,
        USHORT HotkeyModifiers)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
