/*
 * XREFs of ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 * Callers:
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 */

void __fastcall CMenuToolbarBase::PopupHelper(CMenuToolbarBase *this, int a2, int a3)
{
  if ( (*((_DWORD *)this + 30) & 0x1000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 5) + 148LL) = a2;
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 4u;
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0xFFFFFFF7 | (a3 != 0 ? 8 : 0);
    CMenuBand::_UIActivateIOAndHandleExpand(*((CMenuBand **)this + 5), 1, 0LL, (const struct _GUID *)1);
    CMenuToolbarBase::_FireEvent(this, 2u);
    CMenuToolbarBase::_SetTimer((HWND *)this, 32776);
  }
}
