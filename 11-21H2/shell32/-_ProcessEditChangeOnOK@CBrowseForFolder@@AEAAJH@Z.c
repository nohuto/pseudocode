/*
 * XREFs of ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802F396C
 * Callers:
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x1802F2F98 (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802EF658 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x1802F2294 (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802F3074 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_ProcessEditChangeOnOK(HWND *this)
{
  int v2; // esi
  IUnknown *v3; // rdx
  HWND v4; // rcx
  void *v5; // r8
  void *ppv; // [rsp+20h] [rbp-18A8h] BYREF
  CHAR pszDst[2096]; // [rsp+30h] [rbp-1898h] BYREF
  WCHAR pszPath[2088]; // [rsp+860h] [rbp-1068h] BYREF

  v2 = CBrowseForFolder::_OfferToPrepPath(this, pszPath);
  if ( v2 >= 0 )
  {
    if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    {
      v4 = this[10];
      if ( ((_BYTE)v4[10] & 0x20) != 0 )
      {
        if ( *((_DWORD *)v4 + 29) )
        {
          v5 = pszPath;
        }
        else
        {
          SHUnicodeToAnsi(pszPath, pszDst, 2084);
          v4 = this[10];
          v5 = pszDst;
        }
        return (unsigned int)BFSFCallback((struct BFSF *)v4, (unsigned int)(*((_DWORD *)v4 + 29) != 0) + 3, (__int64)v5) != 0
             ? 0x800704C7
             : 0;
      }
    }
    else
    {
      v3 = (IUnknown *)ppv;
      *((_DWORD *)this + 14) = 0;
      v2 = CBrowseForFolder::_OnPidlNavigation((CBrowseForFolder *)this, v3, 13);
      if ( v2 >= 0 )
        *((_DWORD *)this + 14) = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
