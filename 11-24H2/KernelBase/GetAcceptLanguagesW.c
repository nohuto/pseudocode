/*
 * XREFs of GetAcceptLanguagesW @ 0x18010E690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetAcceptLanguagesW(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  return common_GetAcceptLanguages(pszLanguages, (int *)pcchLanguages);
}
