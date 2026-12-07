/*
 * XREFs of ?StartInertiaWorker@CInteractionTrackerPositionAnimation@@MEAAXM_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetBoundedEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetCurrentVelocity@CMotion@@QEBAMXZ
 *     ?GetInertiaDecayRate@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetMostRecentCenterPoint@CInteractionTracker@@QEBAMW4ScrollState@@W4ScrollAxis@@@Z
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInteractionTrackerPositionAnimation::StartInertiaWorker(
        CInteractionTrackerPositionAnimation *this,
        float a2,
        char a3)
{
  __int64 v5; // rcx
  struct CInteractionTracker *InteractionTracker; // rsi
  float MostRecentCenterPoint; // xmm10_4
  CMotion *v8; // rax
  float CurrentVelocity; // xmm7_4
  float BoundedEndpoint; // xmm6_4
  char IsInertiaEnabledForAxis; // bp
  int v12; // r11d
  float InertiaDecayRate; // xmm9_4
  CInteractionTracker *v14; // rcx
  float CurrentValue; // xmm0_4
  int v16; // [rsp+20h] [rbp-68h]

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  MostRecentCenterPoint = CInteractionTracker::GetMostRecentCenterPoint(
                            (__int64)InteractionTracker,
                            2,
                            *(_DWORD *)(v5 + 340));
  v8 = (CMotion *)(*(__int64 (__fastcall **)(CInteractionTrackerPositionAnimation *))(*(_QWORD *)this + 328LL))(this);
  CurrentVelocity = CMotion::GetCurrentVelocity(v8);
  BoundedEndpoint = 0.0;
  if ( a3 && (*((_BYTE *)this + 344) & 1) != 0 )
  {
    CurrentVelocity = 0.0;
  }
  IsInertiaEnabledForAxis = InteractionSourceManager::IsInertiaEnabledForAxis(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 200),
                              *((unsigned int *)this + 85));
  InertiaDecayRate = CInteractionTracker::GetInertiaDecayRate((float *)InteractionTracker, v12);
  if ( CInteractionTracker::AreInteractionAnimationsAlive(v14) )
  {
    BoundedEndpoint = CScrollAnimation::GetBoundedEndpoint(*((CScrollAnimation **)InteractionTracker + 41));
  }
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)InteractionTracker, 2);
  *((_DWORD *)this + 149) = 0;
  *((_DWORD *)this + 143) = 0;
  *((float *)this + 125) = a2;
  *((float *)this + 150) = a2;
  *((float *)this + 144) = CurrentValue;
  *((float *)this + 151) = CurrentValue;
  *((float *)this + 147) = BoundedEndpoint;
  *((float *)this + 146) = MostRecentCenterPoint;
  LOBYTE(v16) = a3;
  CMotion::StartInertia(
    (CInteractionTrackerPositionAnimation *)((char *)this + 456),
    CurrentVelocity,
    InertiaDecayRate,
    IsInertiaEnabledForAxis,
    v16);
  *((_BYTE *)this + 344) &= ~1u;
}
