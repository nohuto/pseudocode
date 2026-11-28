/*
 * XREFs of PathCreateFromUrlW @ 0x18002ECF0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlW(PCWSTR pszUrl, PWSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  _WORD *v4; // r10
  PWSTR v6; // rdi
  unsigned int v7; // ebx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  signed __int64 v14; // r9
  WCHAR v15; // cx
  PWSTR v16; // rcx
  _WORD hMem[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v18; // [rsp+A8h] [rbp-40h]
  int v19; // [rsp+B0h] [rbp-38h]

  v4 = hMem;
  hMem[0] = 0;
  v6 = pszPath;
  v18 = hMem;
  v19 = 65;
  if ( !pszUrl || !pszPath || !pcchPath || !*pcchPath )
  {
    v7 = -2147024809;
    goto LABEL_3;
  }
  v9 = SHPathCreateFromUrl(pszUrl, (struct ShStrW *)hMem, dwFlags);
  v4 = v18;
  v7 = v9;
  if ( v9 >= 0 )
  {
    v7 = 0;
    v10 = -1LL;
    do
      ++v10;
    while ( v18[v10] );
    v11 = *pcchPath;
    if ( (unsigned int)v11 <= (unsigned int)v10 )
    {
      v7 = -2147467261;
LABEL_14:
      *pcchPath = v10 + (v7 >> 31);
      goto LABEL_3;
    }
    v12 = *pcchPath;
    if ( !(_DWORD)v11 )
      goto LABEL_14;
    if ( v11 > 0x7FFFFFFF )
    {
      *v6 = 0;
      goto LABEL_14;
    }
    v13 = 2147483646 - v11;
    v14 = (char *)v18 - (char *)v6;
    do
    {
      if ( !(v13 + v12) )
        break;
      v15 = *(PWSTR)((char *)v6 + v14);
      if ( !v15 )
        break;
      *v6++ = v15;
      --v12;
    }
    while ( v12 );
    v16 = v6 - 1;
    if ( v12 )
      v16 = v6;
    *v16 = 0;
    *pcchPath = v10;
  }
LABEL_3:
  if ( v4 != hMem )
    LocalFree(v4);
  return v7;
}
