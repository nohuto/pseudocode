/*
 * XREFs of ?BuildDrawList@CCompositionSkyBoxBrush@@AEAAJPEAVCBrushDrawListGenerator@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?GenerateDrawList@CCompositionSkyBoxBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CCpuClip@@QEAA@XZ
 *     ??0CCubeMapRenderingEffect@@QEAA@AEBVCDrawListBitmap@@USamplerMode@@PEAUID3D11ShaderResourceView@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@VCCubeMapRenderingEffect@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCubeMapRenderingEffect@@@Z
 *     ??R?$default_delete@VCDrawListPrimitive@@@std@@QEBAXPEAVCDrawListPrimitive@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?CreateDummyRect@CCompositionSkyBoxBrush@@AEAAJPEAVCDrawListEntryBuilder@@@Z
 *     ?CreateSkyBoxPrimitive@CCompositionSkyBoxBrush@@AEAAJPEAVCBrushDrawListGenerator@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?FlushToD3DCubeMap@CCompositionCubeMap@@QEAAJPEAVID2DContextOwner@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetOrCreateD3DCubeMap@CCompositionCubeMap@@QEAAJPEAVID2DContextOwner@@PEAPEAUID3D11ShaderResourceView@@@Z
 *     ?InternalRelease@?$ComPtr@VCCubeMapRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?ReplacePrimitive@CHWDrawListEntry@@QEAA?AV?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@$$QEAV23@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 */

__int64 __fastcall CCompositionSkyBoxBrush::BuildDrawList(
        CCompositionSkyBoxBrush *this,
        struct CBrushDrawListGenerator *a2,
        __int64 **a3)
{
  _DWORD *v4; // r13
  char v7; // r12
  CCompositionCubeMap *v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  signed __int32 SkyBoxPrimitive; // ebx
  __int64 v12; // r8
  struct IBitmapResource *v13; // rsi
  LPVOID v14; // rbx
  const struct CDrawListBitmap *v15; // rax
  volatile signed __int32 *v16; // rax
  __int64 v17; // rcx
  struct CRenderingEffect *v18; // rbx
  BOOL v19; // eax
  CCompositionSkyBoxBrush *v20; // rcx
  signed __int32 DummyRect; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  struct CDrawListPrimitive *v25; // rcx
  __int64 (__fastcall ***v26)(_QWORD, __int64); // rdx
  __int64 v27; // rcx
  __int64 v29; // rcx
  struct CDrawListPrimitive *v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+40h] [rbp-C0h]
  struct ID3D11ShaderResourceView *v32; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v33[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[48]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v35[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v36; // [rsp+120h] [rbp+20h]
  __int64 (__fastcall ***v37)(_QWORD, __int64); // [rsp+170h] [rbp+70h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, __int64); // [rsp+178h] [rbp+78h] BYREF
  struct CRenderingEffect *v39; // [rsp+188h] [rbp+88h] BYREF

  LODWORD(v37) = 0;
  v4 = *(_DWORD **)a2;
  v32 = 0LL;
  v39 = 0LL;
  v7 = 0;
  CBrushDrawListGenerator::Reset(a2);
  *(_OWORD *)((char *)a2 + 20) = 0LL;
  v8 = (CCompositionCubeMap *)*((_QWORD *)this + 11);
  if ( !v8 )
  {
LABEL_22:
    SkyBoxPrimitive = 0;
    goto LABEL_23;
  }
  v9 = CCompositionCubeMap::GetOrCreateD3DCubeMap(
         v8,
         (struct ID2DContextOwner *)((unsigned __int64)(v4 + 6) & -(__int64)(v4 != 0LL)),
         &v32);
  SkyBoxPrimitive = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x9Fu, 0LL);
    goto LABEL_30;
  }
  CCompositionCubeMap::FlushToD3DCubeMap(
    *((CCompositionCubeMap **)this + 11),
    (struct ID2DContextOwner *)((unsigned __int64)(v4 + 6) & -(__int64)(v4 != 0LL)));
  v12 = *(_QWORD *)(32LL * *(unsigned int *)(*((_QWORD *)this + 11) + 120LL)
                  + *(_QWORD *)(*((_QWORD *)this + 11) + 88LL)
                  + 8);
  v13 = (struct IBitmapResource *)((v12 + 72) & -(__int64)(v12 != 0));
  if ( v13 )
  {
    v14 = DefaultHeap::Alloc(0x38uLL);
    if ( v14 )
    {
      v15 = CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v30, v13);
      LOWORD(v37) = 513;
      BYTE2(v37) = 2;
      v16 = (volatile signed __int32 *)CCubeMapRenderingEffect::CCubeMapRenderingEffect(
                                         (__int64)v14,
                                         v15,
                                         (__int16 *)&v37,
                                         (__int64)v32);
      v7 = 1;
    }
    else
    {
      v16 = 0LL;
    }
    Microsoft::WRL::ComPtr<CCubeMapRenderingEffect>::operator=((volatile signed __int32 **)&v39, v16);
    if ( (v7 & 1) != 0 )
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v30[1]);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v30);
    }
    v18 = v39;
    if ( !v39 )
    {
      SkyBoxPrimitive = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, 0x8007000E, 0xB2u, 0LL);
LABEL_30:
      CBrushDrawListGenerator::Reset(a2);
      goto LABEL_23;
    }
    CCpuClip::CCpuClip((CCpuClip *)v33);
    CDrawingContext::GetCpuClip((CDrawingContext *)v4, (struct CCpuClip *)v33);
    v36 = 0;
    CMatrixStack::Top((CMatrixStack *)(v4 + 100), (struct CMILMatrix *)v35);
    v19 = v4[84] != 0;
    *(_OWORD *)v30 = 0LL;
    HIDWORD(v30[1]) = v19;
    v31 = (unsigned __int64)v33;
    LODWORD(v30[0]) = 2;
    BYTE12(v31) = 0;
    CMILMatrix::Get2DScaleDimensionsWithPerspective((CMILMatrix *)v35, (float *)v30 + 1, (float *)&v30[1], 0LL);
    CDrawListEntryBuilder::Begin((CDrawListEntryBuilder *)a3, (const struct DrawListEntryBuilderSetupParams *)v30, v18);
    DummyRect = CCompositionSkyBoxBrush::CreateDummyRect(v20, (struct CDrawListEntryBuilder *)a3);
    SkyBoxPrimitive = DummyRect;
    if ( DummyRect < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, DummyRect, 0xC2u, 0LL);
    }
    else
    {
      v23 = CDrawListEntryBuilder::End((CDrawListEntryBuilder *)a3);
      SkyBoxPrimitive = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, 0xC3u, 0LL);
      }
      else
      {
        v38 = 0LL;
        v30[0] = (struct CDrawListPrimitive *)&v38;
        v30[1] = 0LL;
        LOBYTE(v31) = 1;
        SkyBoxPrimitive = CCompositionSkyBoxBrush::CreateSkyBoxPrimitive(this, (const struct D2D_SIZE_F *)a2, &v30[1]);
        if ( (_BYTE)v31 )
        {
          v25 = v30[0];
          v26 = *(__int64 (__fastcall ****)(_QWORD, __int64))v30[0];
          *(_QWORD *)v30[0] = v30[1];
          if ( v26 )
          {
            std::default_delete<CDrawListPrimitive>::operator()((__int64)v25, v26);
          }
        }
        if ( SkyBoxPrimitive >= 0 )
        {
          CHWDrawListEntry::ReplacePrimitive(*a3[11], (__int64 *)&v37, (__int64 *)&v38);
          if ( v37 )
          {
            std::default_delete<CDrawListPrimitive>::operator()(v27, v37);
          }
          if ( v38 )
          {
            std::default_delete<CDrawListPrimitive>::operator()(v27, v38);
          }
          CShapePtr::Release((CShapePtr *)v34);
          goto LABEL_22;
        }
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, SkyBoxPrimitive, 0xC8u, 0LL);
        if ( v38 )
        {
          std::default_delete<CDrawListPrimitive>::operator()(v29, v38);
        }
      }
    }
    CShapePtr::Release((CShapePtr *)v34);
    goto LABEL_30;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<CCubeMapRenderingEffect>::InternalRelease((volatile signed __int32 **)&v39);
  return (unsigned int)SkyBoxPrimitive;
}
