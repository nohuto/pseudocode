/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1805B1BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x1801AA3B2 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1801AB750 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C7156 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1801D62E0 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // esi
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
    if ( CMtPtRemote::IsDisconnectedNetDrive(this) )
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
LABEL_20:
    *((_DWORD *)this + 151) = v6;
    return v6;
  }
  if ( v6 != *((_DWORD *)this + 151) )
  {
    v7 = 0;
    while ( v7 < 26 )
    {
      if ( (int)CMountPoint::GetMountPoint((unsigned int)v7, (struct CMountPoint **)pszRoot) < 0 )
      {
        ++v7;
      }
      else
      {
        if ( *(CMtPtRemote **)pszRoot == this )
        {
          PathBuildRootW(pszRoot, v7);
          SHChangeNotify(0x2000, 5u, pszRoot, 0LL);
          goto LABEL_20;
        }
        ++v7;
      }
    }
    goto LABEL_20;
  }
  return v6;
}
