/*
 * XREFs of ?ApplyDeferredD2DLayersInScope@CScopedClipStack@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callees:
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CScopedClipStack::ApplyDeferredD2DLayersInScope(CScopedClipStack *this, struct CDrawingContext *a2)
{
  __int64 v2; // rbx
  unsigned __int32 v3; // edi
  unsigned int v4; // r15d
  __int64 i; // rsi
  __int64 v9; // r14
  char v10; // al
  CD2DLayer *v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx

  v2 = *((_QWORD *)this + 1);
  v3 = 0;
  v4 = 0;
  for ( i = -858993459 * (unsigned int)((__int64)(*((_QWORD *)this + 234) - *((_QWORD *)this + 233)) >> 3)
          - *(_DWORD *)(v2 - 176); *(_QWORD *)(v2 - 160); i = (unsigned int)(i + 1) )
  {
    v9 = *((_QWORD *)this + 233);
    v10 = 0;
    v11 = *(CD2DLayer **)(v9 + 40 * i + 24);
    if ( v11 )
    {
      v12 = CD2DLayer::ApplyState(v11, a2);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x21Au, 0LL);
        return v3;
      }
      *(_QWORD *)(v9 + 40 * i + 24) = 0LL;
      v10 = 1;
      --*(_QWORD *)(v2 - 160);
    }
    if ( *(_BYTE *)(v9 + 40 * i + 36) )
    {
      if ( v10 )
      {
        v14 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v2 - 16), a2, v4);
        v3 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x236u, 0LL);
          return v3;
        }
      }
      ++v4;
    }
  }
  return v3;
}
