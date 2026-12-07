/*
 * XREFs of RtlWnfDllUnloadCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrUnloadDll
 */

// attributes: thunk
NTSTATUS RtlWnfDllUnloadCallback(PVOID DllBase)
{
  return LdrUnloadDll(DllBase);
}
