/*
 * XREFs of ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?Render@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLegacyRenderTarget::RenderComposeTop(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3,
        char a4)
{
  unsigned __int32 v4; // edi
  char v5; // r15
  signed __int32 v10; // eax
  __int64 v11; // rcx
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // eax
  float v15; // xmm0_4
  signed __int32 v16; // eax
  __int64 v17; // rcx
  const struct CMILMatrix *v18; // r8
  signed __int32 v19; // eax
  __int64 v20; // rcx
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm4_4
  float v24; // xmm1_4
  __int64 v25; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v26; // r8
  CLegacyRenderTarget *v27; // rbx
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  signed __int32 v32; // eax
  __int64 v33; // rcx
  _OWORD v34[4]; // [rsp+30h] [rbp-49h] BYREF
  int v35; // [rsp+70h] [rbp-9h]
  __int128 v36; // [rsp+80h] [rbp+7h] BYREF
  __int128 v37; // [rsp+90h] [rbp+17h] BYREF

  v4 = 0;
  v5 = 0;
  if ( a4 )
  {
    v10 = CComposeTop::FullRender(
            a3,
            a2,
            (CLegacyRenderTarget *)((char *)this + (*((_BYTE *)this + 11225) != 0 ? 18352LL : 18216LL)),
            (__int64)this + 18172);
    v4 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x54Du, 0LL);
      return v4;
    }
  }
  else
  {
    if ( !CComposeTop::HasNewContent(a3) )
    {
      goto LABEL_3;
    }
    if ( *((_BYTE *)this + 11225) )
    {
      v12 = *((_DWORD *)this + 4551);
      v13 = 0;
      v14 = *((_DWORD *)this + 4552);
      *(_QWORD *)&v36 = 0LL;
      *((_QWORD *)&v36 + 1) = __PAIR64__(v14, v12);
    }
    else
    {
      v36 = *(_OWORD *)((char *)this + 18188);
      v12 = DWORD2(v36);
      v13 = v36;
    }
    v5 = 1;
    *(float *)&v37 = (float)v13;
    *((float *)&v37 + 1) = (float)SDWORD1(v36);
    v15 = (float)SHIDWORD(v36);
    *((float *)&v37 + 2) = (float)v12;
    v36 = 0LL;
    *((float *)&v37 + 3) = v15;
    v16 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, (__int64)&v37, D2D1_ANTIALIAS_MODE_ALIASED, 0);
    v4 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x55Cu, 0LL);
      return v4;
    }
    v18 = (CLegacyRenderTarget *)((char *)this + 18216);
    if ( *((_BYTE *)this + 11225) )
    {
      v18 = (CLegacyRenderTarget *)((char *)this + 18352);
    }
    v19 = CComposeTop::Render((__int64)a3, a2, v18, &v36);
    v4 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x566u, 0LL);
      goto LABEL_35;
    }
    v21 = *(float *)&v36;
    if ( *(float *)&v37 > *(float *)&v36 )
    {
      LODWORD(v36) = v37;
      v21 = *(float *)&v37;
    }
    v22 = *((float *)&v36 + 1);
    if ( *((float *)&v37 + 1) > *((float *)&v36 + 1) )
    {
      DWORD1(v36) = DWORD1(v37);
      v22 = *((float *)&v37 + 1);
    }
    v23 = *((float *)&v36 + 2);
    if ( *((float *)&v36 + 2) > *((float *)&v37 + 2) )
    {
      DWORD2(v36) = DWORD2(v37);
      v23 = *((float *)&v37 + 2);
    }
    v24 = *((float *)&v36 + 3);
    if ( *((float *)&v36 + 3) > *((float *)&v37 + 3) )
    {
      HIDWORD(v36) = HIDWORD(v37);
      v24 = *((float *)&v37 + 3);
    }
    if ( v23 <= v21 || v24 <= v22 )
    {
      v36 = 0uLL;
    }
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v36) )
    {
      CLegacyRenderTarget::NotifyRenderedRect((__int64)this, (struct MilRectF *)&v36, 1);
      v27 = *((_BYTE *)this + 11225)
          ? (CLegacyRenderTarget *)((char *)this + 18352)
          : (CLegacyRenderTarget *)((char *)this + 18216);
      v28 = *(_OWORD *)v27;
      v29 = *((_OWORD *)v27 + 1);
      v35 = *((_DWORD *)v27 + 16);
      v34[0] = v28;
      v30 = *((_OWORD *)v27 + 2);
      v34[1] = v29;
      v31 = *((_OWORD *)v27 + 3);
      v34[2] = v30;
      v34[3] = v31;
      CMILMatrix::Invert((CMILMatrix *)v34, v25, v26);
      v37 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v34, (struct MilRectF *)&v36, (float *)&v37);
      v32 = CComposeTop::NewContentRendered(a3, (__int64)&v37);
      v4 = v32;
      if ( v32 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0x578u, 0LL);
LABEL_35:
        CDrawingContext::PopGpuClipRectInternal(a2, 0);
        return v4;
      }
    }
  }
LABEL_3:
  if ( g_LockAndReadTarget )
  {
    CDrawingContext::ReadTexture(a2);
  }
  if ( v5 )
  {
    goto LABEL_35;
  }
  return v4;
}
