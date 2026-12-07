/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, unsigned __int16 **a2)
{
  int result; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // r9
  __int64 v9; // rdx
  int v10; // edi
  unsigned __int64 v11; // r10
  unsigned __int16 v12; // cx
  unsigned __int64 v13; // r10
  __int64 v14; // [rsp+20h] [rbp-248h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  LODWORD(v14) = 260;
  *a2 = 0LL;
  result = SHGetFolderPathEx((__int64)&FOLDERID_LocalAppData, 0x4000LL, 0LL, (__int64)pszPath, v14);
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
        {
          ++v5;
        }
        while ( pszPath[v5] );
        v6 = v5 + 1;
        *a2 = 0LL;
        if ( v5 + 1 < v5 )
        {
          return -2147024362;
        }
        *a2 = 0LL;
        if ( !is_mul_ok(v6, 2uLL) )
        {
          return -2147024362;
        }
        v7 = (unsigned __int16 *)CoTaskMemAlloc(2 * v6);
        *a2 = v7;
        v8 = v7;
        if ( !v7 )
        {
          return -2147024882;
        }
        if ( v6 > 0x7FFFFFFF )
        {
          *v7 = 0;
          return 0;
        }
        else if ( v5 >= 0x7FFFFFFF )
        {
          v10 = 0;
          if ( v6 )
          {
            *v7 = 0;
          }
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
          {
            memset_0(&v8[v9 + 1], 0, 2 * v13 - 2);
          }
        }
        return v10;
      }
    }
  }
  return result;
}
