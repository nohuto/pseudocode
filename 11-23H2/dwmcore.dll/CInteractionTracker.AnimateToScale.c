/*
 * XREFs of ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 * Callers:
 *     ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ??1?$ComPtr@UID2D1Bitmap1@@@WRL@Microsoft@@QEAA@XZ
 *     ?Attach@?$ComPtr@VCScrollScaleKeyframeAnimation@@@WRL@Microsoft@@QEAAXPEAVCScrollScaleKeyframeAnimation@@@Z
 *     ?CreateAndStartKeyframeAnimation@CInteractionTracker@@AEAAJW4Enum@InteractionTrackerProperty@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionTracker::AnimateToScale(
        CInteractionTracker *this,
        float a2,
        const struct D2DVector2 *a3,
        float a4)
{
  int started; // eax
  unsigned int v7; // ebx
  struct CResource *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  struct CResource *v12; // [rsp+30h] [rbp-48h] BYREF
  char v13[24]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !CInteractionTracker::TransitionToInertia((__int64)this, 1) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 47) = 0;
  CInteractionTracker::DestroyDefaultAnimations(this, 1);
  started = CInteractionTracker::CreateAndStartKeyframeAnimation(
              (struct CComposition **)this,
              2,
              0x12u,
              v13,
              SLODWORD(a4),
              &v12,
              0LL,
              LODWORD(a2),
              0LL);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6401LL,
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
    Microsoft::WRL::ComPtr<CScrollScaleKeyframeAnimation>::Attach((__int64 *)this + 59, (__int64)v9);
    *(_QWORD *)(*((_QWORD *)this + 59) + 760LL) = *(_QWORD *)a3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6408LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
    (const char *)(unsigned int)v10);
  if ( v9 )
  {
    (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
