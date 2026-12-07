/*
 * XREFs of ?PushClipBounds@CDrawingContext@@AEAAJPEBVCVisual@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callers:
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushClipBoundsToScope@CScopedClipStack@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::PushClipBounds(
        CDrawingContext *this,
        const struct CVisual *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4,
        enum D2D1_ANTIALIAS_MODE a5)
{
  int *v5; // rdi
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  __int64 v12; // rax
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF

  v5 = (int *)((char *)this + 368);
  *((_QWORD *)&v18 + 1) = a2;
  LODWORD(v18) = 3;
  v9 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v18);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xC9Cu, 0LL);
    return v11;
  }
  v12 = *(_QWORD *)a3;
  v18 = 0LL;
  v13 = (*(__int64 (__fastcall **)(const struct CShape *, __int128 *, const struct CMILMatrix *))(v12 + 48))(
          a3,
          &v18,
          a4);
  v11 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xCA2u, 0LL);
    goto LABEL_7;
  }
  v15 = CScopedClipStack::PushClipBoundsToScope(
          (CDrawingContext *)((char *)this + 896),
          (__int64)&v18,
          (unsigned int)a5);
  v11 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xCA4u, 0LL);
LABEL_7:
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop(v5, 0LL);
  }
  return v11;
}
