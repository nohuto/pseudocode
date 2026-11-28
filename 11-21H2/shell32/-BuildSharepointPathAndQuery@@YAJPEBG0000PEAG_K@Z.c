/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18060A01C
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1804D55AC (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x180609BF0 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 */

__int64 __fastcall BuildSharepointPathAndQuery(
        WCHAR *a1,
        WCHAR *a2,
        const unsigned __int16 *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  bool v10; // di
  bool v11; // bl
  HRESULT v12; // eax
  WCHAR *v13; // rcx
  bool v14; // sf
  WCHAR *v15; // r9
  WCHAR *v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // r8
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  char *v24; // rdx
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int16 *v28; // rax
  unsigned __int64 v29; // r8
  unsigned __int16 *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  char *v33; // r8
  unsigned __int16 v34; // r9
  unsigned __int16 *v35; // rax
  HRESULT v36; // eax
  char *v37; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v39; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v40; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v41; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR pszUrl; // [rsp+40h] [rbp-C0h]
  WCHAR pszEscaped[2088]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v44[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF
  WCHAR v45[2088]; // [rsp+20F0h] [rbp+1FF0h] BYREF

  pszUrl = a3;
  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v10 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >= 0;
  memset_0(v45, 0, 0x1048uLL);
  v39 = 2084;
  v11 = UrlEscapeW(a2, v45, &v39, 0x42000u) >= 0;
  memset_0(v44, 0, 0x1048uLL);
  v40 = 2084;
  v12 = UrlEscapeW(a4, v44, &v40, 0x42000u);
  v13 = v44;
  v14 = v12 < 0;
  v15 = pszEscaped;
  v16 = v45;
  if ( v14 )
    v13 = a4;
  if ( !v11 )
    v16 = a2;
  if ( !v10 )
    v15 = a1;
  result = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v15, v16, v13);
  if ( (int)result >= 0 )
  {
    if ( a5 && a7 - 1 <= 0x7FFFFFFE )
    {
      v18 = a7;
      v19 = a6;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v18;
      }
      while ( v18 );
      v20 = (a7 - v18) & ((unsigned __int128)-(__int128)v18 >> 64);
      if ( !v18 )
        goto LABEL_24;
      v21 = &a6[v20];
      v22 = a7 - v20;
      if ( a7 != v20 )
      {
        v23 = 2147483646LL;
        v24 = (char *)((char *)L"&" - (char *)v21);
        do
        {
          if ( !v23 )
            break;
          v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
          if ( !v25 )
            break;
          *v21 = v25;
          --v23;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      v26 = v21 - 1;
      if ( v22 )
        v26 = v21;
      *v26 = 0;
      if ( !v22 )
      {
LABEL_24:
        if ( a7 <= 0x7FFFFFFF )
        {
          v27 = a7;
          v28 = a6;
          do
          {
            if ( !*v28 )
              break;
            ++v28;
            --v27;
          }
          while ( v27 );
          v29 = (a7 - v27) & -(__int64)(v27 != 0);
          result = v27 == 0 ? 0x80070057 : 0;
          if ( v27 )
          {
            v30 = &a6[v29];
            v31 = a7 - v29;
            if ( a7 != v29 )
            {
              v32 = 2147483646LL;
              v33 = (char *)((char *)L"&location=" - (char *)v30);
              do
              {
                if ( !v32 )
                  break;
                v34 = *(unsigned __int16 *)((char *)v30 + (_QWORD)v33);
                if ( !v34 )
                  break;
                *v30 = v34;
                --v32;
                ++v30;
                --v31;
              }
              while ( v31 );
            }
            v35 = v30 - 1;
            if ( v31 )
              v35 = v30;
            *v35 = 0;
            result = v31 == 0 ? 0x8007007A : 0;
          }
          if ( (int)result >= 0 )
          {
            v41 = 2084;
            v36 = UrlEscapeW(pszUrl, pszEscaped, &v41, 0x42000u);
            v37 = (char *)pszEscaped;
            if ( v36 < 0 )
              v37 = (char *)pszUrl;
            return StringCchCatW(a6, a7, v37);
          }
          return result;
        }
        return 2147942487LL;
      }
      result = StringCchCatW(a6, a7, (char *)a5);
      if ( (int)result < 0 )
        return result;
    }
    if ( !a7 )
      return 2147942487LL;
    goto LABEL_24;
  }
  return result;
}
