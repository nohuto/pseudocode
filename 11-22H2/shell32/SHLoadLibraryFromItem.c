/*
 * XREFs of SHLoadLibraryFromItem @ 0x180316BAC
 * Callers:
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B91C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180536E3C (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1805A3880 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061F2D0 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061F3D0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FA80 (-Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FB50 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x180620730 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18062BDCC (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180633060 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
