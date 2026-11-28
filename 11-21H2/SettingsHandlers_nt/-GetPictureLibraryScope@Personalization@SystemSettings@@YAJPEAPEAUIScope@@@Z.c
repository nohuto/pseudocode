/*
 * XREFs of ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x1800F9FE0
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x1800FB594 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetPictureLibraryScope(IUnknown **this, struct IScope **a2)
{
  int ScopeFromLibraryDescription; // ebx
  struct ILocationDescription *v4; // rdx
  unsigned int v5; // r9d
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  struct IShellItem *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  *this = 0LL;
  v9 = 0LL;
  ScopeFromLibraryDescription = SHGetKnownFolderItem(
                                  &FOLDERID_PicturesLibrary,
                                  KF_FLAG_DEFAULT,
                                  0LL,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)&v9);
  if ( ScopeFromLibraryDescription >= 0 )
  {
    ScopeFromLibraryDescription = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v9->lpVtbl->BindToHandler)(
                                    v9,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
    if ( ScopeFromLibraryDescription >= 0 )
    {
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(v10, v4, v9, v5, (__int64)&v10, v7, v8, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)ScopeFromLibraryDescription;
}
