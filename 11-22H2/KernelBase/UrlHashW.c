/*
 * XREFs of UrlHashW @ 0x180136AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     UrlHashA @ 0x180136A70 (UrlHashA.c)
 */

HRESULT __stdcall UrlHashW(PCWSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  HRESULT v6; // ebx
  _BYTE v8[72]; // [rsp+20h] [rbp-88h] BYREF
  PCSTR pszUrla; // [rsp+68h] [rbp-40h]
  int v10; // [rsp+70h] [rbp-38h]

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v8[0] = 0;
  pszUrla = v8;
  v10 = 65;
  sub_180059344(v8);
  v6 = sub_180059228((__int64)v8, pszUrl);
  if ( v6 >= 0 )
    v6 = UrlHashA(pszUrla, pbHash, cbHash);
  sub_180059344(v8);
  return v6;
}
