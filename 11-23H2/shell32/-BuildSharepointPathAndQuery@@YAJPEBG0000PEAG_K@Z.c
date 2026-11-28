/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1806BBE3C
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18056D0DC (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1806BBA10 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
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
  signed int v17; // edx
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  char *v24; // r8
  unsigned __int16 v25; // r9
  unsigned __int16 *v26; // rax
  HRESULT v27; // eax
  char *v28; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v31; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v32; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v33; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR pszUrl; // [rsp+40h] [rbp-C0h]
  WCHAR pszEscaped[2088]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v36[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF
  WCHAR v37[2088]; // [rsp+20F0h] [rbp+1FF0h] BYREF

  pszUrl = a3;
  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v10 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >= 0;
  memset_0(v37, 0, 0x1048uLL);
  v31 = 2084;
  v11 = UrlEscapeW(a2, v37, &v31, 0x42000u) >= 0;
  memset_0(v36, 0, 0x1048uLL);
  v32 = 2084;
  v12 = UrlEscapeW(a4, v36, &v32, 0x42000u);
  v13 = v36;
  v14 = v12 < 0;
  v15 = pszEscaped;
  v16 = v37;
  if ( v14 )
    v13 = a4;
  if ( !v11 )
    v16 = a2;
  if ( !v10 )
    v15 = a1;
  v17 = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v15, v16, v13);
  if ( v17 >= 0 )
  {
    if ( !a5 || (int)StringCchCatW(a6, a7, (char *)L"&") < 0 || (v17 = StringCchCatW(a6, a7, (char *)a5), v17 >= 0) )
    {
      if ( a7 - 1 > 0x7FFFFFFE )
      {
        return (unsigned int)-2147024809;
      }
      else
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
        v17 = v18 == 0 ? 0x80070057 : 0;
        v20 = (a7 - v18) & -(__int64)(v18 != 0);
        if ( v18 )
        {
          v21 = &a6[v20];
          v22 = a7 - v20;
          if ( a7 != v20 )
          {
            v23 = 2147483646LL;
            v24 = (char *)((char *)L"&location=" - (char *)v21);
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
          v17 = v22 == 0 ? 0x8007007A : 0;
          *v26 = 0;
        }
        if ( v17 >= 0 )
        {
          v33 = 2084;
          v27 = UrlEscapeW(pszUrl, pszEscaped, &v33, 0x42000u);
          v28 = (char *)pszEscaped;
          if ( v27 < 0 )
            v28 = (char *)pszUrl;
          return (unsigned int)StringCchCatW(a6, a7, v28);
        }
      }
    }
  }
  return (unsigned int)v17;
}
