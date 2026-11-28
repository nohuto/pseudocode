/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18008F330
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18008DB10 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18008DD80 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1801CBA36 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1804FF870 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, unsigned __int16 **a2)
{
  HRESULT result; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // r9
  __int64 v9; // rdx
  int v10; // edi
  unsigned __int64 v11; // r10
  unsigned __int16 v12; // cx
  unsigned __int64 v13; // r10
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0LL;
  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
      {
        v5 = -1LL;
        do
          ++v5;
        while ( pszPath[v5] );
        v6 = v5 + 1;
        *a2 = 0LL;
        if ( v5 + 1 < v5 )
          return -2147024362;
        *a2 = 0LL;
        if ( !is_mul_ok(v6, 2uLL) )
          return -2147024362;
        v7 = (unsigned __int16 *)CoTaskMemAlloc(2 * v6);
        *a2 = v7;
        v8 = v7;
        if ( !v7 )
          return -2147024882;
        if ( v6 > 0x7FFFFFFF )
        {
          *v7 = 0;
          return 0;
        }
        else if ( v5 >= 0x7FFFFFFF )
        {
          v10 = 0;
          if ( v6 )
            *v7 = 0;
        }
        else
        {
          v9 = 0LL;
          v10 = 0;
          v11 = v6;
          while ( v6 != 1 )
          {
            v12 = *(unsigned __int16 *)((char *)v7 + (char *)pszPath - (char *)v8);
            if ( !v12 )
            {
              if ( !v6 )
              {
                *(v7 - 1) = 0;
                return v10;
              }
              break;
            }
            *v7 = v12;
            --v6;
            ++v7;
            ++v9;
          }
          v13 = v11 - v9;
          *v7 = 0;
          if ( v13 > 1 && 2 * v13 > 2 )
            memset_0(&v8[v9 + 1], 0, 2 * v13 - 2);
        }
        return v10;
      }
    }
  }
  return result;
}
