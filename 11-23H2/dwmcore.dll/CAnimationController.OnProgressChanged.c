/*
 * XREFs of ?OnProgressChanged@CAnimationController@@QEAAXXZ
 * Callers:
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimationController::OnProgressChanged(CAnimationController *this)
{
  char v2; // al

  v2 = *((_BYTE *)this + 120) | 1;
  *((_BYTE *)this + 120) = v2;
  if ( (v2 & 4) != 0 )
  {
    CAnimationController::UpdateKeyframeAnimations(this);
    *((_BYTE *)this + 120) &= ~4u;
  }
  CResource::InvalidateAnimationSources(this, 1);
  (*(void (__fastcall **)(CAnimationController *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL, 0LL);
}
