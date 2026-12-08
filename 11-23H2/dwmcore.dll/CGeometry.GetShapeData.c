/*
 * XREFs of ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?EnsureSpawner@CParticleEmitterVisual@@IEAAJXZ
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDxClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetGeometryBounds@CWindowNode@@AEAAJPEAVCGeometry@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetShapeDataCore@CCombinedGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CGeometryGroup@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CProxyGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetWindowClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessSetDxClip@CWindowNode@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_WINDOWNODE_SETDXCLIP@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData@@@details@wil@@QEAA_NXZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?GetTrimmedShapeData_Old@CGeometry@@AEBAJAEBVCShape@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGeometry::GetShapeData(CGeometry *this, const struct D2D_SIZE_F *a2, struct CShapePtr *a3, int *a4)
{
  unsigned __int32 v7; // r14d
  __int64 v8; // rbx
  char v9; // r15
  signed __int32 ShapeDataWorker; // eax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  char IsEnabled; // al
  struct CShapePtr *v14; // r8
  signed __int32 v15; // eax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rbx
  char v21; // al
  __int64 v22; // r15
  __int64 v23; // rbx
  signed __int32 TrimmedShapeData; // eax
  __int64 v25; // rcx
  signed __int32 TrimmedShapeData_Old; // eax
  __int64 v27; // rcx
  const struct D2D_SIZE_F *v28; // r15
  signed __int32 v29; // eax
  __int64 v30; // rcx
  signed __int32 v31; // ebx
  __int64 v32; // rdx
  CShape *v33; // rcx
  __int64 v34; // r8
  int *v35; // r9
  CShape *v36; // rcx
  signed __int32 v37; // eax
  struct CShape *v38; // r14
  signed __int32 v39; // eax
  __int64 v40; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  _DWORD v44[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v45; // [rsp+38h] [rbp-51h]
  int v46; // [rsp+40h] [rbp-49h]
  int v47; // [rsp+44h] [rbp-45h]
  __int64 v48; // [rsp+48h] [rbp-41h]
  __int128 v49; // [rsp+50h] [rbp-39h]
  int v50; // [rsp+60h] [rbp-29h]
  int v51; // [rsp+64h] [rbp-25h]
  int v52; // [rsp+68h] [rbp-21h]
  int v53; // [rsp+6Ch] [rbp-1Dh]
  char v54; // [rsp+70h] [rbp-19h]
  __int16 v55; // [rsp+71h] [rbp-18h]
  char v56; // [rsp+73h] [rbp-16h]
  struct CShape *v57; // [rsp+80h] [rbp-9h] BYREF
  _DWORD v58[6]; // [rsp+88h] [rbp-1h] BYREF

  v7 = 0;
  if ( *((_BYTE *)this + 136) || (v8 = *((_QWORD *)this + 2), GetCurrentThreadId() != *(_DWORD *)(v8 + 680)) )
  {
    v21 = *((_BYTE *)this + 136);
    if ( !v21 && (*((_BYTE *)this + 32) & 1) == 0 )
    {
      v22 = *((_QWORD *)this + 13);
      if ( v22 )
      {
        if ( *((_BYTE *)this + 137) )
        {
          if ( *((_BYTE *)this + 138) || !*((_QWORD *)this + 15) )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::__private_IsEnabled(
                   `wil::Feature<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::GetImpl'::`2'::impl,
                   (__int64)a2,
                   (__int64)a3,
                   a4) )
            {
              TrimmedShapeData = CGeometry::GetTrimmedShapeData(this, (CShape **)this + 13, a3);
              v7 = TrimmedShapeData;
              if ( TrimmedShapeData < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, TrimmedShapeData, 0xE4u, 0LL);
              }
            }
            else
            {
              TrimmedShapeData_Old = CGeometry::GetTrimmedShapeData_Old(this, *((const struct CShape **)this + 13), a3);
              v7 = TrimmedShapeData_Old;
              if ( TrimmedShapeData_Old < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, TrimmedShapeData_Old, 0xE8u, 0LL);
              }
            }
          }
          else
          {
            v23 = *((_QWORD *)this + 15);
            CShapePtr::Release(a3);
            *(_QWORD *)a3 = v23;
            *((_BYTE *)a3 + 8) = 0;
          }
        }
        else
        {
          if ( *((_BYTE *)a3 + 8) && *(_QWORD *)a3 )
          {
            (***(void (__fastcall ****)(_QWORD, __int64, struct CShapePtr *, int *))a3)(*(_QWORD *)a3, 1LL, a3, a4);
          }
          *(_QWORD *)a3 = v22;
          *((_BYTE *)a3 + 8) = 0;
        }
        return v7;
      }
    }
    v28 = 0LL;
    if ( v21 )
    {
      v28 = a2;
    }
    v29 = (*(__int64 (__fastcall **)(CGeometry *, const struct D2D_SIZE_F *, struct CShapePtr *, int *))(*(_QWORD *)this + 216LL))(
            this,
            v28,
            a3,
            a4);
    v31 = v29;
    v7 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x110u, 0LL);
      goto LABEL_58;
    }
    if ( (*(unsigned __int8 (__fastcall **)(CGeometry *))(*(_QWORD *)this + 232LL))(this) && *(_QWORD *)a3 )
    {
      (*(void (__fastcall **)(CGeometry *, const struct D2D_SIZE_F *, _DWORD *))(*(_QWORD *)this + 224LL))(
        this,
        v28,
        v58);
      v36 = *(CShape **)a3;
      v44[0] = v58[0];
      v44[1] = v58[1];
      v56 = 0;
      v46 = v58[2];
      v47 = v58[3];
      v50 = v58[4];
      v49 = _xmm;
      v51 = v58[5];
      v53 = (int)FLOAT_1_0;
      v45 = 0LL;
      v48 = 0LL;
      v52 = 0;
      v54 = 4;
      v55 = 20;
      v37 = CShape::CopyShape(v36, (const struct CMILMatrix *)v44, &v57);
      v31 = v37;
      v7 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v33, 0LL, 0, v37, 0x11Eu, 0LL);
        goto LABEL_58;
      }
      v38 = v57;
      if ( *((_BYTE *)a3 + 8) )
      {
        v33 = *(CShape **)a3;
        if ( *(_QWORD *)a3 )
        {
          (**(void (__fastcall ***)(CShape *, __int64))v33)(v33, 1LL);
        }
      }
      *(_QWORD *)a3 = v38;
      *((_BYTE *)a3 + 8) = 1;
    }
    v7 = v31;
    if ( v31 >= 0 )
    {
      if ( *((_BYTE *)this + 137) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::GetImpl'::`2'::impl,
               v32,
               v34,
               v35) )
        {
          v39 = CGeometry::GetTrimmedShapeData(this, (CShape **)a3, a3);
          v7 = v39;
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v40, 0LL, 0, v39, 0xD4u, 0LL);
          }
        }
        else
        {
          v41 = CGeometry::GetTrimmedShapeData_Old(this, *(const struct CShape **)a3, a3);
          v7 = v41;
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0xD8u, 0LL);
          }
        }
      }
      return v7;
    }
LABEL_58:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v33, 0LL, 0, v31, 0xCEu, 0LL);
    return v7;
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    v9 = 1;
    ShapeDataWorker = CGeometry::GetShapeDataWorker(this, (unsigned __int64)a2, (CShape **)this + 13);
    v7 = ShapeDataWorker;
    if ( ShapeDataWorker < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, ShapeDataWorker, 0xABu, 0LL);
      return v7;
    }
    *((_DWORD *)this + 8) &= ~1u;
  }
  else
  {
    v9 = 0;
  }
  if ( *((_BYTE *)this + 137) )
  {
    v12 = (__int64 *)((char *)this + 120);
    if ( v9 || *((_BYTE *)this + 138) || !*v12 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_Servicing_GetTrimmedShapeData>::GetImpl'::`2'::impl,
                    (__int64)a2,
                    (__int64)a3,
                    a4);
      v14 = (CGeometry *)((char *)this + 120);
      if ( IsEnabled )
      {
        v15 = CGeometry::GetTrimmedShapeData(this, (CShape **)this + 13, v14);
        v7 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xB5u, 0LL);
          return v7;
        }
      }
      else
      {
        v17 = CGeometry::GetTrimmedShapeData_Old(this, *((const struct CShape **)this + 13), v14);
        v7 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0xB9u, 0LL);
          return v7;
        }
      }
      *((_BYTE *)this + 138) = 0;
    }
    v19 = *v12;
    CShapePtr::Release(a3);
    *(_QWORD *)a3 = v19;
    *((_BYTE *)a3 + 8) = 0;
    return v7;
  }
  v20 = *((_QWORD *)this + 13);
  if ( *((_BYTE *)a3 + 8) && *(_QWORD *)a3 )
  {
    (***(void (__fastcall ****)(_QWORD, __int64))a3)(*(_QWORD *)a3, 1LL);
  }
  *((_BYTE *)a3 + 8) = 0;
  *(_QWORD *)a3 = v20;
  *((_BYTE *)a3 + 8) = 0;
  return v7;
}
