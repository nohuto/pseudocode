/*
 * XREFs of ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z
 *     ?ConvertUriToPath@@YAJPEAUIUri@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ValidateThumbnailUrl(struct IPropertyStore *a1, LPCWSTR pwzURI, char **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  int lpString2; // [rsp+20h] [rbp-60h]
  IUri *ppURI; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  struct IUri *v15; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppURI = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  v6 = CreateUri(pwzURI, 0x14B84u, 0LL, &ppURI);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IUri *, int *))ppURI->lpVtbl->GetScheme)(ppURI, &v13);
    if ( v6 >= 0 )
    {
      if ( v13 == 11 || v13 == 2 )
      {
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( pwzURI[v9] );
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pwzURI, v9, lpString2, a3);
      }
      else
      {
        lpString1 = 0LL;
        v6 = ((__int64 (__fastcall *)(IUri *, LPCWCH *))ppURI->lpVtbl->GetSchemeName)(ppURI, &lpString1);
        if ( v6 >= 0 )
        {
          if ( CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL) == 2
            || CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appx", -1, 0LL, 0LL, 0LL) == 2 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            v6 = ConvertMSUriToFileUri(a1, ppURI, (unsigned __int16 *)lpString1, &v15);
            if ( v6 >= 0 )
            {
              v6 = ConvertUriToPath(v15, a3);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
          }
          else
          {
            v6 = -2147024809;
          }
        }
        SysFreeString((BSTR)lpString1);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)v6;
}
