/*
 * XREFs of ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x18067DC94
 * Callers:
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180683E00 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     SHSendChangeMenuNotify @ 0x180648E84 (SHSendChangeMenuNotify.c)
 */

void __fastcall CMenuSFToolbar::BroadcastIntelliMenuState(LPCITEMIDLIST *this, const ITEMIDLIST *a2, int a3)
{
  LPITEMIDLIST v5; // rax
  __int64 v6; // r8
  LPITEMIDLIST v7; // rbx

  v5 = ILCombine(this[26], a2);
  v7 = v5;
  if ( v5 )
  {
    SHSendChangeMenuNotify((__int64)this, 7 - (a3 != 0), v6, v5);
    CoTaskMemFree(v7);
  }
}
