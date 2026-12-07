/*
 * XREFs of SetErrorInfo_0
 * Callers:
 *     ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SetErrorInfo_0(ULONG dwReserved, IErrorInfo *perrinfo)
{
  return SetErrorInfo(dwReserved, perrinfo);
}
