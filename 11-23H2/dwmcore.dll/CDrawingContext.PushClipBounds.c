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
        const struct CMILMatrix *a4)
{
  int *v4; // rdi
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  __int64 v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF

  v4 = (int *)((char *)this + 368);
  *((_QWORD *)&v17 + 1) = a2;
  LODWORD(v17) = 3;
  v8 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v17);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0xC9Cu, 0LL);
    return v10;
  }
  v11 = *(_QWORD *)a3;
  v17 = 0LL;
  v12 = (*(__int64 (__fastcall **)(const struct CShape *, __int128 *, const struct CMILMatrix *))(v11 + 48))(
          a3,
          &v17,
          a4);
  v10 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xCA2u, 0LL);
    goto LABEL_7;
  }
  v14 = CScopedClipStack::PushClipBoundsToScope((CDrawingContext *)((char *)this + 896), (__int64)&v17);
  v10 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xCA4u, 0LL);
LABEL_7:
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop(v4, 0LL);
  }
  return v10;
}
