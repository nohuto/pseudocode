/*
 * XREFs of SHGetIconOverlayIndexW
 * Callers:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ
 *     SHGetIconOverlayIndexA
 * Callees:
 *     __security_check_cookie
 *     _GetIconOverlayManagerImpl
 *     _guard_xfg_dispatch_icall_nop
 *     Shell_GetCachedImageIndexW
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
        CachedImageIndexW = dword_180824A54;
        break;
      case -3:
        CachedImageIndexW = dword_180824A44;
        break;
      case 268435454:
        CachedImageIndexW = dword_180824A34;
        break;
      case 268435455:
        CachedImageIndexW = dword_180824A24;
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
      {
        v2 = v7;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v2;
}
