/*
 * XREFs of ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x18024B1F0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18022A884 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18024D1D4 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x18024E110 (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 */

__int64 __fastcall CScopeDialog::OnStateChange(CScopeDialog *this, struct IShellView *a2, int a3)
{
  HRESULT TreeItem; // ebx
  int v5; // eax
  HWND v6; // rax
  struct ICompositionProcessor *v7; // rdx
  HWND DlgItem; // rax
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  TreeItem = 0;
  if ( a3 == 2 )
  {
    TreeItem = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v14);
    if ( TreeItem >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 248LL))(
             v14,
             0xFFFFFFFFLL,
             &v16);
      TreeItem = v5;
      if ( v5 )
      {
        if ( v5 >= 0 )
        {
          DlgItem = GetDlgItem(*((HWND *)this + 3), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v6 = GetDlgItem(*((HWND *)this + 3), 264);
        EnableWindow(v6, 1);
        TreeItem = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v14 + 48LL))(v14, v16, &v13);
        if ( TreeItem >= 0 )
        {
          TreeItem = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_QWORD **)this + 12) + 112LL))(
                       *((_QWORD *)this + 12),
                       v13,
                       &pidl);
          if ( TreeItem >= 0 )
          {
            TreeItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( TreeItem >= 0 )
            {
              TreeItem = SHCreateItemWithParent(
                           pidl,
                           0LL,
                           v13,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
              if ( TreeItem >= 0 )
              {
                TreeItem = IsAutoList(ppvItem, v7, (int *)&v11);
                if ( TreeItem >= 0 )
                {
                  if ( !(_DWORD)v11 || (unsigned int)IsLibrary(ppvItem) || (*((_BYTE *)this + 64) & 2) != 0 )
                  {
                    CScopeDialog::_MakeItemVisible(
                      (CScopeDialog *)((char *)this - 24),
                      ppvItem,
                      (struct IShellItem *)ppv);
                  }
                  else
                  {
                    TreeItem = CScopeDialog::_FindTreeItem((CScopeDialog *)((char *)this - 24), ppvItem, &v11);
                    if ( TreeItem >= 0 )
                    {
                      CScopeDialog::_MakeItemVisible(
                        (CScopeDialog *)((char *)this - 24),
                        v11,
                        *((struct IShellItem **)this + 20));
                      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
                    }
                  }
                }
                ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree((LPVOID)v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)TreeItem;
}
