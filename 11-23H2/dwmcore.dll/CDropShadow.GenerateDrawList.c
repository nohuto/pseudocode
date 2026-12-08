/*
 * XREFs of ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetEffectiveShadowIntermediates@CDropShadow@@AEBAPEAVShadowIntermediates@1@PEAVCVisual@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDropShadow::GenerateDrawList(
        CDropShadow *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v8; // esi
  float Radius; // xmm0_4
  float v10; // xmm6_4
  struct CVisual *v11; // rax
  float *EffectiveShadowIntermediates; // rax
  struct CDrawingContext *v13; // rdx
  float v14; // xmm2_4
  float v15; // xmm2_4
  int v16; // xmm1_4
  struct CDrawListBrush *v17; // rcx
  signed __int32 ShadowOpacityBrush; // ebx
  __int64 (__fastcall ***v19)(_QWORD, __int64); // rax
  __int64 v20; // rcx
  FLOAT width; // xmm1_4
  float v22; // xmm5_4
  float height; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm5_4
  float v26; // xmm10_4
  float v27; // xmm7_4
  float v28; // xmm3_4
  float v29; // xmm2_4
  float v30; // xmm6_4
  FLOAT v31; // xmm4_4
  float v32; // xmm6_4
  float v33; // xmm4_4
  float v34; // xmm5_4
  CGeometryOnlyDrawListBrush *v35; // rcx
  CGeometryOnlyDrawListBrush *v36; // rax
  __int128 v37; // xmm0
  CNineGridDrawListBrush *v38; // rcx
  float v39; // xmm0_4
  __int64 v40; // r9
  signed __int32 DrawList; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  CGeometryOnlyDrawListBrush *v45; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v46; // [rsp+38h] [rbp-C8h] BYREF
  char v47; // [rsp+48h] [rbp-B8h]
  struct CDrawListBrush *v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v49; // [rsp+60h] [rbp-A0h]
  __int128 v50; // [rsp+68h] [rbp-98h] BYREF
  char v51; // [rsp+78h] [rbp-88h]
  CNineGridDrawListBrush *v52; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+90h] [rbp-70h] BYREF
  int v54; // [rsp+A0h] [rbp-60h]
  int v55; // [rsp+ECh] [rbp-14h]
  char v56; // [rsp+F0h] [rbp-10h]
  _BYTE v57[64]; // [rsp+100h] [rbp+0h] BYREF
  int v58; // [rsp+140h] [rbp+40h]
  _BYTE v59[16]; // [rsp+150h] [rbp+50h] BYREF
  int v60; // [rsp+160h] [rbp+60h]
  __int128 v61; // [rsp+164h] [rbp+64h]
  volatile signed __int32 *v62[560]; // [rsp+1A0h] [rbp+A0h] BYREF

  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v59, a2, a3);
  v55 = 257;
  v54 = 0;
  v53 = 0LL;
  v56 = 0;
  v8 = 0;
  v52 = 0LL;
  Radius = CDropShadow::GetRadius(this);
  v10 = Radius;
  v11 = (struct CVisual *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 32LL))((char *)a2 + 24);
  EffectiveShadowIntermediates = (float *)CDropShadow::GetEffectiveShadowIntermediates(this, v11);
  v14 = *((float *)this + 23) * EffectiveShadowIntermediates[16];
  if ( v14 >= 1.0 )
  {
    v61 = *(_OWORD *)((char *)this + 72);
  }
  else
  {
    v15 = v14 * *((float *)this + 21);
    v16 = *((_DWORD *)this + 19);
    LODWORD(v61) = *((_DWORD *)this + 18);
    DWORD2(v61) = *((_DWORD *)this + 20);
    *((float *)&v61 + 3) = v15;
    DWORD1(v61) = v16;
  }
  v45 = 0LL;
  v48[0] = (struct CDrawListBrush *)&v45;
  v48[1] = 0LL;
  v49 = 1;
  ShadowOpacityBrush = CDropShadow::ShadowIntermediates::CreateShadowOpacityBrush(
                         (CDropShadow::ShadowIntermediates *)EffectiveShadowIntermediates,
                         v13,
                         a3,
                         Radius,
                         &v48[1]);
  if ( v49 )
  {
    v17 = v48[1];
    v19 = *(__int64 (__fastcall ****)(_QWORD, __int64))v48[0];
    *(_QWORD *)v48[0] = v48[1];
    if ( v19 )
    {
      std::default_delete<CDrawListBrush>::operator()((__int64)v17, v19);
    }
  }
  if ( ShadowOpacityBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v17, &dword_1803B84B8, 3u, ShadowOpacityBrush, 0x163u, 0LL);
    if ( v45 )
    {
      std::default_delete<CDrawListBrush>::operator()(v43, (__int64 (__fastcall ***)(_QWORD, __int64))v45);
    }
    goto LABEL_45;
  }
  if ( v45 )
  {
    CBrushDrawListGenerator::AttachInput((__int64)v59, 1u, &v45);
    if ( v45 )
    {
      std::default_delete<CDrawListBrush>::operator()(v20, (__int64 (__fastcall ***)(_QWORD, __int64))v45);
    }
  }
  v58 = 0;
  CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 400), (struct CMILMatrix *)v57);
  if ( COERCE_FLOAT(*((_DWORD *)this + 26) & _xmm) >= 0.0000011920929 && !CMILMatrix::ProducesUniformZ<1>((__int64)v57) )
  {
    goto LABEL_36;
  }
  width = a3->width;
  v48[0] = 0LL;
  LODWORD(v22) = *((_DWORD *)this + 25) ^ _xmm;
  height = a3->height;
  v48[1] = (struct CDrawListBrush *)__PAIR64__(LODWORD(height), LODWORD(width));
  v24 = v22 + *((float *)this + 28);
  v25 = v22 + *((float *)this + 30);
  v46.top = v24;
  v50 = *(_OWORD *)v48;
  v26 = 0.0 - v10;
  v27 = 0.0 - v10;
  v28 = *(float *)&v48[1] + v10;
  v29 = height + v10;
  v46.bottom = v25;
  LODWORD(v30) = *((_DWORD *)this + 24) ^ _xmm;
  *(_QWORD *)&v50 = __PAIR64__(LODWORD(v27), LODWORD(v26));
  v31 = v30 + *((float *)this + 27);
  v32 = v30 + *((float *)this + 29);
  *((_QWORD *)&v50 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v28));
  v46.left = v31;
  v46.right = v32;
  if ( v31 < v26 )
  {
    v46.left = v26;
  }
  if ( v24 < v27 )
  {
    v46.top = v27;
    v24 = v27;
  }
  if ( v28 < v32 )
  {
    v46.right = v28;
    v32 = v28;
  }
  if ( v29 < v25 )
  {
    v46.bottom = v29;
  }
  if ( IsEmpty(&v46) )
  {
    goto LABEL_36;
  }
  v45 = 0LL;
  *(_QWORD *)&v46.right = 0LL;
  v47 = 1;
  *(float *)v48 = v33 - v26;
  *((float *)v48 + 1) = v24 - v27;
  *(float *)&v48[1] = v28 - v32;
  *((float *)&v48[1] + 1) = v29 - v34;
  *(_QWORD *)&v46.left = &v45;
  ShadowOpacityBrush = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&v46.right);
  if ( v47 )
  {
    v35 = **(CGeometryOnlyDrawListBrush ***)&v46.left;
    **(_QWORD **)&v46.left = *(_QWORD *)&v46.right;
    if ( v35 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v35, 1);
    }
  }
  if ( ShadowOpacityBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v35, &dword_1803B84B8, 3u, ShadowOpacityBrush, 0x186u, 0LL);
LABEL_40:
    if ( v45 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v45, 1);
    }
    goto LABEL_45;
  }
  v36 = v45;
  v37 = v50;
  *((_QWORD *)&v50 + 1) = 0LL;
  v51 = 1;
  *((_BYTE *)v45 + 52) = 1;
  *((_OWORD *)v36 + 2) = v37;
  *((_DWORD *)v36 + 12) = 50529027;
  *(_QWORD *)&v50 = &v52;
  *(_QWORD *)&v46.left = v45;
  v45 = 0LL;
  ShadowOpacityBrush = CNineGridDrawListBrush::Create(
                         (struct CNineGridDrawListBrush *)&v46,
                         v48,
                         v48,
                         1,
                         (CNineGridDrawListBrush **)&v50 + 1);
  if ( *(_QWORD *)&v46.left )
  {
    std::default_delete<CDrawListBrush>::operator()(
      (__int64)v38,
      *(__int64 (__fastcall ****)(_QWORD, __int64))&v46.left);
  }
  if ( v51 )
  {
    v38 = *(CNineGridDrawListBrush **)v50;
    *(_QWORD *)v50 = *((_QWORD *)&v50 + 1);
    if ( v38 )
    {
      CNineGridDrawListBrush::`scalar deleting destructor'(v38, 1);
    }
  }
  if ( ShadowOpacityBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v38, &dword_1803B84B8, 3u, ShadowOpacityBrush, 0x18Eu, 0LL);
    goto LABEL_40;
  }
  LODWORD(v39) = *((_DWORD *)this + 26) & _xmm;
  *(_QWORD *)&v53 = v52;
  if ( v39 >= 0.0000011920929 )
  {
    v8 = 128;
  }
  if ( v45 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v45, 1);
  }
LABEL_36:
  v60 = v8;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v62);
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               (CBrushDrawListGenerator *)v59,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v53,
               (struct CDrawListEntryBuilder *)v62,
               v40);
  ShadowOpacityBrush = DrawList;
  if ( DrawList >= 0 )
  {
    CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v62);
    CDrawListEntryBuilder::~CDrawListEntryBuilder(v62);
    goto LABEL_46;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v42, &dword_1803B84B8, 3u, DrawList, 0x1A2u, 0LL);
  CDrawListEntryBuilder::~CDrawListEntryBuilder(v62);
LABEL_45:
  CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)v59);
LABEL_46:
  if ( v52 )
  {
    CNineGridDrawListBrush::`scalar deleting destructor'(v52, 1);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v59);
  return (unsigned int)ShadowOpacityBrush;
}
