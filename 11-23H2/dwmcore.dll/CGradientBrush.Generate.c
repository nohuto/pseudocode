/*
 * XREFs of ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 * Callers:
 *     ?GetCurrentD2DRadialGradientBrush@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAUID2D1RadialGradientBrush@@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DBrush@CLinearGradientBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@PEAPEAUID2D1Brush@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?ToD2D1ExtendMode@ExtendMode@@YA?AW4D2D1_EXTEND_MODE@@W4Enum@1@@Z
 */

__int64 __fastcall CGradientBrush::Generate(
        CGradientBrush *this,
        struct CD2DResourceManager **a2,
        const struct CGradientSource::RetrievalParams *a3)
{
  __int64 v3; // rdi
  gsl::details *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned __int8 v11; // r9
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned __int32 v14; // edi
  _QWORD v16[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 24);
  gsl::details::extent_type<-1>::extent_type<-1>(
    (gsl::details *)v16,
    0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 25) - v3) >> 2));
  v16[1] = v3;
  if ( v16[0] == -1LL || !v3 && v16[0] )
  {
    gsl::details::terminate(v7);
    JUMPOUT(0x1800A59BDLL);
  }
  *((_BYTE *)this + 225) = 1;
  v8 = *((_QWORD *)this + 24);
  v9 = *((_QWORD *)this + 25);
  if ( v8 != v9 )
  {
    while ( *(float *)(v8 + 16) >= 1.0 )
    {
      v8 += 20LL;
      if ( v8 == v9 )
      {
        goto LABEL_6;
      }
    }
    *((_BYTE *)this + 225) = 0;
  }
LABEL_6:
  v10 = ExtendMode::ToD2D1ExtendMode(*((_BYTE *)this + 152));
  v12 = CGradientSource::Generate(
          (CGradientBrush *)((char *)this + 88),
          a2,
          (__int64)a3,
          (unsigned int *)v16,
          v11,
          *((_BYTE *)this + 225),
          *((_BYTE *)this + 226),
          v10);
  v14 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x182u, 0LL);
  }
  else
  {
    *((_BYTE *)this + 224) = 1;
  }
  return v14;
}
