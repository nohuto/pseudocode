/*
 * XREFs of IsInUsersLibrariesFolder @ 0x180581B34
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570A80 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x180574510 (-_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18057D5E4 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180400168 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

_BOOL8 __fastcall IsInUsersLibrariesFolder(__int64 a1)
{
  BOOL v2; // ebx
  struct IShellItem *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)a1 + 32LL))(a1, &v4) >= 0 )
    {
      v2 = AreItemsEqualByPath(v4, ppv);
      ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    }
    ((void (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
  }
  return v2;
}
