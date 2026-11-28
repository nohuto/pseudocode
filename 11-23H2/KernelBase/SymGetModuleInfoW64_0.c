/*
 * XREFs of SymGetModuleInfoW64_0 @ 0x180188630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymGetModuleInfoW64_0(HANDLE hProcess, DWORD64 qwAddr, PIMAGEHLP_MODULEW64 ModuleInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
