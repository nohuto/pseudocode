/*
 * XREFs of ?GetCurrentVelocity@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 * Callers:
 *     ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?GetProperty@CInteractionTracker@@MEAAJIPEAVCExpressionValue@@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetCurrentVelocity@CMotion@@QEBAMXZ
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

float __fastcall CInteractionTracker::GetCurrentVelocity(CInteractionTracker *a1, int a2)
{
  float result; // xmm0_4
  int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  CScrollScaleKeyframeAnimation *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  CMotion *v17; // rax
  __int64 v18; // rcx
  _BYTE v19[24]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = 0.0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
      {
        v8 = *(_QWORD *)(v5 + 328);
LABEL_15:
        v17 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 328LL))(v8);
        return CMotion::GetCurrentVelocity(v17);
      }
      v9 = *(CScrollScaleKeyframeAnimation **)(v5 + 472);
      if ( v9 )
      {
        return CScrollScaleKeyframeAnimation::GetScaleVelocity(v9, v4, v6, v7);
      }
    }
    else
    {
      if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
      {
        v8 = *(_QWORD *)(v10 + 344);
        goto LABEL_15;
      }
      v13 = *(_QWORD *)(v10 + 464);
      if ( v13 )
      {
        return *(float *)(CScrollPositionKeyframeAnimation::GetPositionVelocity(v13, (__int64)v19, v11, v12) + 4);
      }
    }
  }
  else
  {
    if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
    {
      v8 = *(_QWORD *)(v14 + 336);
      goto LABEL_15;
    }
    v18 = *(_QWORD *)(v14 + 464);
    if ( v18 )
    {
      return *(float *)CScrollPositionKeyframeAnimation::GetPositionVelocity(v18, (__int64)v19, v15, v16);
    }
  }
  return result;
}
