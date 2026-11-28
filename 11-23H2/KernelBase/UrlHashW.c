/*
 * XREFs of UrlHashW @ 0x18012F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059118 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     UrlHashA @ 0x18012F360 (UrlHashA.c)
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
  ShStrA::Reset((ShStrA *)v8);
  v6 = ShStrA::_SetStr((ShStrA *)v8, pszUrl);
  if ( v6 >= 0 )
    v6 = UrlHashA(pszUrla, pbHash, cbHash);
  ShStrA::Reset((ShStrA *)v8);
  return v6;
}
