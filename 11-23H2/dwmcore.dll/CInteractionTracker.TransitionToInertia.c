/*
 * XREFs of ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?ApplyPositionImpulse@CInteractionTracker@@AEAA_NAEBUD2DVector3@@@Z
 *     ?ApplyScaleImpulse@CInteractionTracker@@AEAA_NMAEBUD2DVector2@@@Z
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?IsOutOfBounds@CInteractionTracker@@QEAA_NXZ
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?ValueFromBoundary@CInteractionTracker@@QEBAMW4Boundary@@W4ScrollAxis@@@Z
 *     __security_check_cookie
 */

bool __fastcall CInteractionTracker::TransitionToInertia(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v4; // ecx
  bool v6; // r14
  char v7; // r15
  int v8; // ecx
  int v9; // ecx
  CInteractionTracker *v10; // rcx
  CInteractionTracker *v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rax
  float v14; // xmm2_4
  _DWORD *v15; // rcx
  float v16; // xmm0_4
  __int64 v17; // r11
  CBaseExpression **v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rax
  CBaseExpression *v21; // rcx
  int v22; // eax
  CScrollAnimation *v23; // rbx
  float CurrentValue; // xmm0_4
  bool v26; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v27[2]; // [rsp+28h] [rbp-58h] BYREF
  int v28; // [rsp+38h] [rbp-48h]
  __int128 v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h]
  int v31; // [rsp+58h] [rbp-28h]
  __int64 v32; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33; // [rsp+68h] [rbp-18h]
  __int64 v34; // [rsp+70h] [rbp-10h]
  __int64 v35; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 176);
  v6 = 0;
  v7 = 0;
  if ( !v4 )
  {
    goto LABEL_5;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    v6 = a2 == 0;
    if ( a2 )
    {
      return v6;
    }
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return v6;
    }
LABEL_5:
    if ( !CInteractionTracker::IsOutOfBounds((CInteractionTracker *)a1)
      && !CInteractionTracker::HasImpulse(v10)
      && a2 != 1 )
    {
      return v6;
    }
    goto LABEL_8;
  }
  if ( a2 == 1 )
  {
LABEL_8:
    v6 = 1;
    goto LABEL_9;
  }
  if ( !CInteractionTracker::IsOutOfBounds((CInteractionTracker *)a1) && !CInteractionTracker::HasImpulse(v11) )
  {
    return v6;
  }
  v6 = 1;
  v7 = 1;
LABEL_9:
  CInteractionTracker::BoostCompositorClock((CInteractionTracker *)a1, 1);
  CInteractionTracker::StopCustomAnimations((CInteractionTracker *)a1, 0);
  if ( a2 == 1 )
  {
    CInteractionTracker::DestroyInteractionAnimations((CInteractionTracker *)a1);
  }
  else
  {
    CInteractionTracker::DestroyDefaultAnimations((CInteractionTracker *)a1, 0);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)a1);
    CInteractionTracker::DestroyDefaultAnimations((CInteractionTracker *)a1, 0);
  }
  if ( v7 )
  {
    v12 = &v32;
    v32 = *(_QWORD *)(a1 + 336);
    v33 = *(_QWORD *)(a1 + 344);
    v34 = *(_QWORD *)(a1 + 328);
    do
    {
      v13 = *v12;
      ++v2;
      ++v12;
      *(_BYTE *)(v13 + 368) |= 4u;
      *(_BYTE *)(v13 + 396) |= 1u;
    }
    while ( v2 < 3 );
  }
  else if ( !a2 )
  {
    v14 = CInteractionTracker::ValueFromBoundary((_DWORD *)a1, 2LL, 2);
    v16 = CInteractionTracker::ValueFromBoundary(v15, 1LL, 2);
    *(float *)(v17 + 520) = v16;
    v18 = (CBaseExpression **)&v32;
    *(float *)(v17 + 492) = v14;
    v32 = *(_QWORD *)(a1 + 328);
    v33 = *(_QWORD *)(a1 + 336);
    v34 = *(_QWORD *)(a1 + 344);
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 424LL);
    v27[0] = &CExpressionValueStack::`vftable';
    v27[1] = v19;
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    do
    {
      if ( *(_DWORD *)(a1 + 176) == 1
        && InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 200)) )
      {
        v20 = *(_QWORD *)(a1 + 16);
        v21 = *v18;
        v26 = 0;
        v22 = CBaseExpression::CalculateValue(v21, (struct CExpressionValueStack *)v27, *(_QWORD *)(v20 + 496), &v26);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2867LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
            (const char *)(unsigned int)v22);
        }
      }
      v23 = *v18;
      CurrentValue = CInteractionTracker::GetCurrentValue(a1, *((_DWORD *)*v18 + 85));
      CScrollAnimation::StartInertia(v23, CurrentValue, 0);
      *((_BYTE *)v23 + 396) |= 1u;
      ++v18;
    }
    while ( v18 != (CBaseExpression **)&v35 );
    v27[0] = &CExpressionValueStack::`vftable';
    DynArrayImpl<1>::~DynArrayImpl<1>((void **)&v29);
  }
  CInteractionTracker::SetState(a1, 2, 0);
  return v6;
}
