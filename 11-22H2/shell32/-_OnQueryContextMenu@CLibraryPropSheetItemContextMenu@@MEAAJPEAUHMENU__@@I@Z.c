/*
 * XREFs of ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x18062C840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806213B0 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x180629094 (-IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x180629144 (-IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z.c)
 *     IsValidSaveLocation @ 0x1806308E4 (IsValidSaveLocation.c)
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnQueryContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        HMENU a2)
{
  __int64 *v4; // rbx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 18)
    || (int)CContextMenuExtensionImpl::GetItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) < 0 )
  {
    DeleteMenu(a2, 0, 0);
    DeleteMenu(a2, 4u, 0);
    DeleteMenu(a2, 1u, 0);
    DeleteMenu(a2, 2u, 0);
    DeleteMenu(a2, 3u, 0);
  }
  else
  {
    v4 = (__int64 *)((char *)this + 64);
    if ( !(unsigned int)IsValidSaveLocation(v6)
      || (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(*v4, (__int64)v6, 0) )
    {
      DeleteMenu(a2, 0, 0);
    }
    if ( !(unsigned int)IsValidSaveLocation(v6)
      || (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(*v4, (__int64)v6, 1) )
    {
      DeleteMenu(a2, 4u, 0);
    }
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*v4, 0, (__int64)v6) )
      DeleteMenu(a2, 2u, 0);
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*v4, 1, (__int64)v6) )
      DeleteMenu(a2, 3u, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
