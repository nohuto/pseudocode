/*
 * XREFs of SymRegisterCallback64 @ 0x180188780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymRegisterCallback64(
        HANDLE hProcess,
        PSYMBOL_REGISTERED_CALLBACK64 CallbackFunction,
        ULONG64 UserContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
