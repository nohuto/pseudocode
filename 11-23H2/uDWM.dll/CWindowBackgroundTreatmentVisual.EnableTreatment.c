/*
 * XREFs of ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 * Callers:
 *     ?CloneVisualTree@CWindowBackgroundTreatmentVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowBackgroundTreatmentVisual::EnableTreatment(CWindowBackgroundTreatmentVisual *this)
{
  __int64 v1; // rax

  if ( !*((_BYTE *)this + 280) )
  {
    v1 = *(_QWORD *)this;
    *((_BYTE *)this + 280) = 1;
    (*(void (__fastcall **)(CWindowBackgroundTreatmentVisual *, __int64))(v1 + 24))(this, 4096LL);
  }
}
