/*
 * XREFs of UrlHashA @ 0x18012F360
 * Callers:
 *     UrlHashW @ 0x18012F3C0 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180060C38 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((const unsigned __int8 *)pszUrl, v6, pbHash, cbHash);
  return 0;
}
