/*
 * XREFs of ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?CalculateInContactValue@CPositionMotion@@QEAAMMMMMMM@Z
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetMostRecentCenterPoint@CInteractionTracker@@QEBAMW4ScrollState@@W4ScrollAxis@@@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 *     ?ValueFromBoundary@CInteractionTracker@@QEBAMW4Boundary@@W4ScrollAxis@@@Z
 */

__int64 __fastcall CInteractionTrackerPositionAnimation::CalculateInContactValueWorker(
        CInteractionTrackerPositionAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float *a5)
{
  __int64 v7; // rcx
  struct CInteractionTracker *InteractionTracker; // rbx
  float MostRecentCenterPoint; // xmm6_4
  float v10; // xmm3_4
  int v11; // r11d
  float v12; // xmm2_4
  _DWORD *v13; // rcx
  int v14; // r11d
  float v15; // xmm0_4
  float v16; // xmm4_4
  float v17; // xmm0_4
  int v18; // eax
  double v19; // xmm5_8

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  MostRecentCenterPoint = CInteractionTracker::GetMostRecentCenterPoint(
                            (__int64)InteractionTracker,
                            1,
                            *(_DWORD *)(v7 + 340));
  CInteractionTracker::GetCurrentValue((__int64)InteractionTracker, 2);
  LODWORD(v10) = InteractionSourceManager::GetActiveManipulationVelocity(
                   (struct CInteractionTracker *)((char *)InteractionTracker + 200),
                   *((unsigned int *)this + 85)).m128_u32[0];
  v12 = CInteractionTracker::ValueFromBoundary(InteractionTracker, 2LL, v11);
  v15 = CInteractionTracker::ValueFromBoundary(v13, 1LL, v14);
  v17 = CPositionMotion::CalculateInContactValue(
          (CInteractionTrackerPositionAnimation *)((char *)this + 456),
          v15,
          v12,
          a4,
          v10,
          v16,
          MostRecentCenterPoint);
  v18 = CInteractionTracker::BoundaryFromValue(InteractionTracker, v17, *((_DWORD *)this + 85));
  *(_DWORD *)a5 = CScrollAnimation::UpdateValueWithChaining(
                    (__int64)this,
                    v19,
                    *(float *)&v19 - *((float *)this + 125),
                    v18).m128_u32[0];
  return 0LL;
}
