/*
 * XREFs of ?EnsureSpawner@CParticleEmitterVisual@@IEAAJXZ
 * Callers:
 *     ?SpawnParticles@CParticleEmitterVisual@@IEAAJHAEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$make_unique@VCEllipseSpawner@EmitterShapes@@Ufloat2@Numerics@Foundation@Windows@@U3456@AEBW4EmitFrom@2@$0A@@std@@YA?AV?$unique_ptr@VCEllipseSpawner@EmitterShapes@@U?$default_delete@VCEllipseSpawner@EmitterShapes@@@std@@@0@$$QEAUfloat2@Numerics@Foundation@Windows@@0AEBW4EmitFrom@EmitterShapes@@@Z
 *     ??$make_unique@VCLineSpawner@EmitterShapes@@Ufloat2@Numerics@Foundation@Windows@@U3456@$0A@@std@@YA?AV?$unique_ptr@VCLineSpawner@EmitterShapes@@U?$default_delete@VCLineSpawner@EmitterShapes@@@std@@@0@$$QEAUfloat2@Numerics@Foundation@Windows@@0@Z
 *     ??$make_unique@VCPathAreaSpawner@EmitterShapes@@PEAVCPathEmitterArea@2@$0A@@std@@YA?AV?$unique_ptr@VCPathAreaSpawner@EmitterShapes@@U?$default_delete@VCPathAreaSpawner@EmitterShapes@@@std@@@0@$$QEAPEAVCPathEmitterArea@EmitterShapes@@@Z
 *     ??$make_unique@VCPathEdgeSpawner@EmitterShapes@@PEAVCPathEmitterEdge@2@$0A@@std@@YA?AV?$unique_ptr@VCPathEdgeSpawner@EmitterShapes@@U?$default_delete@VCPathEdgeSpawner@EmitterShapes@@@std@@@0@$$QEAPEAVCPathEmitterEdge@EmitterShapes@@@Z
 *     ??$make_unique@VCPointSpawner@EmitterShapes@@$$V$0A@@std@@YA?AV?$unique_ptr@VCPointSpawner@EmitterShapes@@U?$default_delete@VCPointSpawner@EmitterShapes@@@std@@@0@XZ
 *     ??$make_unique@VCRectangleEdgeSpawner@EmitterShapes@@AEAMAEAMAEAMAEAM$0A@@std@@YA?AV?$unique_ptr@VCRectangleEdgeSpawner@EmitterShapes@@U?$default_delete@VCRectangleEdgeSpawner@EmitterShapes@@@std@@@0@AEAM000@Z
 *     ??$make_unique@VCRectangleVolumeSpawner@EmitterShapes@@AEAMAEAMAEAMAEAM$0A@@std@@YA?AV?$unique_ptr@VCRectangleVolumeSpawner@EmitterShapes@@U?$default_delete@VCRectangleVolumeSpawner@EmitterShapes@@@std@@@0@AEAM000@Z
 *     ??R?$default_delete@VCSpawner@EmitterShapes@@@std@@QEBAXPEAVCSpawner@EmitterShapes@@@Z
 *     ?CreatePathEmitterArea@CPathEmitterArea@EmitterShapes@@SAJPEAUID2D1Geometry@@PEAPEAV12@@Z
 *     ?CreatePathEmitterShape@CPathEmitterEdge@EmitterShapes@@SAJPEAUID2D1Geometry@@PEAPEAV12@@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DGeometry@CShapePtr@@QEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRoundedRectangleGeometry@CRectangleGeometry@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CParticleEmitterVisual::EnsureSpawner(CParticleEmitterVisual *this)
{
  unsigned __int32 v2; // edi
  __int64 *v3; // rcx
  int v4; // r15d
  __int64 v5; // rax
  char v6; // r14
  char v7; // al
  _DWORD *v8; // rcx
  int v9; // xmm1_4
  unsigned int v10; // xmm0_4
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // r9
  _DWORD *v15; // rax
  int v16; // xmm1_4
  unsigned int v17; // xmm0_4
  CGeometry *v18; // rcx
  signed __int32 BoundsSafe; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  CGeometry *v22; // rcx
  signed __int32 ShapeData; // eax
  __int64 v24; // rcx
  const struct CMILMatrix *v25; // rdx
  signed __int32 D2DGeometry; // eax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  struct EmitterShapes::CPathEmitterArea *v43; // [rsp+30h] [rbp-40h] BYREF
  EmitterShapes::CRectangleEdgeSpawner *v44; // [rsp+38h] [rbp-38h] BYREF
  struct ID2D1Geometry *v45; // [rsp+40h] [rbp-30h] BYREF
  __int64 v46; // [rsp+48h] [rbp-28h] BYREF
  char v47; // [rsp+50h] [rbp-20h]
  __int128 v48; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 800) )
  {
    return v2;
  }
  v3 = (__int64 *)*((_QWORD *)this + 102);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 180);
    v5 = *v3;
    LODWORD(v45) = v4;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v5 + 56))(v3, 138LL)
      || (v6 = 1, !CRectangleGeometry::IsRoundedRectangleGeometry(*((CRectangleGeometry **)this + 102))) )
    {
      v6 = 0;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 102) + 56LL))(*((_QWORD *)this + 102), 59LL);
    v8 = (_DWORD *)*((_QWORD *)this + 102);
    if ( v7 )
    {
      v9 = v8[39];
      LODWORD(v43) = v8[38];
      v10 = v8[36];
      HIDWORD(v43) = v9;
      *(_QWORD *)&v48 = __PAIR64__(v8[37], v10);
      v11 = std::make_unique<EmitterShapes::CEllipseSpawner,Windows::Foundation::Numerics::float2,Windows::Foundation::Numerics::float2,enum EmitterShapes::EmitFrom const &,0>(
              &v44,
              &v48,
              (__int64 *)&v43,
              (int *)&v45);
LABEL_8:
      v12 = *v11;
      *v11 = 0LL;
      v13 = *((_QWORD *)this + 800);
      *((_QWORD *)this + 800) = v12;
      if ( v13 )
      {
        std::default_delete<EmitterShapes::CSpawner>::operator()(v12, v13);
      }
      if ( v44 )
      {
        (*(void (__fastcall **)(EmitterShapes::CRectangleEdgeSpawner *, __int64))(*(_QWORD *)v44 + 8LL))(v44, 1LL);
      }
      return v2;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v8 + 56LL))(v8, 102LL) )
    {
      v15 = (_DWORD *)*((_QWORD *)this + 102);
      v16 = v15[39];
      LODWORD(v48) = v15[38];
      v17 = v15[36];
      DWORD1(v48) = v16;
      v43 = (struct EmitterShapes::CPathEmitterArea *)__PAIR64__(v15[37], v17);
      v11 = std::make_unique<EmitterShapes::CLineSpawner,Windows::Foundation::Numerics::float2,Windows::Foundation::Numerics::float2,0>(
              (__int64 *)&v44,
              (__int64 *)&v43,
              (__int64 *)&v48);
      goto LABEL_8;
    }
    if ( !v6
      && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 102) + 56LL))(
           *((_QWORD *)this + 102),
           138LL) )
    {
      v18 = (CGeometry *)*((_QWORD *)this + 102);
      v48 = 0LL;
      BoundsSafe = CGeometry::GetBoundsSafe(v18, 0LL, &v48, v14);
      v2 = BoundsSafe;
      if ( BoundsSafe >= 0 )
      {
        if ( v4 )
        {
          v11 = std::make_unique<EmitterShapes::CRectangleVolumeSpawner,float &,float &,float &,float &,0>(
                  &v44,
                  (int *)&v48,
                  (int *)&v48 + 1,
                  (int *)&v48 + 2,
                  (_DWORD *)&v48 + 3);
        }
        else
        {
          v11 = (__int64 *)std::make_unique<EmitterShapes::CRectangleEdgeSpawner,float &,float &,float &,float &,0>(
                             &v44,
                             &v48,
                             (_DWORD *)&v48 + 1,
                             (_DWORD *)&v48 + 2,
                             (unsigned int *)&v48 + 3);
        }
        goto LABEL_8;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, BoundsSafe, 0x1A5u, 0LL);
      goto LABEL_41;
    }
    v22 = (CGeometry *)*((_QWORD *)this + 102);
    v46 = 0LL;
    v47 = 0;
    v45 = 0LL;
    ShapeData = CGeometry::GetShapeData(v22, 0LL, (struct CShapePtr *)&v46, v14);
    v2 = ShapeData;
    if ( ShapeData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, ShapeData, 0x1B6u, 0LL);
    }
    else
    {
      Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v45);
      D2DGeometry = CShapePtr::GetD2DGeometry((CShapePtr *)&v46, v25, &v45);
      v2 = D2DGeometry;
      if ( D2DGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, D2DGeometry, 0x1B7u, 0LL);
      }
      else
      {
        v43 = 0LL;
        if ( v4 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
          v33 = EmitterShapes::CPathEmitterArea::CreatePathEmitterArea(v45, &v43);
          v2 = v33;
          if ( v33 >= 0 )
          {
            v44 = v43;
            v35 = std::make_unique<EmitterShapes::CPathAreaSpawner,EmitterShapes::CPathEmitterArea *,0>(
                    &v48,
                    (__int64 *)&v44);
            v36 = *v35;
            *v35 = 0LL;
            v37 = *((_QWORD *)this + 800);
            *((_QWORD *)this + 800) = v36;
            if ( v37 )
            {
              std::default_delete<EmitterShapes::CSpawner>::operator()(v36, v37);
            }
            if ( (_QWORD)v48 )
            {
              (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v48 + 8LL))(v48, 1LL);
            }
            goto LABEL_36;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x1C2u, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
        }
        else
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
          v28 = EmitterShapes::CPathEmitterEdge::CreatePathEmitterShape(v45, &v43);
          v2 = v28;
          if ( v28 >= 0 )
          {
            v44 = v43;
            v30 = std::make_unique<EmitterShapes::CPathEdgeSpawner,EmitterShapes::CPathEmitterEdge *,0>(
                    &v48,
                    (__int64 *)&v44);
            v31 = *v30;
            *v30 = 0LL;
            v32 = *((_QWORD *)this + 800);
            *((_QWORD *)this + 800) = v31;
            if ( v32 )
            {
              std::default_delete<EmitterShapes::CSpawner>::operator()(v31, v32);
            }
            if ( (_QWORD)v48 )
            {
              (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v48 + 8LL))(v48, 1LL);
            }
LABEL_36:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
            Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v45);
            CShapePtr::Release((CShapePtr *)&v46);
            return v2;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0x1BCu, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
        }
      }
    }
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v45);
    CShapePtr::Release((CShapePtr *)&v46);
LABEL_41:
    v38 = *((_QWORD *)this + 800);
    *((_QWORD *)this + 800) = 0LL;
    if ( v38 )
    {
      std::default_delete<EmitterShapes::CSpawner>::operator()(v21, v38);
    }
    return v2;
  }
  v39 = std::make_unique<EmitterShapes::CPointSpawner,,0>(&v44);
  v40 = *v39;
  *v39 = 0LL;
  v41 = *((_QWORD *)this + 800);
  *((_QWORD *)this + 800) = v40;
  if ( v41 )
  {
    std::default_delete<EmitterShapes::CSpawner>::operator()(v40, v41);
  }
  if ( v44 )
  {
    (*(void (__fastcall **)(EmitterShapes::CRectangleEdgeSpawner *, __int64))(*(_QWORD *)v44 + 8LL))(v44, 1LL);
  }
  return v2;
}
