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
  __int64 v13; // r8
  __int64 v14; // r9
  float v15; // xmm5_4
  __int64 LastKeyframeValueForPosition; // rax
  CKeyframeAnimation *v17; // xmm0_8
  unsigned int v18; // eax
  double v19; // xmm2_8
  double v20; // xmm2_8
  CKeyframeAnimation *v21; // rcx
  unsigned __int64 v22; // rcx
  float v23; // xmm0_4
  char v24[16]; // [rsp+38h] [rbp-39h] BYREF
  CKeyframeAnimation *v25; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-21h]
  CKeyframeAnimation *v27; // [rsp+58h] [rbp-19h] BYREF
  int v28; // [rsp+60h] [rbp-11h]

  v1 = (InteractionSourceManager *)(this + 25);
  v3 = InteractionSourceManager::GetActiveManipulationDelta((InteractionSourceManager *)(this + 25), 0LL).m128_f32[0];
  LODWORD(v4) = InteractionSourceManager::GetActiveManipulationDelta(v1, 1LL).m128_u32[0];
  LODWORD(v5) = InteractionSourceManager::GetActiveManipulationDelta(v1, 2LL).m128_u32[0];
  v6 = v5;
  if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 || COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
  {
    v27 = 0LL;
    v28 = 0;
    if ( CInteractionTracker::HasRunningDefaultPositionAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForPosition = CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
                                       this[58],
                                       (__int64)v24);
      v17 = *(CKeyframeAnimation **)LastKeyframeValueForPosition;
      v18 = *(_DWORD *)(LastKeyframeValueForPosition + 8);
    }
    else
    {
      v17 = this[10];
      v18 = *((_DWORD *)this + 22);
    }
    v26 = v18;
    v25 = v17;
    if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v19 = (unsigned int)v25;
      *(float *)&v19 = *(float *)&v25 + v3;
      *(float *)&v27 = *(float *)&v25 + v3;
      LODWORD(v25) = CInteractionTracker::ClampValueToBoundary(this, 0, v19).m128_u32[0];
    }
    if ( COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v20 = HIDWORD(v25);
      *(float *)&v20 = *((float *)&v25 + 1) + v4;
      *((float *)&v27 + 1) = *((float *)&v25 + 1) + v4;
      HIDWORD(v25) = CInteractionTracker::ClampValueToBoundary(this, 1, v20).m128_u32[0];
    }
    v21 = this[10];
    v26 = 0;
    v22 = v21 - v25;
    if ( !v22 )
    {
      v22 = *((unsigned int *)this + 22) - (unsigned __int64)v26;
    }
    if ( v22 )
    {
      v23 = CInteractionTracker::CalculatePositionAnimationDuration(
              (CInteractionTracker *)this,
              (const struct D2DVector3 *)&v27);
      CInteractionTracker::ScrollToPosition((CInteractionTracker *)this, (const struct D2DVector3 *)&v25, v23);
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
      InteractionSourceManager::GetActiveManipulationCenterpoint(v1, (__int64)&v27, v13, v14);
      v25 = v27;
      CInteractionTracker::AnimateToScale((CInteractionTracker *)this, v15, (const struct D2DVector2 *)&v25, v12);
    }
  }
}
