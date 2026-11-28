/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18003F980
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18003E4F0 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18003E760 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180171B76 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180471360 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, unsigned __int16 **a2)
{
  int v4; // ebp
  HRESULT result; // eax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // r10
  unsigned __int64 v10; // rdx
  char *v11; // r9
  __int64 v12; // r8
  unsigned __int16 v13; // cx
  unsigned __int64 v14; // rsi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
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
        v6 = -1LL;
        do
          ++v6;
        while ( pszPath[v6] );
        v7 = v6 + 1;
        *a2 = 0LL;
        if ( v6 + 1 < v6 || !is_mul_ok(v7, 2uLL) )
          return -2147024362;
        v8 = (unsigned __int16 *)CoTaskMemAlloc(2 * v7);
        *a2 = v8;
        v9 = v8;
        if ( !v8 )
          return -2147024882;
        if ( v7 > 0x7FFFFFFF )
          goto LABEL_19;
        if ( v6 < 0x7FFFFFFF )
        {
          v10 = v6 + 1;
          v11 = (char *)((char *)pszPath - (char *)v8);
          v12 = 0LL;
          while ( v10 != 1 )
          {
            v13 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
            if ( !v13 )
            {
              if ( !v10 )
              {
                *(v8 - 1) = 0;
                return v4;
              }
              break;
            }
            *v8 = v13;
            --v10;
            ++v8;
            ++v12;
          }
          v14 = v7 - v12;
          *v8 = 0;
          if ( v14 > 1 && 2 * v14 > 2 )
            memset_0(&v9[v12 + 1], 0, 2 * v14 - 2);
          return v4;
        }
        if ( v6 != -1LL )
LABEL_19:
          *v8 = 0;
        return v4;
      }
    }
  }
  return result;
}
