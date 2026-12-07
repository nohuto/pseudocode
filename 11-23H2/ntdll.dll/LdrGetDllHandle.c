/*
 * XREFs of LdrGetDllHandle
 * Callers:
 *     <none>
 * Callees:
 *     LdrGetDllHandleEx
 */

NTSTATUS LdrGetDllHandle(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  return LdrGetDllHandleEx(1u, DllPath, DllCharacteristics, DllName, DllHandle);
}
