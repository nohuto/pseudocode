/*
 * XREFs of UrlGetPartW @ 0x180021B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT v9; // ebx
  _WORD v11[68]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD *v12; // [rsp+A8h] [rbp-58h]
  int v13; // [rsp+B0h] [rbp-50h]
  _WORD v14[68]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v15; // [rsp+148h] [rbp+48h]
  int v16; // [rsp+150h] [rbp+50h]

  v12 = v11;
  v11[0] = 0;
  v14[0] = 0;
  v15 = v14;
  v13 = 65;
  v16 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    sub_1800238F0(v11);
    v9 = sub_180022800(v11, pszIn);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(_WORD *, _WORD *, _QWORD, _QWORD))sub_1800237D8)(v11, v14, dwPart, dwFlags);
      if ( v9 >= 0 )
        v9 = sub_180021C24(v14, pszOut, pcchOut);
    }
  }
  else
  {
    v9 = -2147024809;
  }
  sub_1800238F0(v14);
  sub_1800238F0(v11);
  return v9;
}
