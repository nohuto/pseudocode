/*
 * XREFs of ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180290ED0
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18028EB88 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18028C6F0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18028F240 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180290C54 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1802916EC (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 */

__int64 __fastcall CScopeDialog::_RemoveSelectedBasketItem(CScopeDialog *this)
{
  int updated; // ebx
  HWND DlgItem; // rax
  HWND v4; // rax
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+5Ch] [rbp-14h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
              *((_QWORD *)this + 7),
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v8);
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 248LL))(
                v8,
                0xFFFFFFFFLL,
                &v12);
    if ( !updated )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 1);
      SetFocus(*((HWND *)this + 9));
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v8 + 48LL))(v8, v12, &pidl);
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_QWORD **)this + 15) + 112LL))(
                    *((_QWORD *)this + 15),
                    pidl,
                    &pidlParent);
        if ( updated >= 0 )
        {
          updated = SHCreateItemWithParent(
                      pidlParent,
                      0LL,
                      pidl,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&ppvItem);
          if ( updated >= 0 )
          {
            if ( (int)CScopeDialog::_FindTreeItem(this, ppvItem, &v9) >= 0
              && (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 8), v9),
                  ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9),
                  updated >= 0)
              || (v11 = 0, updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, ppvItem, &v11),
                           updated >= 0)
              && (updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, v11), updated >= 0) )
            {
              v4 = GetDlgItem(*((HWND *)this + 6), 264);
              EnableWindow(v4, 0);
            }
            ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
          }
          CoTaskMemFree((LPVOID)pidlParent);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)updated;
}
