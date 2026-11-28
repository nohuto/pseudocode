/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805CE3A0
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805D4F10 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805C2260 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x1805CDF1C (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  CMenuBand *v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v4 = (CMenuBand *)*((_QWORD *)this + 5);
  v5 = 2LL;
  if ( a2->iItem != *((_DWORD *)v4 + 36) )
  {
    if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 120LL))(this) & 8) == 0 )
      return v5;
    v7 = 0;
LABEL_9:
    *((_DWORD *)this + 30) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, a2->iItem, v7);
  }
  v6 = *((_DWORD *)this + 30);
  if ( (v6 & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v4, 1u);
    v6 = *((_DWORD *)this + 30);
    v5 = 0LL;
  }
  *((_DWORD *)this + 30) = v6 | 0x40;
  return v5;
}
