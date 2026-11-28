/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x1800B0AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpRegisterRuntimeExceptionModule((wchar_t *)pwszOutOfProcessCallbackDll);
}
