/*
 * XREFs of GetAcceptLanguagesA @ 0x180003EB0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     GetAcceptLanguagesW_0 @ 0x180075F5C (GetAcceptLanguagesW_0.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  WCHAR *v4; // rdi
  DWORD v5; // eax
  int v6; // r14d
  int AcceptLanguagesW_0; // esi
  DWORD v8; // eax
  DWORD pcchLanguagesa; // [rsp+68h] [rbp+10h] BYREF

  if ( pcchLanguages )
  {
    if ( pszLanguages )
    {
      v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
      if ( !v4 )
        return -2147024882;
      v5 = *pcchLanguages;
      v6 = 1;
    }
    else
    {
      v4 = 0LL;
      v6 = 0;
      v5 = 0;
    }
    pcchLanguagesa = v5;
    AcceptLanguagesW_0 = GetAcceptLanguagesW_0(v4, &pcchLanguagesa);
    if ( AcceptLanguagesW_0 >= 0 && v4 )
    {
      if ( !WideCharToMultiByte(0, 0, v4, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguagesW_0 = sub_1800FBD5E();
LABEL_10:
        if ( v6 )
          LocalFree(v4);
        return AcceptLanguagesW_0;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v8 = lstrlenA(pszLanguages);
    }
    else
    {
      v8 = pcchLanguagesa;
    }
    *pcchLanguages = v8;
    goto LABEL_10;
  }
  return -2147024809;
}
