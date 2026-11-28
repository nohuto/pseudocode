/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180027CD0
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800268E0 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x180027D64 (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180027D88 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
