/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ @ 0x18042167C
 * Callers:
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x18042175C (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180421900 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1800E6C30 (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInfo::IconIndex(CAppInfo *this)
{
  const WCHAR *v2; // rcx
  BOOL v3; // eax
  UINT v4; // r8d
  int CachedImageIndexW; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  LPCWSTR pszIconPath; // [rsp+20h] [rbp-28h] BYREF
  int iIconIndex; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  if ( *((_DWORD *)this + 8) == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)this + 40LL))(
         *(_QWORD *)this,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath;
    if ( pszIconPath
      && (*pszIconPath == 64 || (v3 = IsSupportedImageFomatForExtractingIcons(pszIconPath), v2 = pszIconPath, v3)) )
    {
      v4 = 40;
    }
    else
    {
      v4 = 0;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    *((_DWORD *)this + 8) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 8) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = *((_DWORD *)this + 8);
  v7 = (WCHAR *)pszIconPath;
  pszIconPath = 0LL;
  CoTaskMemFree(v7);
  return v6;
}
