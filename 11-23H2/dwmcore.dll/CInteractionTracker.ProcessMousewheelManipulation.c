/*
 * XREFs of ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?CalculatePositionAnimationDuration@CInteractionTracker@@AEAAMAEBUD2DVector3@@@Z
 *     ?CalculateScaleAnimationDuration@CInteractionTracker@@AEAAMM@Z
 *     ?ClampValueToBoundary@CInteractionTracker@@QEAAMW4ScrollAxis@@M@Z
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetActiveManipulationDelta@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker::ProcessMousewheelManipulation(CKeyframeAnimation **this)
{
  InteractionSourceManager *v1; // rdi
  float v3; // xmm11_4
  float v4; // xmm8_4
  float v5; // xmm0_4
  float v6; // xmm9_4
  float LastKeyframeValueForScale; // xmm0_4
  double v8; // xmm3_8
  CInteractionTracker *v9; // rcx
  float v10; // xmm0_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  __int64 LastKeyframeValueForPosition; // rax
  CKeyframeAnimation *v15; // xmm0_8
  unsigned int v16; // eax
  double v17; // xmm2_8
  double v18; // xmm2_8
  CKeyframeAnimation *v19; // rcx
  unsigned __int64 v20; // rcx
  float v21; // xmm0_4
  char v22[16]; // [rsp+38h] [rbp-39h] BYREF
  CKeyframeAnimation *v23; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-21h]
  CKeyframeAnimation *v25; // [rsp+58h] [rbp-19h] BYREF
  int v26; // [rsp+60h] [rbp-11h]

  v1 = (InteractionSourceManager *)(this + 25);
  v3 = InteractionSourceManager::GetActiveManipulationDelta((InteractionSourceManager *)(this + 25), 0LL).m128_f32[0];
  LODWORD(v4) = InteractionSourceManager::GetActiveManipulationDelta(v1, 1LL).m128_u32[0];
  LODWORD(v5) = InteractionSourceManager::GetActiveManipulationDelta(v1, 2LL).m128_u32[0];
  v6 = v5;
  if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 || COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
  {
    v25 = 0LL;
    v26 = 0;
    if ( CInteractionTracker::HasRunningDefaultPositionAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForPosition = CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
                                       this[58],
                                       (__int64)v22);
      v15 = *(CKeyframeAnimation **)LastKeyframeValueForPosition;
      v16 = *(_DWORD *)(LastKeyframeValueForPosition + 8);
    }
    else
    {
      v15 = this[10];
      v16 = *((_DWORD *)this + 22);
    }
    v24 = v16;
    v23 = v15;
    if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v17 = (unsigned int)v23;
      *(float *)&v17 = *(float *)&v23 + v3;
      *(float *)&v25 = *(float *)&v23 + v3;
      LODWORD(v23) = CInteractionTracker::ClampValueToBoundary(this, 0, v17).m128_u32[0];
    }
    if ( COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v18 = HIDWORD(v23);
      *(float *)&v18 = *((float *)&v23 + 1) + v4;
      *((float *)&v25 + 1) = *((float *)&v23 + 1) + v4;
      HIDWORD(v23) = CInteractionTracker::ClampValueToBoundary(this, 1, v18).m128_u32[0];
    }
    v19 = this[10];
    v24 = 0;
    v20 = v19 - v23;
    if ( !v20 )
    {
      v20 = *((unsigned int *)this + 22) - (unsigned __int64)v24;
    }
    if ( v20 )
    {
      v21 = CInteractionTracker::CalculatePositionAnimationDuration(
              (CInteractionTracker *)this,
              (const struct D2DVector3 *)&v25);
      CInteractionTracker::ScrollToPosition((CInteractionTracker *)this, (const struct D2DVector3 *)&v23, v21);
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    if ( CInteractionTracker::HasRunningDefaultScaleAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(this[59]);
    }
    else
    {
      LastKeyframeValueForScale = *((float *)this + 34);
    }
    *(_QWORD *)&v8 = LODWORD(FLOAT_0_001);
    *(float *)&v8 = fmaxf(0.001, LastKeyframeValueForScale * v6);
    v10 = CInteractionTracker::ClampValueToBoundary(this, 2, v8).m128_f32[0];
    if ( v11 != v10 )
    {
      v12 = CInteractionTracker::CalculateScaleAnimationDuration(v9, v8);
      InteractionSourceManager::GetActiveManipulationCenterpoint(v1, (__int64)&v25);
      v23 = v25;
      CInteractionTracker::AnimateToScale((CInteractionTracker *)this, v13, (const struct D2DVector2 *)&v23, v12);
    }
  }
}
