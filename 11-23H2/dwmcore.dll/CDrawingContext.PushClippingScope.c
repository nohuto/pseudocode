/*
 * XREFs of ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?EnterClippingScope@CScopedClipStack@@QEAAX_NAEBVCMILMatrix@@PEBV2@@Z
 *     ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 *     ?GetTopGpuClipInScope@CScopedClipStack@@QEBAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 */

__int64 __fastcall CDrawingContext::PushClippingScope(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        struct CMILMatrix *a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  char v7; // si
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  v7 = 0;
  if ( !a4 )
  {
    v12 = CDrawingContext::FlushAllDeferredClipping((CDrawingContext *)a1);
    v6 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xC09u, 0LL);
      return v6;
    }
  }
  CScopedClipStack::GetTopGpuClipInScope((CScopedClipStack *)(a1 + 896), 0LL, a4 ^ 1, a6, v17);
  if ( a2 )
  {
    LODWORD(v18) = 4;
    *((_QWORD *)&v18 + 1) = a2;
    v14 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)(a1 + 368), &v18);
    v6 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xC17u, 0LL);
      return v6;
    }
    v7 = 1;
  }
  CScopedClipStack::EnterClippingScope((CScopedClipStack *)(a1 + 896), a3, (const struct CMILMatrix *)(a1 + 96), a5);
  if ( a4 )
  {
    *(_BYTE *)(a1 + 8170) = 0;
  }
  if ( (v6 & 0x80000000) != 0 && v7 )
  {
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)(a1 + 368), 0LL);
  }
  return v6;
}
