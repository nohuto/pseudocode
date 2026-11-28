/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180010570
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18000E210 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x180010604 (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180010628 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  CSendToMenu *v3; // rdi
  IShellFolder *v4; // rdx
  HRESULT v5; // ebx
  const ITEMIDLIST *v6; // r8
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v3 = (CSendToMenu *)((char *)this - 40);
  v5 = CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemWithParent(0LL, v4, v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem);
    if ( v5 >= 0 )
    {
      CSendToMenu::_AddSendToItem(v3, ppvItem);
      ((void (__fastcall *)(struct IShellItem2 *))ppvItem->lpVtbl->Release)(ppvItem);
    }
  }
  return (unsigned int)v5;
}
