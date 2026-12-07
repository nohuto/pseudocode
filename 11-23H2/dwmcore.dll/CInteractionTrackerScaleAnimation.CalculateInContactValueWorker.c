/*
 * XREFs of ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 */

__int64 __fastcall CInteractionTrackerScaleAnimation::CalculateInContactValueWorker(
        CInteractionTrackerScaleAnimation *this,
        struct CExpressionValueStack *a2,
        wchar_t *a3,
        double a4,
        float *a5)
{
  float v7; // xmm7_4
  struct CInteractionTracker *InteractionTracker; // rdi
  float CurrentValue; // xmm6_4
  int v11; // eax
  float v12; // xmm0_4
  signed __int32 updated; // eax
  __int64 v14; // rcx
  unsigned __int32 v15; // ebx

  v7 = *(float *)&a4;
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)InteractionTracker, 2);
  *((_DWORD *)this + 121) = InteractionSourceManager::GetActiveManipulationVelocity(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 200),
                              2LL).m128_u32[0];
  *(float *)&a4 = *(float *)&a4 * *((float *)this + 142);
  *((_DWORD *)this + 142) = LODWORD(a4);
  v11 = CInteractionTracker::BoundaryFromValue(InteractionTracker, *(float *)&a4, 2);
  v12 = CScrollAnimation::UpdateValueWithChaining((__int64)this, a4, v7, v11).m128_f32[0];
  if ( v12 == CurrentValue
    || (updated = CInteractionTracker::UpdateCenterPointForState((float *)InteractionTracker, a2, a3, 1),
        v15 = updated,
        updated >= 0) )
  {
    v15 = 0;
    *a5 = v12;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, updated, 0xE3u, 0LL);
  }
  return v15;
}
