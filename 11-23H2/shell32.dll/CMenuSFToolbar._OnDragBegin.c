/*
 * XREFs of ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     __security_check_cookie
 */

void __fastcall CMenuSFToolbar::_OnDragBegin(HWND *this, unsigned int a2)
{
  ITEMIDLIST *v4; // rbx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  LockSetForegroundWindow(2u);
  v5 = 2;
  v4 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0LL);
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, (const struct _ITEMID_CHILD *)v4, 0x33u, (__int64)&v5, 0LL);
  CoTaskMemFree(v4);
  CSFToolbar::_OnDragBegin((CSFToolbar *)this, a2, v5);
  if ( ((_BYTE)this[62] & 0x20) != 0 )
  {
    SetTimer(this[30], 0x8004uLL, 0x3E8u, 0LL);
  }
}
