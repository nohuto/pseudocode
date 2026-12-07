/*
 * XREFs of ?v_Show@CToolbarMenu@@UEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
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
