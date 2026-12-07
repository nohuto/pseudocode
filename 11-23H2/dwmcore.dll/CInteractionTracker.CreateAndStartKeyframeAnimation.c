/*
 * XREFs of ?CreateAndStartKeyframeAnimation@CInteractionTracker@@AEAAJW4Enum@InteractionTrackerProperty@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 * Callees:
 *     ??$?4VCScrollPositionKeyframeAnimation@@@?$ComPtr@VCScrollKeyframeAnimation@@@WRL@Microsoft@@QEAAAEAV012@PEAVCScrollPositionKeyframeAnimation@@@Z
 *     ??$?4VCScrollScaleKeyframeAnimation@@@?$ComPtr@VCScrollKeyframeAnimation@@@WRL@Microsoft@@QEAAAEAV012@PEAVCScrollScaleKeyframeAnimation@@@Z
 *     ??0CScrollKeyframeAnimation@@QEAA@PEAVCComposition@@PEAVCInteractionTracker@@@Z
 *     ??0CScrollPositionKeyframeAnimation@@QEAA@PEAVCComposition@@PEAVCInteractionTracker@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTracker@@QEAAJPEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CInteractionTracker::CreateAndStartKeyframeAnimation(
        struct CComposition **a1,
        int a2,
        unsigned int a3,
        const char *a4,
        int a5,
        struct CBaseExpression **a6)
{
  CScrollKeyframeAnimation *v10; // rax
  CScrollKeyframeAnimation *v11; // rbx
  CScrollPositionKeyframeAnimation *v12; // rax
  struct CBaseExpression *v13; // rbx
  __int128 v15; // xmm0
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // [rsp+20h] [rbp-C9h]
  __int64 v21; // [rsp+28h] [rbp-C1h]
  __int64 v22; // [rsp+30h] [rbp-B9h]
  __int64 v23; // [rsp+38h] [rbp-B1h]
  __int64 v24; // [rsp+40h] [rbp-A9h]
  __int64 v25; // [rsp+50h] [rbp-99h]
  __int64 v26; // [rsp+60h] [rbp-89h]
  __int64 v27; // [rsp+68h] [rbp-81h]
  __int64 v28[2]; // [rsp+80h] [rbp-69h] BYREF
  _DWORD v29[20]; // [rsp+90h] [rbp-59h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v28[0] = 0LL;
  if ( a2 == 1 )
  {
    v12 = (CScrollPositionKeyframeAnimation *)DefaultHeap::AllocClear(0x308uLL);
    if ( v12 )
    {
      v12 = CScrollPositionKeyframeAnimation::CScrollPositionKeyframeAnimation(
              v12,
              a1[2],
              (struct CInteractionTracker *)a1);
    }
    Microsoft::WRL::ComPtr<CScrollKeyframeAnimation>::operator=<CScrollPositionKeyframeAnimation>(v28, (__int64)v12);
  }
  else
  {
    if ( a2 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        6248LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
        a4);
    }
    v10 = (CScrollKeyframeAnimation *)DefaultHeap::AllocClear(0x300uLL);
    v11 = v10;
    if ( v10 )
    {
      CScrollKeyframeAnimation::CScrollKeyframeAnimation(v10, a1[2], (struct CInteractionTracker *)a1);
      *(_QWORD *)v11 = &CScrollScaleKeyframeAnimation::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    Microsoft::WRL::ComPtr<CScrollKeyframeAnimation>::operator=<CScrollScaleKeyframeAnimation>(v28, (__int64)v11);
  }
  v13 = (struct CBaseExpression *)v28[0];
  if ( v28[0] )
  {
    memset_0(v29, 0, 0x60uLL);
    v29[0] = 0;
    v29[12] = a5;
    v15 = *(_OWORD *)a4;
    v29[1] = 65543;
    v29[13] = 65543;
    v30 = v15;
    v29[2] = 1065353216;
    v29[6] = 3;
    v29[14] = 1065353216;
    v29[18] = 1;
    v16 = CKeyframeAnimation::Initialize(
            (__int64)v13,
            (struct CResource *)a1,
            a2,
            a3,
            v20,
            v21,
            v22,
            v23,
            v24,
            1.0,
            v25,
            0.0,
            v26,
            v27,
            (__int64)v29);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v18 = CInteractionTracker::RegisterIndirectTargetsForBoundTrackers((__int64)a1, v13, a2);
      v19 = v18;
      if ( v18 >= 0 )
      {
        *a6 = v13;
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6297LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
          (const char *)(unsigned int)v18);
        (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v13 + 16LL))(v13);
        return v19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6287LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
        (const char *)(unsigned int)v16);
      (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v13 + 16LL))(v13);
      return v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6252LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
