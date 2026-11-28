/*
 * XREFs of SymSearch @ 0x18015B2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymSearch(
        HANDLE hProcess,
        ULONG64 BaseOfDll,
        DWORD Index,
        DWORD SymTag,
        PCSTR Mask,
        DWORD64 Address,
        PSYM_ENUMERATESYMBOLS_CALLBACK EnumSymbolsCallback,
        PVOID UserContext,
        DWORD Options)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
