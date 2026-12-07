/*
 * XREFs of ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?ApplyTransformToDrawingContext@CShapeDrawingContext@@AEAAJPEBUD2D_MATRIX_3X2_F@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@I$0EA@$01$09@@QEAA_NPEAI@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 *     ?StrokeShapeWithColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@MPEAUID2D1StrokeStyle1@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShapeDrawingContext::Render(CShapeDrawingContext *this)
{
  struct D2D_MATRIX_3X2_F *v1; // rsi
  signed __int32 v3; // eax
  __int64 v4; // rcx
  int *v5; // r9
  _DWORD *v6; // r12
  _DWORD *v7; // r15
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  CGeometry *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdi
  CGeometryOnlyDrawListBrush *v20; // rcx
  __int64 (__fastcall *v21)(__int64, _QWORD, _DWORD *, CGeometryOnlyDrawListBrush **); // rsi
  signed __int32 v22; // eax
  __int64 v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rcx
  CGeometryOnlyDrawListBrush *v26; // rcx
  CGeometry *v27; // rcx
  signed __int32 ShapeData; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r13
  int v33; // eax
  float v34; // xmm1_4
  struct CShape *v35; // rsi
  struct ID2D1Brush *v36; // rdi
  signed __int32 v37; // eax
  __int64 v38; // rcx
  CGeometry *v39; // rcx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  signed __int32 v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  float v46; // xmm1_4
  float v47; // xmm3_4
  signed __int32 v48; // eax
  __int64 v49; // rcx
  float v50; // xmm6_4
  float v51; // xmm7_4
  struct CDrawingContext *v52; // rdx
  signed __int32 v53; // eax
  __int64 v54; // rcx
  signed __int32 v55; // eax
  __int64 v56; // rcx
  CGeometryOnlyDrawListBrush *v57; // rcx
  signed __int32 v58; // edi
  __int64 v59; // rcx
  int v60; // xmm1_4
  CGeometryOnlyDrawListBrush *v61; // rax
  __int64 v62; // r9
  __int64 v63; // xmm1_8
  signed __int32 DrawList; // eax
  __int64 v65; // rcx
  signed __int32 v66; // eax
  __int64 v67; // rcx
  CGeometry *v68; // rcx
  signed __int32 v69; // eax
  __int64 v70; // rcx
  signed __int32 v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rsi
  __int64 (__fastcall *v74)(__int64, _QWORD, _DWORD *, CGeometryOnlyDrawListBrush **); // rdi
  signed __int32 v75; // eax
  __int64 v76; // rcx
  signed __int32 v77; // eax
  __int64 v78; // rcx
  CGeometryOnlyDrawListBrush *v79; // rcx
  signed __int32 v80; // edi
  struct CShape **v81; // rcx
  struct CShape **v82; // rcx
  struct ID2D1StrokeStyle1 *v83; // [rsp+20h] [rbp-E0h]
  CGeometryOnlyDrawListBrush *v84; // [rsp+30h] [rbp-D0h] BYREF
  CDrawListCache *v85; // [rsp+38h] [rbp-C8h] BYREF
  struct D2D_MATRIX_3X2_F *v86; // [rsp+40h] [rbp-C0h]
  CGeometryOnlyDrawListBrush *v87; // [rsp+48h] [rbp-B8h] BYREF
  struct CShape *v88; // [rsp+50h] [rbp-B0h] BYREF
  char v89; // [rsp+58h] [rbp-A8h]
  struct CShape *v90; // [rsp+60h] [rbp-A0h] BYREF
  char v91; // [rsp+68h] [rbp-98h]
  struct CShape *v92; // [rsp+70h] [rbp-90h] BYREF
  char v93; // [rsp+78h] [rbp-88h]
  struct CShape *v94; // [rsp+80h] [rbp-80h] BYREF
  char v95; // [rsp+88h] [rbp-78h]
  struct D2D_SIZE_F v96; // [rsp+90h] [rbp-70h] BYREF
  CGeometryOnlyDrawListBrush *v97; // [rsp+98h] [rbp-68h] BYREF
  __int128 v98; // [rsp+A0h] [rbp-60h]
  _DWORD *v99; // [rsp+B0h] [rbp-50h]
  __int128 v100; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v101; // [rsp+C8h] [rbp-38h]
  _QWORD v102[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v103; // [rsp+E0h] [rbp-20h]
  int v104; // [rsp+12Ch] [rbp+2Ch]
  char v105; // [rsp+130h] [rbp+30h]
  struct CGeometryOnlyDrawListBrush *v106[2]; // [rsp+140h] [rbp+40h] BYREF
  int v107; // [rsp+150h] [rbp+50h]
  int v108; // [rsp+154h] [rbp+54h]
  __int128 v109; // [rsp+158h] [rbp+58h] BYREF
  struct _D3DCOLORVALUE v110; // [rsp+168h] [rbp+68h] BYREF
  struct D2D_MATRIX_3X2_F v111; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v112[40]; // [rsp+190h] [rbp+90h] BYREF
  int v113; // [rsp+1D8h] [rbp+D8h]
  volatile signed __int32 *v114[560]; // [rsp+1E0h] [rbp+E0h] BYREF

  v1 = &v111;
  v86 = &v111;
  *(_QWORD *)&v111.m[2][0] = 0LL;
  *((_BYTE *)this + 528) = 0;
  *((_BYTE *)this + 530) = 0;
  *(_OWORD *)&v111.m11 = *(_OWORD *)&_xmm;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v114);
  v85 = 0LL;
  Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v85);
  v3 = CDrawListCache::InternalCreate(1, &v85);
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v3, 0x39u, 0LL);
    goto LABEL_7;
  }
  v6 = (_DWORD *)*((_QWORD *)this + 63);
  v99 = (_DWORD *)*((_QWORD *)this + 64);
  if ( v6 == v99 )
  {
    goto LABEL_7;
  }
  v7 = v6 + 10;
  while ( 1 )
  {
    switch ( *v6 )
    {
      case 1:
        v1 = (struct D2D_MATRIX_3X2_F *)(v7 - 8);
        *((_BYTE *)this + 528) = 1;
        v86 = (struct D2D_MATRIX_3X2_F *)(v7 - 8);
        goto LABEL_6;
      case 2:
        v27 = (CGeometry *)*((_QWORD *)v7 - 4);
        v90 = 0LL;
        v91 = 0;
        ShapeData = CGeometry::GetShapeData(v27, 0LL, (struct CShapePtr *)&v90, v5);
        if ( ShapeData < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, ShapeData, 0x4Bu, 0LL);
        }
        else
        {
          v30 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v1);
          if ( v30 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0x50u, 0LL);
          }
          else
          {
            v32 = *((_QWORD *)this + 41);
            v109 = *(_OWORD *)(v7 - 6);
            v33 = *(_DWORD *)(v32 + 3248);
            if ( v33 )
            {
              v34 = *(float *)(*(_QWORD *)(v32 + 3264) + 4LL * (unsigned int)(v33 - 1));
            }
            else
            {
              v34 = *(float *)&FLOAT_1_0;
            }
            v35 = v90;
            *((float *)&v109 + 3) = *((float *)&v109 + 3) * v34;
            v36 = *(struct ID2D1Brush **)(*(_QWORD *)(v32 + 40) + 328LL);
            (*(void (__fastcall **)(struct ID2D1Brush *, __int128 *))(*(_QWORD *)v36 + 64LL))(v36, &v109);
            v37 = CDrawingContext::FillShapeWithBrush((CDrawingContext *)v32, v35, v36);
            if ( v37 >= 0 )
            {
              if ( v91 && v90 )
              {
                (**(void (__fastcall ***)(struct CShape *, __int64))v90)(v90, 1LL);
              }
              v90 = 0LL;
              v91 = 0;
              goto LABEL_29;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x56u, 0LL);
          }
        }
        v82 = &v90;
LABEL_106:
        CShapePtr::Release((CShapePtr *)v82);
        goto LABEL_7;
      case 3:
        v14 = (CGeometry *)*((_QWORD *)v7 - 4);
        v84 = 0LL;
        v88 = 0LL;
        v89 = 0;
        v15 = CGeometry::GetShapeData(v14, 0LL, (struct CShapePtr *)&v88, v5);
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x62u, 0LL);
        }
        else
        {
          v17 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v1);
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x67u, 0LL);
          }
          else
          {
            v19 = *((_QWORD *)v7 - 1);
            v20 = v84;
            v21 = *(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, CGeometryOnlyDrawListBrush **))(*(_QWORD *)v19 + 336LL);
            if ( v84 )
            {
              v84 = 0LL;
              (*(void (__fastcall **)(CGeometryOnlyDrawListBrush *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            v22 = v21(v19, *((_QWORD *)this + 41), v7 - 6, &v84);
            if ( v22 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x6Bu, 0LL);
            }
            else
            {
              (*(void (**)(void))(*(_QWORD *)v84 + 32LL))();
              v24 = CDrawingContext::FillShapeWithBrush(*((CDrawingContext **)this + 41), v88, v84);
              if ( v24 >= 0 )
              {
                if ( v89 && v88 )
                {
                  (**(void (__fastcall ***)(struct CShape *, __int64))v88)(v88, 1LL);
                }
                v26 = v84;
                v88 = 0LL;
                v89 = 0;
                if ( v84 )
                {
                  v84 = 0LL;
                  (*(void (__fastcall **)(CGeometryOnlyDrawListBrush *))(*(_QWORD *)v26 + 16LL))(v26);
                }
LABEL_29:
                v1 = v86;
                goto LABEL_6;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x6Fu, 0LL);
            }
          }
        }
        v81 = &v88;
        goto LABEL_101;
    }
    if ( *v6 != 4 )
    {
      if ( *v6 != 5 )
      {
        if ( *v6 != 6 )
        {
          goto LABEL_6;
        }
        v68 = (CGeometry *)*((_QWORD *)v7 - 4);
        v84 = 0LL;
        v92 = 0LL;
        v93 = 0;
        v69 = CGeometry::GetShapeData(v68, 0LL, (struct CShapePtr *)&v92, v5);
        if ( v69 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v69, 0xD5u, 0LL);
LABEL_82:
          v81 = &v92;
LABEL_101:
          CShapePtr::Release((CShapePtr *)v81);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v84);
          goto LABEL_7;
        }
        v71 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v1);
        if ( v71 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, v71, 0xDAu, 0LL);
          goto LABEL_82;
        }
        v73 = *((_QWORD *)v7 - 1);
        v74 = *(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, CGeometryOnlyDrawListBrush **))(*(_QWORD *)v73 + 336LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v84);
        v75 = v74(v73, *((_QWORD *)this + 41), v7 - 6, &v84);
        if ( v75 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v76, 0LL, 0, v75, 0xDEu, 0LL);
          goto LABEL_82;
        }
        (*(void (**)(void))(*(_QWORD *)v84 + 32LL))();
        v77 = CDrawingContext::StrokeShapeWithBrush(
                *((CDrawingContext **)this + 41),
                v92,
                v84,
                *(float *)v7,
                *((struct ID2D1StrokeStyle1 **)v7 + 1));
        if ( v77 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v78, 0LL, 0, v77, 0xE4u, 0LL);
          goto LABEL_82;
        }
        CShapePtr::Release((CShapePtr *)&v92);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v84);
        goto LABEL_29;
      }
      v39 = (CGeometry *)*((_QWORD *)v7 - 4);
      v94 = 0LL;
      v95 = 0;
      v40 = CGeometry::GetShapeData(v39, 0LL, (struct CShapePtr *)&v94, v5);
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0xBBu, 0LL);
      }
      else
      {
        v42 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v1);
        if ( v42 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v43, 0LL, 0, v42, 0xC0u, 0LL);
        }
        else
        {
          v44 = *((_QWORD *)this + 41);
          *(struct _D3DCOLORVALUE *)&v110.r = *(struct _D3DCOLORVALUE *)(v7 - 6);
          v45 = *(_DWORD *)(v44 + 3248);
          if ( v45 )
          {
            v46 = *(float *)(*(_QWORD *)(v44 + 3264) + 4LL * (unsigned int)(v45 - 1));
          }
          else
          {
            v46 = *(float *)&FLOAT_1_0;
          }
          v47 = *((float *)v7 - 2);
          v83 = *(struct ID2D1StrokeStyle1 **)v7;
          v110.a = v110.a * v46;
          v48 = CDrawingContext::StrokeShapeWithColor((CDrawingContext *)v44, v94, &v110, v47, v83);
          if ( v48 >= 0 )
          {
            CShapePtr::Release((CShapePtr *)&v94);
            goto LABEL_6;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v49, 0LL, 0, v48, 0xC9u, 0LL);
        }
      }
      v82 = &v94;
      goto LABEL_106;
    }
    v50 = *((float *)v7 - 6) - *((float *)v7 - 8);
    v51 = *((float *)v7 - 5) - *((float *)v7 - 7);
    v52 = (struct CDrawingContext *)*((_QWORD *)this + 41);
    v84 = 0LL;
    v96.width = v50;
    v96.height = v51;
    CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v112, v52, &v96);
    v53 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v7 - 2) + 312LL))(*((_QWORD *)v7 - 2), v112);
    if ( v53 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, v53, 0x80u, 0LL);
      goto LABEL_94;
    }
    v55 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, 0LL);
    if ( v55 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x82u, 0LL);
      goto LABEL_94;
    }
    if ( !v113 )
    {
      break;
    }
LABEL_58:
    v60 = *(v7 - 7);
    *(_OWORD *)v106 = *(_OWORD *)&_xmm;
    v107 = *(v7 - 8);
    v108 = v60;
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v100,
      (const struct D2D1::Matrix3x2F *)v106,
      (const struct D2D1::Matrix3x2F *)v1);
    v63 = v101;
    *(_OWORD *)((char *)v61 + 8) = v100;
    *((_QWORD *)v61 + 3) = v63;
    if ( *((_BYTE *)v61 + 52) )
    {
      v106[1] = 0LL;
      v106[0] = (struct CGeometryOnlyDrawListBrush *)&v84;
      LOBYTE(v107) = 1;
      v80 = CGeometryOnlyDrawListBrush::Create(&v106[1]);
      if ( (_BYTE)v107 )
      {
        v79 = *(CGeometryOnlyDrawListBrush **)v106[0];
        *(_QWORD *)v106[0] = v106[1];
        if ( v79 )
        {
          CGeometryOnlyDrawListBrush::`vector deleting destructor'(v79, 1);
        }
      }
      if ( v80 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v79, 0LL, 0, v80, 0x9Du, 0LL);
        goto LABEL_94;
      }
      v61 = v84;
    }
    *(_QWORD *)&v98 = 0LL;
    *((_BYTE *)v61 + 52) = 1;
    *((_DWORD *)v61 + 12) = 50529027;
    *((_QWORD *)&v98 + 1) = __PAIR64__(LODWORD(v51), LODWORD(v50));
    v102[1] = 0LL;
    v103 = 0;
    *((_OWORD *)v61 + 2) = v98;
    v102[0] = v84;
    v104 = 257;
    v105 = 0;
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v112,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v102,
                 (struct CDrawListEntryBuilder *)v114,
                 v62);
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v65, 0LL, 0, DrawList, 0xACu, 0LL);
      goto LABEL_94;
    }
    CDrawListCache::Update(v85, *((struct CDrawingContext **)this + 41), (struct CDrawListEntryBuilder *)v114);
    v66 = CDrawingContext::EmitDrawListCache(*((CDrawingContext **)this + 41), v85);
    if ( v66 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v67, 0LL, 0, v66, 0xAFu, 0LL);
      goto LABEL_94;
    }
    CDrawListEntryBuilder::Reset((CDrawListEntryBuilder *)v114);
    CDrawListCache::Invalidate(v85);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v112);
    if ( v84 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v84, 1);
    }
LABEL_6:
    v6 += 14;
    v7 += 14;
    if ( v6 == v99 )
    {
      goto LABEL_7;
    }
  }
  v87 = 0LL;
  v106[0] = (struct CGeometryOnlyDrawListBrush *)&v87;
  v106[1] = 0LL;
  LOBYTE(v107) = 1;
  v58 = CGeometryOnlyDrawListBrush::Create(&v106[1]);
  if ( (_BYTE)v107 )
  {
    v57 = *(CGeometryOnlyDrawListBrush **)v106[0];
    *(_QWORD *)v106[0] = v106[1];
    if ( v57 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v57, 1);
    }
  }
  if ( v58 >= 0 )
  {
    v97 = v87;
    v87 = 0LL;
    CBrushDrawListGenerator::AttachInput((__int64)v112, 0, &v97);
    if ( v97 )
    {
      std::default_delete<CDrawListBrush>::operator()(v59, (__int64 (__fastcall ***)(_QWORD, __int64))v97);
    }
    if ( v87 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v87, 1);
    }
    goto LABEL_58;
  }
  MilInstrumentationCheckHR_MaybeFailFast((__int64)v57, 0LL, 0, v58, 0x88u, 0LL);
  if ( v87 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v87, 1);
  }
LABEL_94:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v112);
  if ( v84 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v84, 1);
  }
LABEL_7:
  if ( *((_BYTE *)this + 530) )
  {
    v8 = *((_QWORD *)this + 41);
    v9 = *(_DWORD *)(v8 + 368);
    if ( v9 )
    {
      v10 = (unsigned int)(v9 - 1);
      *(_DWORD *)(v8 + 368) = v10;
      v109 = *(_OWORD *)(*(_QWORD *)(v8 + 384) + 16 * v10);
    }
    if ( *((_QWORD *)&v109 + 1) )
    {
      CWatermarkStack<unsigned int,64,2,10>::Pop((int *)(v8 + 464));
    }
    v11 = *(_DWORD *)(v8 + 400);
    if ( v11 )
    {
      *(_DWORD *)(v8 + 400) = v11 - 1;
    }
    v12 = *(_DWORD *)(v8 + 432);
    if ( v12 )
    {
      *(_DWORD *)(v8 + 432) = v12 - 1;
    }
    *((_BYTE *)this + 530) = 0;
  }
  Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v85);
  CDrawListEntryBuilder::~CDrawListEntryBuilder(v114);
  return 0LL;
}
