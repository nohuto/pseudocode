/*
 * XREFs of SHGetIconOverlayIndexW @ 0x1802CE430
 * Callers:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18016F400 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     SHGetIconOverlayIndexA @ 0x1802CE3B0 (SHGetIconOverlayIndexA.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetIconOverlayManagerImpl @ 0x18016853C (_GetIconOverlayManagerImpl.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // esi
  int CachedImageIndexW; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_1807559F4;
        break;
      case -3:
        CachedImageIndexW = dword_1807559E4;
        break;
      case 268435454:
        CachedImageIndexW = dword_1807559D4;
        break;
      case 268435455:
        CachedImageIndexW = dword_1807559C4;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 )
  {
    LOBYTE(pszIconPath) = 1;
    if ( (int)GetIconOverlayManagerImpl((struct IUnknown *)pszIconPath, &v6) >= 0 )
    {
      v4 = v6;
      v7 = -1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v6 + 56LL))(
             v6,
             (unsigned int)CachedImageIndexW,
             &v7,
             1LL) >= 0 )
        v2 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v2;
}
