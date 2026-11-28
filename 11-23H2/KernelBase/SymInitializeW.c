/*
 * XREFs of SymInitializeW @ 0x1801886F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymInitializeW(HANDLE hProcess, PCWSTR UserSearchPath, BOOL fInvadeProcess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
