/*
 * XREFs of IsInUsersLibrariesFolder
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall IsInUsersLibrariesFolder(struct IShellItem *a1)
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
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))a1->lpVtbl->GetParent)(a1, &v4) >= 0 )
    {
      v2 = AreItemsEqualByPath(v4, ppv);
      ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    }
    ((void (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
  }
  return v2;
}
