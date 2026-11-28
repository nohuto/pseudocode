/*
 * XREFs of SymGetTypeInfo @ 0x180188690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymGetTypeInfo(
        HANDLE hProcess,
        DWORD64 ModBase,
        ULONG TypeId,
        IMAGEHLP_SYMBOL_TYPE_INFO GetType,
        PVOID pInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
