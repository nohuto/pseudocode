/*
 * XREFs of LdrQueryProcessModuleInformation
 * Callers:
 *     <none>
 * Callees:
 *     LdrQueryProcessModuleInformationEx
 */

NTSTATUS LdrQueryProcessModuleInformation(PRTL_PROCESS_MODULES ModuleInformation, ULONG Size, PULONG ReturnedSize)
{
  return LdrQueryProcessModuleInformationEx(0LL, 2LL, ModuleInformation, Size, ReturnedSize);
}
