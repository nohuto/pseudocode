/*
 * XREFs of ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ
 * Callers:
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z
 * Callees:
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMenuToolbarBase::_ResetTooltipOnMouseMove(CMenuToolbarBase *this)
{
  struct CMenuToolbarBase *v2; // rdi
  CMenuBandState *v3; // rcx
  struct CMenuToolbarBase *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CMenuBand::GetTracked((CMenuBand *)(*((_QWORD *)this + 5) + 128LL), &v4) >= 0 )
  {
    v2 = v4;
    if ( v4 == this )
    {
      v3 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v3 )
      {
        CMenuBandState::HideTooltip(v3, 0);
      }
      CMenuToolbarBase::_SetTimer((HWND *)this, 32779);
    }
    (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
