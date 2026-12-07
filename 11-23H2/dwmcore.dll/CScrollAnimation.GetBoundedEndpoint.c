/*
 * XREFs of ?GetBoundedEndpoint@CScrollAnimation@@QEBAMXZ
 * Callers:
 *     ?StartInertiaWorker@CInteractionTrackerPositionAnimation@@MEAAXM_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

float __fastcall CScrollAnimation::GetBoundedEndpoint(CScrollAnimation *this)
{
  float *v1; // rax

  v1 = (float *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 328LL))(this);
  return fminf(fmaxf(v1[15], v1[16]), v1[9]);
}
