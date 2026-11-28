/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180519490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FDEB0 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x1802BE80C (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1802D0378 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180519930 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int i; // esi
  WCHAR pszRoot[4]; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  v6 = 9;
  if ( *(_DWORD *)(*((_QWORD *)this + 72) + 176LL)
    && (*(_DWORD *)pszRoot = 2 * a3,
        (*(unsigned int (__fastcall **)(CMtPtRemote *, const unsigned __int16 *, _QWORD, unsigned __int16 *, WCHAR *))(*(_QWORD *)this + 88LL))(
          this,
          L"_Autorun\\DefaultIcon",
          0LL,
          a2,
          pszRoot))
    || (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, a3, 1) )
  {
    v6 = PathParseIconLocationW(a2);
    *(_DWORD *)pszRoot = v6;
  }
  else
  {
    if ( (unsigned int)CMtPtRemote::IsDisconnectedNetDrive(this) )
      v6 = 10;
    *(_DWORD *)pszRoot = v6;
  }
  if ( !*a2 )
  {
    GetShellIconLocationParts(v6, (char *)a2, a3, (int *)pszRoot);
    v6 = *(_DWORD *)pszRoot;
  }
  if ( !*((_DWORD *)this + 150) )
  {
    *((_DWORD *)this + 150) = 1;
LABEL_19:
    *((_DWORD *)this + 151) = v6;
    return v6;
  }
  if ( v6 != *((_DWORD *)this + 151) )
  {
    for ( i = 0; i < 26; ++i )
    {
      if ( (int)CMountPoint::GetMountPoint(i, (struct CMountPoint **)pszRoot) >= 0 && *(CMtPtRemote **)pszRoot == this )
      {
        PathBuildRootW(pszRoot, i);
        SHChangeNotify(0x2000, 5u, pszRoot, 0LL);
        goto LABEL_19;
      }
    }
    goto LABEL_19;
  }
  return v6;
}
