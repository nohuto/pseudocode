/*
 * XREFs of SHLoadLibraryFromItem @ 0x1802BE698
 * Callers:
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802B3AF4 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804A3B00 (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x18050B500 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570980 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570A80 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180571120 (-Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805711F0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x180571E70 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18057D258 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1805843F4 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadLibraryFromItem(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
