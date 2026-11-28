/*
 * XREFs of UrlEscapeW @ 0x180030CB0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeW(PCWSTR pszUrl, PWSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  _WORD *v5; // r9
  PWSTR v7; // rdi
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  signed __int64 v15; // r10
  WCHAR v16; // cx
  PWSTR v17; // rcx
  _WORD hMem[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v19; // [rsp+A8h] [rbp-50h]
  int v20; // [rsp+B0h] [rbp-48h]

  hMem[0] = 0;
  v5 = hMem;
  v19 = hMem;
  v7 = pszEscaped;
  v20 = 65;
  if ( !pszUrl || !pszEscaped || !pcchEscaped || !*pcchEscaped )
  {
    v8 = -2147024809;
    goto LABEL_3;
  }
  v10 = SHUrlEscape(pszUrl, (struct ShStrW *)hMem, dwFlags);
  v5 = v19;
  v8 = v10;
  if ( v10 >= 0 )
  {
    v8 = 0;
    v11 = -1LL;
    do
      ++v11;
    while ( v19[v11] );
    v12 = *pcchEscaped;
    if ( (unsigned int)v12 <= (unsigned int)v11 )
    {
      v8 = -2147467261;
LABEL_14:
      *pcchEscaped = v11 + (v8 >> 31);
      goto LABEL_3;
    }
    v13 = *pcchEscaped;
    if ( !(_DWORD)v12 )
      goto LABEL_14;
    if ( v12 > 0x7FFFFFFF )
    {
      *v7 = 0;
      goto LABEL_14;
    }
    v14 = 2147483646 - v12;
    v15 = (char *)v19 - (char *)v7;
    do
    {
      if ( !(v14 + v13) )
        break;
      v16 = *(PWSTR)((char *)v7 + v15);
      if ( !v16 )
        break;
      *v7++ = v16;
      --v13;
    }
    while ( v13 );
    v17 = v7 - 1;
    if ( v13 )
      v17 = v7;
    *v17 = 0;
    *pcchEscaped = v11;
  }
LABEL_3:
  if ( v5 != hMem )
    LocalFree(v5);
  return v8;
}
