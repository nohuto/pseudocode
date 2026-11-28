/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x1800F6D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpUnregisterRuntimeExceptionModule(pwszOutOfProcessCallbackDll, pContext);
}
