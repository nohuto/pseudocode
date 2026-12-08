/*
 * XREFs of ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?ComputePartialIntermediate@CShapeTree@@CA_NAEBVCMILMatrix@@AEBUD2D_VECTOR_2F@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2PEAV4@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?InferAffineMatrix@MILMatrix3x2@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShapeTree::GenerateDrawList(
        CShapeTree *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  DWORD v8; // edi
  float v9; // xmm9_4
  float v10; // xmm6_4
  float width; // xmm0_4
  float height; // xmm2_4
  float v13; // xmm10_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm8_4
  float v17; // xmm4_4
  float v18; // xmm7_4
  unsigned __int8 v19; // r14
  __int64 v20; // rdx
  float v21; // xmm11_4
  float v22; // xmm12_4
  float v23; // xmm13_4
  float v24; // xmm8_4
  float v25; // xmm7_4
  void (__fastcall ***v26)(_QWORD, _DWORD *); // rcx
  float v27; // xmm10_4
  float v28; // xmm9_4
  void (__fastcall **v29)(_QWORD, _DWORD *); // rax
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm4_4
  float v33; // xmm1_4
  float v34; // xmm10_4
  float v35; // xmm9_4
  signed __int32 v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rbx
  signed __int32 v39; // eax
  __int64 v40; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  signed __int32 v43; // eax
  __int64 v44; // rcx
  struct IBitmapRealization *v45; // rdx
  CDrawListBitmap *v46; // rax
  CSurfaceDrawListBrush *v47; // rcx
  CSurfaceDrawListBrush *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r9
  signed __int32 DrawList; // eax
  __int64 v52; // rcx
  signed __int32 v53; // eax
  __int64 v54; // rcx
  __int64 v56[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v57; // [rsp+40h] [rbp-C0h] BYREF
  char v58; // [rsp+42h] [rbp-BEh]
  CSurfaceDrawListBrush *v59; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v60[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v61; // [rsp+60h] [rbp-A0h] BYREF
  int v62; // [rsp+70h] [rbp-90h]
  int v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+BCh] [rbp-44h]
  char v65; // [rsp+C0h] [rbp-40h]
  float v66[6]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v67; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v68; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v69; // [rsp+108h] [rbp+8h]
  __int64 v70; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v71; // [rsp+118h] [rbp+18h] BYREF
  char v72; // [rsp+120h] [rbp+20h]
  float v73; // [rsp+128h] [rbp+28h] BYREF
  float v74; // [rsp+12Ch] [rbp+2Ch]
  float v75; // [rsp+130h] [rbp+30h]
  float v76; // [rsp+134h] [rbp+34h]
  _BYTE v77[16]; // [rsp+140h] [rbp+40h] BYREF
  int v78; // [rsp+150h] [rbp+50h]
  volatile signed __int32 *v79[560]; // [rsp+190h] [rbp+90h] BYREF

  v8 = 0;
  v67 = *((_OWORD *)this + 5);
  if ( *((_BYTE *)this + 97) )
  {
    v9 = *(float *)&v67;
    v10 = 0.0;
    width = a3->width;
    height = a3->height;
    if ( *(float *)&v67 < 0.0 )
    {
      v9 = 0.0;
      LODWORD(v67) = 0;
    }
    v13 = *((float *)&v67 + 1);
    v14 = *((float *)&v67 + 1);
    if ( *((float *)&v67 + 1) < 0.0 )
    {
      v13 = 0.0;
      v14 = 0.0;
      DWORD1(v67) = 0;
    }
    v15 = *((float *)&v67 + 2);
    v16 = *((float *)&v67 + 2);
    v17 = *((float *)&v67 + 2);
    if ( *((float *)&v67 + 2) > width )
    {
      *((float *)&v67 + 2) = width;
      v15 = width;
      v16 = width;
      v17 = width;
    }
    v18 = *((float *)&v67 + 3);
    if ( *((float *)&v67 + 3) > height )
    {
      *((float *)&v67 + 3) = height;
      v18 = height;
      v16 = v17;
    }
    if ( v15 > v9 && v18 > v14 )
    {
      v63 = 0;
      v19 = 0;
      CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 400), (struct CMILMatrix *)&v61);
      CMILMatrix::Get2DScaleDimensionsWithPerspective((CMILMatrix *)&v61, (float *)v56, (float *)v56 + 1, (float *)&v67);
      v20 = *((_QWORD *)a2 + 4);
      v74 = 0.0;
      v21 = 0.0;
      v22 = 0.0;
      v23 = 0.0;
      v73 = 0.0;
      v24 = (float)(v16 - v9) * *(float *)v56;
      v25 = (float)(v18 - v13) * *((float *)v56 + 1);
      v26 = (void (__fastcall ***)(_QWORD, _DWORD *))(v20 + 8 + *(int *)(*(_QWORD *)(v20 + 8) + 16LL));
      v75 = v24;
      v70 = 0LL;
      v27 = v24;
      v76 = v25;
      v28 = v25;
      v29 = *v26;
      v71 = __PAIR64__(LODWORD(v25), LODWORD(v24));
      (*v29)(v26, v60);
      if ( fmaxf(v24 - 0.0, v25 - 0.0) > fmaxf((float)v60[0], (float)v60[1]) )
      {
        v19 = 1;
        *(_OWORD *)v66 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)&v61, (struct MilRectF *)&v67, v66);
        v68 = 0LL;
        CDrawingContext::GetClipBoundsWorld((__int64)a2, (float *)&v68);
        v30 = v66[0];
        if ( *(float *)&v68 > v66[0] )
        {
          LODWORD(v66[0]) = v68;
          v30 = *(float *)&v68;
        }
        v31 = v66[1];
        if ( *((float *)&v68 + 1) > v66[1] )
        {
          v66[1] = *((float *)&v68 + 1);
          v31 = *((float *)&v68 + 1);
        }
        v32 = v66[2];
        if ( v66[2] > *((float *)&v68 + 2) )
        {
          v66[2] = *((float *)&v68 + 2);
          v32 = *((float *)&v68 + 2);
        }
        v33 = v66[3];
        if ( v66[3] > *((float *)&v68 + 3) )
        {
          v66[3] = *((float *)&v68 + 3);
          v33 = *((float *)&v68 + 3);
        }
        if ( v32 <= v30 || v33 <= v31 )
        {
          v66[3] = 0.0;
          v66[2] = 0.0;
          v66[1] = 0.0;
          v66[0] = 0.0;
        }
        if ( !CShapeTree::ComputePartialIntermediate(
                (struct CMILMatrix *)&v61,
                (float *)v56,
                (float *)&v67,
                (int *)v66,
                (float *)&v70) )
        {
          return v8;
        }
        v23 = *((float *)&v70 + 1);
        v22 = *(float *)&v70;
        v25 = v25 + COERCE_FLOAT(HIDWORD(v70) ^ _xmm);
        v28 = *((float *)&v71 + 1);
        v24 = v24 + COERCE_FLOAT(v70 ^ _xmm);
        v27 = *(float *)&v71;
        v21 = COERCE_FLOAT(v70 ^ _xmm) + 0.0;
        v76 = v25;
        v75 = v24;
        v74 = COERCE_FLOAT(HIDWORD(v70) ^ _xmm) + 0.0;
        v10 = v74;
        v73 = v21;
      }
      v34 = v27 - v22;
      if ( v34 >= 1.0 )
      {
        v35 = v28 - v23;
        if ( v35 >= 1.0 )
        {
          v56[0] = 0LL;
          Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(v56);
          *(_QWORD *)&v68 = "DWM ShapeVisual intermediate";
          v66[0] = v34;
          v66[1] = v35;
          DWORD2(v68) = 28;
          v36 = CDrawingContext::PushOffScreenRenderingLayer(
                  a2,
                  (CDeviceManager *)&v68,
                  (struct D2D_SIZE_F *)v66,
                  DisplayId::None,
                  2 * (v19 ^ 1u) + 2,
                  v56);
          v8 = v36;
          if ( v36 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0xBEu, 0LL);
LABEL_55:
            Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(v56);
            return v8;
          }
          v38 = v56[0];
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v56[0] + 16LL))(v56[0], 0LL);
          CMILMatrix::InferAffineMatrix((CMILMatrix *)&v61);
          v39 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&v61, 0, 1);
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v40, 0LL, 0, v39, 0xC6u, 0LL);
            Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(v56);
          }
          else
          {
            v41 = CShapeTree::DrawShapes(this, a2, (struct D2D_SIZE_F *)a3);
            if ( v41 >= 0 )
            {
              CDrawingContext::PopTransformInternal(a2, 1);
              v43 = CDrawingContext::PopLayer(a2);
              v8 = v43;
              if ( v43 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v43, 0xCFu, 0LL);
              }
              else
              {
                CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v77, a2);
                v62 = 0;
                v61 = 0LL;
                v64 = 257;
                v65 = 0;
                CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v79);
                *(_QWORD *)&v68 = __PAIR64__(LODWORD(v10), LODWORD(v21));
                *((_QWORD *)&v68 + 1) = __PAIR64__(LODWORD(v25), LODWORD(v24));
                v59 = 0LL;
                v70 = (__int64)&v59;
                v71 = 0LL;
                v72 = 1;
                if ( v38 )
                {
                  v45 = (struct IBitmapRealization *)(*(int *)(*(_QWORD *)(v38 + 8) + 16LL) + v38 + 8);
                }
                else
                {
                  v45 = 0LL;
                }
                v46 = CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v66, v45);
                v57 = 257;
                v58 = 1;
                v8 = CSurfaceDrawListBrush::CreateWithContentRect(v46, &v57, (float *)&v68, (__int64 *)&v71);
                wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v66[2]);
                wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v66);
                if ( v72 )
                {
                  v47 = *(CSurfaceDrawListBrush **)v70;
                  *(_QWORD *)v70 = v71;
                  if ( v47 )
                  {
                    CSurfaceDrawListBrush::`vector deleting destructor'(v47, 1);
                  }
                }
                if ( (v8 & 0x80000000) != 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast((__int64)v47, 0LL, 0, v8, 0xDCu, 0LL);
                }
                else
                {
                  MILMatrix3x2::InferAffineMatrix((__int64)&v68, &v73, (float *)&v67);
                  v48 = v59;
                  *(_OWORD *)((char *)v59 + 8) = v68;
                  *((_QWORD *)v48 + 3) = v69;
                  *(_QWORD *)v66 = v59;
                  v59 = 0LL;
                  CBrushDrawListGenerator::AttachInput((__int64)v77, 0, v66);
                  if ( *(_QWORD *)v66 )
                  {
                    std::default_delete<CDrawListBrush>::operator()(
                      v49,
                      *(__int64 (__fastcall ****)(_QWORD, __int64))v66);
                  }
                  v78 = v19 != 0 ? 256 : 64;
                  DrawList = CBrushDrawListGenerator::GenerateDrawList(
                               (CBrushDrawListGenerator *)v77,
                               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v61,
                               (struct CDrawListEntryBuilder *)v79,
                               v50);
                  v8 = DrawList;
                  if ( DrawList < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v52, 0LL, 0, DrawList, 0xEEu, 0LL);
                  }
                  else
                  {
                    CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v79);
                  }
                }
                if ( v59 )
                {
                  CSurfaceDrawListBrush::`vector deleting destructor'(v59, 1);
                }
                CDrawListEntryBuilder::~CDrawListEntryBuilder(v79);
                CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v77);
              }
              goto LABEL_55;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0xC9u, 0LL);
            Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(v56);
            CDrawingContext::PopTransformInternal(a2, 1);
          }
          v53 = CDrawingContext::PopLayer(a2);
          v8 = v53;
          if ( v53 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, v53, 0xFBu, 0LL);
          }
        }
      }
    }
  }
  return v8;
}
