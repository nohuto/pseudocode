/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x18002B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpRegisterRuntimeExceptionModule((unsigned __int16 *)pwszOutOfProcessCallbackDll);
}
