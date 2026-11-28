/*
 * XREFs of UrlHashA @ 0x18012F7D0
 * Callers:
 *     UrlHashW @ 0x18012F830 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800C1EE0 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((const unsigned __int8 *)pszUrl, v6, pbHash, cbHash);
  return 0;
}
