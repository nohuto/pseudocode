/*
 * XREFs of ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x18067D588
 * Callers:
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z @ 0x180683E10 (-v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z.c)
 * Callees:
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180049518 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x18066DC60 (-GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18067D7D4 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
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
        CMenuBandState::HideTooltip(v3, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
    }
    (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
