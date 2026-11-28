/*
 * XREFs of ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18059FAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1803A8770 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18059FCA0 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int PropertyStorageFromIDList; // ebx
  struct INamedPropertyStore *v6; // [rsp+48h] [rbp+20h] BYREF

  PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                this,
                                a2,
                                &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                (void **)&v6);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = SHGetParsingNameFromPropertyStore(0LL, v6, a3);
    ((void (__fastcall *)(struct INamedPropertyStore *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
