/*
 * XREFs of CoInternetCombineUrlEx @ 0x1801A0DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCombineUrlEx(
        IUri *pBaseUri,
        LPCWSTR pwzRelativeUrl,
        DWORD dwCombineFlags,
        IUri **ppCombinedUri,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  result = -2147024882;
  if ( !ppCombinedUri )
    return -2147467261;
  *ppCombinedUri = 0LL;
  return result;
}
