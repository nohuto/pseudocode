/*
 * XREFs of ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 * Callers:
 *     ?CalculateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@AEAA?AUInertiaCallbackValues@@PEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetModifiedRestingValue@CMotion@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetNaturalEndpoint@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionTracker::CalculateInertiaCallbackValues(__int64 a1, __int64 a2)
{
  CInteractionTracker *v4; // rcx
  char HasImpulse; // al
  __int64 v6; // rcx
  int v7; // xmm6_4
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  CScrollAnimation *v10; // rcx
  __int64 v11; // rcx
  CMotion *v12; // rax
  __m128 v13; // xmm6
  CMotion *v14; // rax
  __int64 v15; // rcx
  CMotion *v16; // rax
  __int64 v17; // rcx
  char v18; // si
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // al
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // xmm0_4
  int v25; // xmm1_4
  int v26; // xmm2_4
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // xmm1_4
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // xmm1_4
  int v37; // xmm2_4
  int v38; // xmm1_4
  int v39; // xmm3_4
  int v40; // xmm1_4
  int v41; // xmm2_4
  CScrollScaleKeyframeAnimation *v42; // rcx
  float NaturalEndpoint; // xmm7_4
  float LastKeyframeValueForScale; // xmm6_4
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  float ScaleVelocity; // xmm0_4
  int v49; // xmm1_4
  int v50; // xmm1_4
  int v51; // xmm1_4
  int v52; // xmm2_4
  int v53; // xmm3_4
  int v54; // xmm1_4
  int v55; // xmm2_4
  int v56; // xmm0_4
  int v57; // xmm1_4
  int v58; // eax
  int v60; // [rsp+20h] [rbp-50h] BYREF
  int v61; // [rsp+24h] [rbp-4Ch]
  int v62; // [rsp+28h] [rbp-48h]
  int v63; // [rsp+30h] [rbp-40h] BYREF
  int v64; // [rsp+34h] [rbp-3Ch]
  int v65; // [rsp+38h] [rbp-38h]
  int v66; // [rsp+40h] [rbp-30h] BYREF
  int v67; // [rsp+44h] [rbp-2Ch]
  int v68; // [rsp+48h] [rbp-28h]

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1) )
  {
    HasImpulse = CInteractionTracker::HasImpulse(v4);
    v6 = *(_QWORD *)(a1 + 336);
    *(_BYTE *)(a2 + 53) = HasImpulse;
    v7 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 328LL))(v6) + 48);
    v8 = (__m128)*(unsigned int *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 344) + 328LL))(*(_QWORD *)(a1 + 344))
                                 + 48);
    *(_DWORD *)a2 = v7;
    *(_DWORD *)(a2 + 4) = v8.m128_i32[0];
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 328LL))(*(_QWORD *)(a1 + 328))
                                     + 48);
    v8.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 336));
    v9 = v8;
    v8.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 344));
    v68 = 0;
    v10 = *(CScrollAnimation **)(a1 + 328);
    *(_QWORD *)(a2 + 16) = _mm_unpacklo_ps(v9, v8).m128_u64[0];
    *(_DWORD *)(a2 + 24) = 0;
    v8.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(v10);
    v11 = *(_QWORD *)(a1 + 336);
    *(_DWORD *)(a2 + 28) = v8.m128_i32[0];
    v12 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 328LL))(v11);
    v8.m128_f32[0] = CMotion::GetModifiedRestingValue(v12);
    v13 = v8;
    v14 = (CMotion *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 344) + 328LL))(*(_QWORD *)(a1 + 344));
    v8.m128_f32[0] = CMotion::GetModifiedRestingValue(v14);
    v15 = *(_QWORD *)(a1 + 328);
    v68 = 0;
    *(_QWORD *)(a2 + 32) = _mm_unpacklo_ps(v13, v8).m128_u64[0];
    *(_DWORD *)(a2 + 40) = 0;
    v16 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 328LL))(v15);
    v8.m128_f32[0] = CMotion::GetModifiedRestingValue(v16);
    v17 = *(_QWORD *)(a1 + 336);
    *(_DWORD *)(a2 + 48) = v8.m128_i32[0];
    v18 = 1;
    v19 = *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 328LL))(v17) + 96);
    v21 = 0;
    if ( !v19 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19) )
    {
      v20 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 344) + 328LL))(*(_QWORD *)(a1 + 344)) + 96);
      if ( !v20 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20) )
      {
        v21 = 1;
      }
    }
    v22 = *(_QWORD *)(a1 + 328);
    *(_BYTE *)(a2 + 44) = v21;
    v23 = *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 328LL))(v22) + 96);
    if ( v23 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23);
    }
    *(_BYTE *)(a2 + 52) = v18;
  }
  else
  {
    v24 = *((_DWORD *)v4 + 20);
    v25 = *((_DWORD *)v4 + 21);
    v26 = *((_DWORD *)v4 + 22);
    if ( CInteractionTracker::HasDefaultAnimations(v4) )
    {
      *(_WORD *)(v27 + 52) = 257;
      *(_BYTE *)(v27 + 44) = 1;
      *(_DWORD *)(v27 + 16) = v24;
      *(_DWORD *)(v27 + 20) = v25;
      *(_DWORD *)(v27 + 24) = v26;
      v31 = *(_DWORD *)(v28 + 136);
      v32 = *(_QWORD *)(v28 + 464);
      v33 = *(_DWORD *)(v27 + 24);
      *(_QWORD *)(v27 + 32) = *(_QWORD *)(v27 + 16);
      *(_DWORD *)(v27 + 28) = v31;
      *(_DWORD *)(v27 + 48) = v31;
      *(_DWORD *)(v27 + 40) = v33;
      if ( v32 )
      {
        CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v32, (__int64)&v66, v29, v30);
        CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
          *(CKeyframeAnimation **)(a1 + 464),
          (__int64)&v63);
        CScrollPositionKeyframeAnimation::GetPositionVelocity(*(_QWORD *)(a1 + 464), (__int64)&v60, v34, v35);
        v36 = v61;
        v37 = v62;
        *(_DWORD *)a2 = v60;
        *(_DWORD *)(a2 + 4) = v36;
        *(_DWORD *)(a2 + 8) = v37;
        v38 = v65;
        v39 = v64;
        *(_DWORD *)(a2 + 32) = v63;
        *(_DWORD *)(a2 + 36) = v39;
        *(_DWORD *)(a2 + 40) = v38;
        v40 = v67;
        v41 = v68;
        *(_DWORD *)(a2 + 16) = v66;
        *(_DWORD *)(a2 + 20) = v40;
        *(_DWORD *)(a2 + 24) = v41;
      }
      v42 = *(CScrollScaleKeyframeAnimation **)(a1 + 472);
      if ( v42 )
      {
        NaturalEndpoint = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v42, v27, v29, v30);
        LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(*(CScrollScaleKeyframeAnimation **)(a1 + 472));
        ScaleVelocity = CScrollScaleKeyframeAnimation::GetScaleVelocity(
                          *(CScrollScaleKeyframeAnimation **)(a1 + 472),
                          v45,
                          v46,
                          v47);
        v49 = *(_DWORD *)(a2 + 36);
        *(float *)(a2 + 12) = ScaleVelocity;
        v66 = *(_DWORD *)(a2 + 32);
        v68 = *(_DWORD *)(a2 + 40);
        *(float *)(a2 + 48) = LastKeyframeValueForScale;
        *(float *)(a2 + 28) = NaturalEndpoint;
        v67 = v49;
        CInteractionTracker::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v63, (__int64)&v66);
        v50 = *(_DWORD *)(a2 + 20);
        v66 = *(_DWORD *)(a2 + 16);
        v68 = *(_DWORD *)(a2 + 24);
        v67 = v50;
        CInteractionTracker::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v60, (__int64)&v66);
        v51 = v64;
        v52 = v65;
        *(_DWORD *)(a2 + 32) = v63;
        *(_DWORD *)(a2 + 36) = v51;
        *(_DWORD *)(a2 + 40) = v52;
        v53 = v61;
        v54 = v62;
        *(_DWORD *)(a2 + 16) = v60;
        *(_DWORD *)(a2 + 20) = v53;
        *(_DWORD *)(a2 + 24) = v54;
      }
    }
    else
    {
      *(_DWORD *)(v27 + 32) = v24;
      *(_DWORD *)(v27 + 36) = v25;
      *(_DWORD *)(v27 + 40) = v26;
      v55 = *(_DWORD *)(v28 + 136);
      v56 = *(_DWORD *)(v28 + 84);
      v57 = *(_DWORD *)(v28 + 88);
      v58 = *(_DWORD *)(v28 + 80);
      *(_DWORD *)(v27 + 48) = v55;
      *(_DWORD *)(v27 + 16) = v58;
      *(_DWORD *)(v27 + 20) = v56;
      *(_DWORD *)(v27 + 24) = v57;
      *(_DWORD *)(v27 + 28) = v55;
      *(_DWORD *)v27 = 0;
      *(_DWORD *)(v27 + 4) = 0;
      *(_DWORD *)(v27 + 8) = 0;
      *(_DWORD *)(v27 + 12) = 0;
    }
  }
  return a2;
}
