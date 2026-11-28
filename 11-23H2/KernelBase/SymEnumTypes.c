/*
 * XREFs of SymEnumTypes @ 0x180188510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymEnumTypes(
        HANDLE hProcess,
        ULONG64 BaseOfDll,
        PSYM_ENUMERATESYMBOLS_CALLBACK EnumSymbolsCallback,
        PVOID UserContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
