/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z
 *     ?Release@CControlPanelItem@@QEAAKXZ
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 *     DPA_InsertPtr
 *     SHFullIDListFromFolderAndRelativeItem
 *     SHGetImageList
 *     SHMapPIDLToSystemImageListIndex
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(HDPA *this, IUnknown *a2, const ITEMIDLIST *a3, int *a4)
{
  int v8; // ebx
  void *v9; // rdi
  unsigned int v10; // eax
  int inserted; // eax
  void *p; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-48h] BYREF

  v8 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( v8 >= 0 )
  {
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&p);
    if ( v8 >= 0 )
    {
      v9 = p;
      if ( a4
        || (v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj), v8 >= 0)
        && (v10 = SHMapPIDLToSystemImageListIndex((IShellFolder *)a2, a3, 0LL),
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 80LL))(
                   ppvObj,
                   v10,
                   0LL,
                   (__int64)v9 + 2064),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj),
            v8 >= 0) )
      {
        v8 = DisplayNameOfW((__int64)a2, a3, 0LL, (WCHAR *)v9, 0x104u);
        if ( v8 >= 0 )
        {
          v8 = DisplayNameOfW((__int64)a2, a3, 32769LL, (WCHAR *)v9 + 260, 0x104u);
          if ( v8 >= 0 )
          {
            v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
            if ( v8 >= 0 )
            {
              GetStringProperty(
                (struct IShellFolder2 *)a2,
                (const struct _ITEMID_CHILD *)a3,
                &PKEY_Comment,
                (unsigned __int16 *)v9 + 520,
                0x200u);
              inserted = DPA_InsertPtr(this[2], 0x7FFFFFFF, v9);
              if ( a4 )
              {
                *a4 = inserted;
              }
              if ( inserted == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
                v9 = p;
              }
            }
          }
        }
      }
      CControlPanelItem::Release((CControlPanelItem *)v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
