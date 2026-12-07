/*
 * XREFs of ?StartInertiaWorker@CInteractionTrackerScaleAnimation@@MEAAXM_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentVelocity@CMotion@@QEBAMXZ
 *     ?GetInertiaDecayRate@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInteractionTrackerScaleAnimation::StartInertiaWorker(
        CInteractionTrackerScaleAnimation *this,
        float a2,
        char a3)
{
  struct CInteractionTracker *InteractionTracker; // rax
  __int64 v6; // rcx
  float *v7; // rsi
  char IsInertiaEnabledForAxis; // bl
  float *v9; // r11
  float InertiaDecayRate; // xmm6_4
  CMotion *v11; // rax
  float CurrentVelocity; // xmm0_4
  int v13; // [rsp+20h] [rbp-38h]

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v7 = (float *)(v6 + 456);
  IsInertiaEnabledForAxis = InteractionSourceManager::IsInertiaEnabledForAxis(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 200),
                              2LL);
  InertiaDecayRate = CInteractionTracker::GetInertiaDecayRate(v9, 2);
  v11 = (CMotion *)(*(__int64 (__fastcall **)(CInteractionTrackerScaleAnimation *))(*(_QWORD *)this + 328LL))(this);
  CurrentVelocity = CMotion::GetCurrentVelocity(v11);
  v7[11] = a2;
  LOBYTE(v13) = a3;
  CMotion::StartInertia((CMotion *)v7, CurrentVelocity, InertiaDecayRate, IsInertiaEnabledForAxis, v13);
}
