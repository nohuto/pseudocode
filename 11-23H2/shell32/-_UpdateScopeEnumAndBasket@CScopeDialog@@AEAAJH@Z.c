/*
 * XREFs of ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x18029169C
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18028C6A0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x18029097C (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180290E80 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x18028DFC8 (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1802912B8 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_UpdateScopeEnumAndBasket(CScopeDialog *this, int a2)
{
  int updated; // esi
  int *v5; // rax
  int v6; // ecx
  bool v7; // zf
  BOOL v8; // ebx
  HWND DlgItem; // rax
  BOOL v10; // ebx
  HWND v11; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h] BYREF

  *((_DWORD *)this + 28) = 1;
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 19) + 64LL))(
              *((_QWORD *)this + 19),
              0LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &punk);
  if ( updated >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 18, punk);
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18), &v14) >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 20);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 + v14 == 0;
      v14 += v6;
      v8 = !v7;
      DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
      EnableWindow(DlgItem, v8);
      v10 = v14 != 0;
      v11 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v11, v10);
    }
    if ( a2 )
    {
      updated = CScopeDialog::_ApplyCurrentScope((HWND *)this);
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket(this);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)updated;
}
