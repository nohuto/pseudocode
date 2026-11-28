/*
 * XREFs of UrlHashA @ 0x180136A70
 * Callers:
 *     UrlHashW @ 0x180136AD0 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_180060D48 @ 0x180060D48 (sub_180060D48.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  sub_180060D48((__int64)pszUrl, v6, (__int64)pbHash, cbHash);
  return 0;
}
