/*
 * XREFs of SymEnumTypesByName @ 0x180188540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymEnumTypesByName(
        HANDLE hProcess,
        ULONG64 BaseOfDll,
        PCSTR mask,
        PSYM_ENUMERATESYMBOLS_CALLBACK EnumSymbolsCallback,
        PVOID UserContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
