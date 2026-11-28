/*
 * XREFs of AdjustTokenPrivileges_0 @ 0x18017DF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AdjustTokenPrivileges_0(
        HANDLE TokenHandle,
        BOOL DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        DWORD BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PDWORD ReturnLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
