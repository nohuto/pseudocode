/*
 * XREFs of ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 * Callers:
 *     ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ??1?$ComPtr@UID2D1Bitmap1@@@WRL@Microsoft@@QEAA@XZ
 *     ?Attach@?$ComPtr@VCScrollPositionKeyframeAnimation@@@WRL@Microsoft@@QEAAXPEAVCScrollPositionKeyframeAnimation@@@Z
 *     ?CreateAndStartKeyframeAnimation@CInteractionTracker@@AEAAJW4Enum@InteractionTrackerProperty@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionTracker::ScrollToPosition(
        CInteractionTracker *this,
        const struct D2DVector3 *a2,
        float a3)
{
  int v5; // xmm1_4
  int started; // eax
  unsigned int v7; // ebx
  struct CResource *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  struct CResource *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+44h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !CInteractionTracker::TransitionToInertia((__int64)this, 1) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 47) = 0;
  CInteractionTracker::DestroyDefaultAnimations(this, 1);
  v5 = *((_DWORD *)a2 + 1);
  v14 = 0;
  LODWORD(v13) = *(_DWORD *)a2;
  HIDWORD(v13) = v5;
  started = CInteractionTracker::CreateAndStartKeyframeAnimation(
              (struct CComposition **)this,
              1,
              0x34u,
              (const char *)&v13,
              SLODWORD(a3),
              &v12,
              0LL,
              v13,
              0LL);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6349LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
      (const char *)(unsigned int)started);
    Microsoft::WRL::ComPtr<ID2D1Bitmap1>::~ComPtr<ID2D1Bitmap1>((__int64 *)&v12);
    return v7;
  }
  v9 = v12;
  v10 = CResource::RegisterNotifier(this, v12);
  v11 = v10;
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<CScrollPositionKeyframeAnimation>::Attach((__int64 *)this + 58, (__int64)v9);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6356LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
    (const char *)(unsigned int)v10);
  if ( v9 )
  {
    (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
