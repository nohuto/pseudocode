/*
 * XREFs of ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CRemoteRenderTarget@@IEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?Render@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRemoteRenderTarget::RenderComposeTop(
        CRemoteRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3,
        char a4)
{
  unsigned __int32 v4; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  float v10; // xmm6_4
  float v11; // xmm7_4
  signed __int32 v12; // eax
  __int64 v13; // rcx
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm2_4
  signed __int32 v21; // eax
  __int64 v22; // rcx
  _DWORD v24[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v25; // [rsp+40h] [rbp-40h] BYREF

  v4 = 0;
  if ( a4 )
  {
    v8 = CComposeTop::FullRender(a3, a2, (CRemoteRenderTarget *)((char *)this + 224), (__int64)this + 208);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x1ACu, 0LL);
      return v4;
    }
  }
  else if ( CComposeTop::HasNewContent(a3) )
  {
    v10 = (float)*((int *)this + 26);
    v11 = (float)*((int *)this + 27);
    v25 = 0LL;
    v12 = CComposeTop::Render((__int64)a3, a2, (CRemoteRenderTarget *)((char *)this + 224), &v25);
    v4 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1BAu, 0LL);
      return v4;
    }
    v14 = *(float *)&v25;
    if ( *(float *)&v25 < 0.0 )
    {
      v14 = 0.0;
      LODWORD(v25) = 0;
    }
    v15 = *((float *)&v25 + 1);
    if ( *((float *)&v25 + 1) < 0.0 )
    {
      DWORD1(v25) = 0;
      v15 = 0.0;
    }
    v16 = *((float *)&v25 + 2);
    if ( *((float *)&v25 + 2) > v10 )
    {
      *((float *)&v25 + 2) = v10;
      v16 = v10;
    }
    v17 = *((float *)&v25 + 3);
    if ( *((float *)&v25 + 3) > v11 )
    {
      *((float *)&v25 + 3) = v11;
      v17 = v11;
    }
    if ( v16 <= v14 || v17 <= v15 )
    {
      v25 = 0uLL;
    }
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v25) )
    {
      CRemoteRenderTarget::NotifyRenderedRect((__int64)this, (struct MilRectF *)&v25, 1);
      v18 = *((float *)this + 53) + *((float *)&v25 + 3);
      v19 = *((float *)this + 52) + *(float *)&v25;
      v20 = *((float *)this + 52) + *((float *)&v25 + 2);
      *(float *)&v24[1] = *((float *)this + 53) + *((float *)&v25 + 1);
      *(float *)&v24[3] = v18;
      *(float *)v24 = v19;
      *(float *)&v24[2] = v20;
      v21 = CComposeTop::NewContentRendered(a3, (__int64)v24);
      v4 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x1CAu, 0LL);
        return v4;
      }
    }
  }
  if ( g_LockAndReadTarget )
  {
    CDrawingContext::ReadTexture(a2);
  }
  return v4;
}
