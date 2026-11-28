/*
 * XREFs of ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z @ 0x180684CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DF81E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

void __fastcall CMenuSFToolbar::v_SendMenuNotification(CMenuSFToolbar *this, unsigned int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  CMenuSFToolbar *v5; // rdi
  struct IBDATA *v6; // rax
  IBDATA *v7; // rbx
  const struct _ITEMID_CHILD **v8; // rax

  if ( a3 )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 272);
      if ( v4 )
        PostMessageW(*(HWND *)(v4 + 32), 0x11Fu, 0xFFFF0000uLL, 0LL);
    }
  }
  else
  {
    v5 = (CMenuSFToolbar *)((char *)this - 376);
    v6 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const struct _ITEMID_CHILD **)*((_QWORD *)v6 + 3);
      if ( v8 && *v8 )
        CMenuSFToolbar::CallCB(v5, *v8, 0xAu, 0LL, 0LL);
      IBDATA::Release(v7);
    }
  }
}
