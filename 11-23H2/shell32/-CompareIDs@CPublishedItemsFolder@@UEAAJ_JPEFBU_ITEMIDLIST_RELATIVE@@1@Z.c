/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180431450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1801DBB82 (ILCompareRelIDs.c)
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x180433AD8 (-_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804341E8 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18043470C (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CPublishedItemsFolder *v5; // rdi
  int TargetItemForIDList; // ebx
  CPublishedItemsFolder *v10; // rcx
  CPublishedItemsFolder *v11; // rcx
  int v12; // eax
  bool v13; // sf
  CPublishedItemsFolder *v14; // rcx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  int v16; // r10d
  struct IShellItem *v18; // [rsp+30h] [rbp-58h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+40h] [rbp-48h] BYREF

  v5 = (CPublishedItemsFolder *)(this - 80);
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)(this - 80),
                          a3,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v19);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            v5,
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v18);
    if ( TargetItemForIDList < 0 )
    {
LABEL_13:
      ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
      return (unsigned int)TargetItemForIDList;
    }
    TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v10, v19, v18);
    if ( !(_WORD)TargetItemForIDList )
    {
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v19->lpVtbl->Compare)(
                              v19,
                              v18,
                              a2 & 0x10000000,
                              &v20);
      if ( TargetItemForIDList >= 0 )
      {
        v12 = v20;
        v13 = v20 < 0;
        if ( !v20 )
        {
          CPublishedItemsFolder::_GetEnumModeForItem(v11, a4);
          EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v14, a3);
          v12 = EnumModeForItem - v16;
          v20 = v12;
          if ( !v12 )
          {
            TargetItemForIDList = ILCompareRelIDs(
                                    this & -(__int64)(v5 != 0LL),
                                    (unsigned __int16 *)a3,
                                    (unsigned __int16 *)a4,
                                    a2);
            goto LABEL_12;
          }
          v13 = v12 < 0;
        }
        if ( v13 )
          TargetItemForIDList = 0xFFFF;
        else
          TargetItemForIDList = v12 > 0;
      }
    }
LABEL_12:
    ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    goto LABEL_13;
  }
  return (unsigned int)TargetItemForIDList;
}
