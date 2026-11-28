/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x180112C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpUnregisterRuntimeExceptionModule((__int64)pwszOutOfProcessCallbackDll, (__int64)pContext);
}
