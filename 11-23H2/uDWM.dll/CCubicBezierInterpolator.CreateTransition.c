/*
 * XREFs of ?CreateTransition@CCubicBezierInterpolator@@SAJPEAUIUIAnimationTransitionFactory2@@NPEANIMMMMPEAPEAUIUIAnimationTransition2@@@Z
 * Callers:
 *     ?CreateAnimationTransition@CAnimationEngine@@AEAAJIPEAUTA_TIMINGFUNCTION@@NPEANIPEAPEAUIUIAnimationTransition2@@@Z
 * Callees:
 *     ?Initialize@CCubicBezierInterpolator@@IEAAJNPEANI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CCubicBezierInterpolator@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCubicBezierInterpolator::CreateTransition(
        struct IUIAnimationTransitionFactory2 *a1,
        double a2,
        double *a3,
        unsigned int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        struct IUIAnimationTransition2 **a9)
{
  __int64 v12; // rdi
  int v13; // esi
  unsigned int v14; // eax

  v12 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
          WPF::g_pProcessHeap,
          80LL);
  if ( !v12 )
  {
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x126u);
    return (unsigned int)v13;
  }
  *(_QWORD *)v12 = &CCubicBezierInterpolator::`vftable';
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 24) = 0LL;
  *(_DWORD *)(v12 + 72) = 0;
  *(_DWORD *)(v12 + 76) = 1;
  *(_QWORD *)(v12 + 64) = 0LL;
  *(double *)(v12 + 32) = a5;
  *(double *)(v12 + 40) = a6;
  *(double *)(v12 + 48) = a7;
  *(double *)(v12 + 56) = a8;
  v13 = CCubicBezierInterpolator::Initialize((CCubicBezierInterpolator *)v12, a2, a3, a4);
  if ( v13 < 0 )
  {
    v14 = 296;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, v14);
    CCubicBezierInterpolator::Release((CCubicBezierInterpolator *)v12);
    return (unsigned int)v13;
  }
  v13 = ((__int64 (__fastcall *)(struct IUIAnimationTransitionFactory2 *, __int64, struct IUIAnimationTransition2 **))a1->lpVtbl->CreateTransition)(
          a1,
          v12,
          a9);
  if ( v13 < 0 )
  {
    v14 = 297;
    goto LABEL_6;
  }
  return (unsigned int)v13;
}
