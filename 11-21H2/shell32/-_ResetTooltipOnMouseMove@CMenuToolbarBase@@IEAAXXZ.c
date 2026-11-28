/*
 * XREFs of ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x1805CFF20
 * Callers:
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z @ 0x1805D6710 (-v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x1805BFDE0 (-GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1805D016C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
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
