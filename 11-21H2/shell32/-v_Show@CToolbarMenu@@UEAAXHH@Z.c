/*
 * XREFs of ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x1805D9750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18007A6A8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x1805D93C0 (-_FillToolbar@CToolbarMenu@@IEAAXXZ.c)
 */

void __fastcall CToolbarMenu::v_Show(CToolbarMenu *this, int a2)
{
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CToolbarMenu::_FillToolbar((HWND *)this);
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  }
}
