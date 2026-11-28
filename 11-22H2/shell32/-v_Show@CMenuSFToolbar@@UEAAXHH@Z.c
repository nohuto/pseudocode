/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180684D70
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180047720 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180048908 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1806753E4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180681250 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Show(HWND *this, int a2, int a3)
{
  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a2);
  *((_DWORD *)this - 2) ^= (*((_DWORD *)this - 2) ^ (2 * a2)) & 2;
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CSFToolbar::_RegisterToolbar((CSFToolbar *)(this - 47));
    if ( (*(_BYTE *)(this - 1) & 4) != 0 )
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    *((_DWORD *)this + 50) = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 47));
  }
  else
  {
    KillTimer(this[2], 0x8008uLL);
  }
}
