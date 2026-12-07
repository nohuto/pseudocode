/*
 * XREFs of ?SetSDRBoost@CStereoRenderTargetBitmap@@UEAAXM@Z
 * Callers:
 *     ?SetSDRBoost@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAXM@Z
 * Callees:
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStereoRenderTargetBitmap::SetSDRBoost(CStereoRenderTargetBitmap *this, float a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6));
  CRenderTargetBitmap::SetSDRBoost(this, a2);
}
