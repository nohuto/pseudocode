/*
 * XREFs of GetAcceptLanguagesA @ 0x180005C80
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180003DDC (-ResultFromKnownLastError@@YAJXZ.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     common_GetAcceptLanguages @ 0x180079A6C (common_GetAcceptLanguages.c)
 *     lstrlenA @ 0x1800919B0 (lstrlenA.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  WCHAR *v4; // rdi
  DWORD v5; // eax
  int v6; // r14d
  HRESULT AcceptLanguages; // esi
  DWORD v8; // eax
  DWORD v10; // [rsp+68h] [rbp+10h]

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
    v10 = v5;
    AcceptLanguages = common_GetAcceptLanguages(v4);
    if ( AcceptLanguages >= 0 && v4 )
    {
      if ( !WideCharToMultiByte(0, 0, v4, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguages = ResultFromKnownLastError();
LABEL_10:
        if ( v6 )
          LocalFree(v4);
        return AcceptLanguages;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v8 = lstrlenA(pszLanguages);
    }
    else
    {
      v8 = v10;
    }
    *pcchLanguages = v8;
    goto LABEL_10;
  }
  return -2147024809;
}
