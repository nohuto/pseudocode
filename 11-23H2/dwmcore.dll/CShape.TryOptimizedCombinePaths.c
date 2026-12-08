/*
 * XREFs of ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA@XZ
 *     ??0CRectanglesShape@@QEAA@AEBUMilRectF@@@Z
 *     ??0CRectanglesShape@@QEAA@XZ
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??8CRoundedRectangleGeometryData@@QEBA_NAEBU0@@Z
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArray@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0A@@@QEAAJPEFBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?CMilRectLFromMilRectF@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?DoesContain@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?DoesIntersectInclusive@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCRectanglesShape@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCRoundedRectangleShape@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?IntersectWithRect@CRectanglesShape@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVCShape@@@Z
 *     ?IntersectWithRect@CRegionShape@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVCShape@@@Z
 *     ?Is2DAxisAlignedIntegerPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?TryClipWithRect@CRoundedRectangleGeometryData@@SA_NAEBU1@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAU1@@Z
 *     ?TryMerge@CRoundedRectangleGeometryData@@SA_NAEBU1@0PEAU1@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CanCombineToRegion
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CShape::TryOptimizedCombinePaths(
        struct CRectanglesShape *a1,
        __int64 a2,
        CShape *a3,
        __int64 a4,
        int a5,
        struct CShape **a6)
{
  const struct CRoundedRectangleGeometryData *v6; // r13
  unsigned int v10; // esi
  bool v11; // r15
  char v12; // al
  char v13; // dl
  char v14; // r9
  char v15; // al
  bool v16; // r8
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm3_4
  float v23; // xmm2_4
  _DWORD *Value; // rdi
  int v25; // ecx
  _QWORD *v26; // rbx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // rax
  const struct CRoundedRectangleGeometryData *v31; // r15
  __int64 v32; // rax
  bool v33; // al
  struct CRectanglesShape *v34; // rcx
  struct CObjectCache *v35; // rax
  char *v36; // rbx
  int v37; // edx
  struct CRoundedRectangleShape::SharedData *v38; // rax
  char *v39; // rax
  __int64 v40; // rcx
  const struct tagRECT *v41; // r14
  __int64 v42; // rcx
  signed __int32 v43; // eax
  struct CObjectCache *v44; // rax
  _QWORD *v45; // r8
  int v46; // edx
  const struct MilRectF *BaseRect; // rax
  CRectanglesShape *v48; // r8
  CRectanglesShape *v49; // rax
  __int64 v50; // rcx
  DWORD v51; // r9d
  __int64 v52; // rax
  __int64 v53; // rcx
  struct CObjectCache *ObjectCache; // rdx
  CRectanglesShape *v55; // rax
  int v56; // r8d
  __int64 v57; // rcx
  struct CShape *v58; // rax
  struct CRectanglesShape *v59; // rcx
  __int64 v60; // rdx
  const struct tagRECT *v61; // rax
  const struct tagRECT *v62; // rax
  signed __int32 v63; // eax
  char *v64; // rax
  __int64 v65; // rcx
  char *v66; // rbx
  __int64 v67; // rcx
  signed __int32 v68; // eax
  struct CObjectCache *v69; // rdx
  CRectanglesShape *v70; // rax
  int v71; // r8d
  __int64 v72; // rcx
  struct CShape *v73; // rax
  __int64 v74; // rdx
  const struct tagRECT *v75; // rax
  signed __int32 v76; // eax
  const struct tagRECT *v77; // rax
  signed __int32 v78; // eax
  char *v79; // rax
  __int64 v80; // rcx
  char *v81; // rbx
  __int64 v82; // rcx
  signed __int32 v83; // eax
  CThreadContext *v84; // rax
  __int64 v85; // rcx
  CThreadContext *v86; // rax
  signed __int32 v87; // eax
  __int64 v88; // rcx
  void **v89; // rbx
  signed __int32 v90; // eax
  __int64 v91; // rcx
  const struct FastRegion::Internal::CRgnData **v92; // rdi
  signed __int32 v93; // eax
  __int64 v94; // rcx
  signed __int32 v95; // eax
  signed __int32 v96; // eax
  signed __int32 v97; // eax
  char *v98; // rax
  __int64 v99; // rcx
  char *v100; // r14
  __int64 v101; // rcx
  signed __int32 v102; // eax
  __int64 v103; // rax
  struct CRectanglesShape *v104; // rcx
  struct CObjectCache *v105; // rdx
  CRectanglesShape *v106; // rax
  int v107; // r8d
  __int64 v108; // rcx
  struct CShape *v109; // rax
  struct CObjectCache *v110; // rdx
  CRectanglesShape *v111; // rax
  int v112; // r8d
  __int64 v113; // rcx
  struct CShape *v114; // rax
  unsigned int v115; // [rsp+20h] [rbp-E0h]
  CRegionShape *v116[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v117; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v118; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v119; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v120[18]; // [rsp+68h] [rbp-98h] BYREF
  void *v121[6]; // [rsp+B0h] [rbp-50h] BYREF
  int v122; // [rsp+E0h] [rbp-20h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  v6 = 0LL;
  v10 = 0;
  *a6 = 0LL;
  v11 = !a1 || (*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *, __int64))(*(_QWORD *)a1 + 16LL))(a1, a2);
  if ( !a3 || (v12 = (*(__int64 (__fastcall **)(CShape *))(*(_QWORD *)a3 + 16LL))(a3)) != 0 )
  {
    v12 = 1;
  }
  if ( v11 )
  {
    if ( v12 )
    {
      ObjectCache = CThreadContext::GetObjectCache(a1);
      v55 = 0LL;
      v56 = *((_DWORD *)ObjectCache + 1);
      if ( v56 )
      {
        v55 = (CRectanglesShape *)*((_QWORD *)ObjectCache + 1);
        *((_QWORD *)ObjectCache + 1) = *(_QWORD *)v55;
        *((_DWORD *)ObjectCache + 1) = v56 - 1;
      }
      if ( v55 || (v55 = (CRectanglesShape *)DefaultHeap::Alloc(0x48uLL)) != 0LL )
      {
        v58 = CRectanglesShape::CRectanglesShape(v55);
        *a6 = v58;
        if ( v58 )
        {
          return v10;
        }
      }
      else
      {
        *a6 = 0LL;
      }
      v10 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v57, 0LL, 0, 0x8007000E, 0x268u, 0LL);
      return v10;
    }
LABEL_219:
    if ( a5 )
    {
      v104 = (struct CRectanglesShape *)(unsigned int)(a5 - 1);
      if ( a5 == 1 )
      {
        v110 = CThreadContext::GetObjectCache(v104);
        v111 = 0LL;
        v112 = *((_DWORD *)v110 + 1);
        if ( v112 )
        {
          v111 = (CRectanglesShape *)*((_QWORD *)v110 + 1);
          *((_QWORD *)v110 + 1) = *(_QWORD *)v111;
          *((_DWORD *)v110 + 1) = v112 - 1;
        }
        if ( v111 || (v111 = (CRectanglesShape *)DefaultHeap::Alloc(0x48uLL)) != 0LL )
        {
          v114 = CRectanglesShape::CRectanglesShape(v111);
          *a6 = v114;
          if ( v114 )
          {
            return v10;
          }
        }
        else
        {
          *a6 = 0LL;
        }
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v113, 0LL, 0, 0x8007000E, 0x27Cu, 0LL);
        return v10;
      }
      if ( a5 != 2 )
      {
        return v10;
      }
      if ( v11 )
      {
        v105 = CThreadContext::GetObjectCache(v104);
        v106 = 0LL;
        v107 = *((_DWORD *)v105 + 1);
        if ( v107 )
        {
          v106 = (CRectanglesShape *)*((_QWORD *)v105 + 1);
          *((_QWORD *)v105 + 1) = *(_QWORD *)v106;
          *((_DWORD *)v105 + 1) = v107 - 1;
        }
        if ( v106 || (v106 = (CRectanglesShape *)DefaultHeap::Alloc(0x48uLL)) != 0LL )
        {
          v109 = CRectanglesShape::CRectanglesShape(v106);
          *a6 = v109;
          if ( v109 )
          {
            return v10;
          }
        }
        else
        {
          *a6 = 0LL;
        }
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v108, 0LL, 0, 0x8007000E, 0x284u, 0LL);
        return v10;
      }
      v18 = CShape::CopyShape(a1, 0LL, a6);
      v10 = v18;
      if ( v18 >= 0 )
      {
        return v10;
      }
      v115 = 649;
    }
    else if ( v11 )
    {
      v18 = CShape::CopyShape(a3, (const struct CMILMatrix *)a4, a6);
      v10 = v18;
      if ( v18 >= 0 )
      {
        return v10;
      }
      v115 = 625;
    }
    else
    {
      v18 = CShape::CopyShape(a1, 0LL, a6);
      v10 = v18;
      if ( v18 >= 0 )
      {
        return v10;
      }
      v115 = 629;
    }
    goto LABEL_244;
  }
  if ( v12 )
  {
    goto LABEL_219;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *, CRegionShape **))(*(_QWORD *)a1 + 64LL))(a1, v116)
    || LODWORD(v116[0]) != 1
    || !(*(unsigned __int8 (__fastcall **)(CShape *, CRegionShape **))(*(_QWORD *)a3 + 64LL))(a3, v116)
    || LODWORD(v116[0]) != 1 )
  {
    if ( (*(unsigned int (__fastcall **)(struct CRectanglesShape *))(*(_QWORD *)a1 + 8LL))(a1) != 2
      || (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)a3 + 8LL))(a3) != 2
      || a4 && !CMILMatrix::Is2DAxisAlignedIntegerPreserving((CMILMatrix *)a4) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *, CRegionShape **))(*(_QWORD *)a1 + 64LL))(
             a1,
             v116)
        && LODWORD(v116[0]) == 1
        && (*(unsigned __int8 (__fastcall **)(CShape *, _QWORD))(*(_QWORD *)a3 + 64LL))(a3, 0LL) )
      {
        if ( a4 || a5 != 1 )
        {
          return v10;
        }
        v103 = *(_QWORD *)a1;
        v117 = 0LL;
        (*(void (__fastcall **)(struct CRectanglesShape *, struct D2D_RECT_F *, __int64))(v103 + 80))(a1, &v117, 1LL);
        if ( (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)a3 + 8LL))(a3) == 2 )
        {
          v18 = CRegionShape::IntersectWithRect((__int64)a3, &v117.left, a6);
          v10 = v18;
          if ( v18 >= 0 )
          {
            return v10;
          }
          v115 = 810;
        }
        else
        {
          v18 = CRectanglesShape::IntersectWithRect(a3, &v117.left, a6);
          v10 = v18;
          if ( v18 >= 0 )
          {
            return v10;
          }
          v115 = 817;
        }
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(struct CRectanglesShape *))(*(_QWORD *)a1 + 8LL))(a1)
          && (!(*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *, CRegionShape **))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 v116)
           || LODWORD(v116[0]) != 1)
          || (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)a3 + 8LL))(a3) && !CShape::IsAxisAlignedRectangle(a3)
          || a5 != 1
          || a4
          && !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a4)
          && !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(a4) )
        {
          return v10;
        }
        if ( !(*(unsigned int (__fastcall **)(struct CRectanglesShape *))(*(_QWORD *)a1 + 8LL))(a1) )
        {
          v6 = (const struct CRoundedRectangleGeometryData *)(*((_QWORD *)a1 + 2) + 16LL);
        }
        v30 = *(_QWORD *)a3;
        v31 = 0LL;
        v120[10] = 0;
        if ( !(*(unsigned int (__fastcall **)(CShape *))(v30 + 8))(a3) )
        {
          v31 = (const struct CRoundedRectangleGeometryData *)(*((_QWORD *)a3 + 2) + 16LL);
          if ( a4 )
          {
            CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
              (const struct CRoundedRectangleGeometryData *)(*((_QWORD *)a3 + 2) + 16LL),
              (const struct CMILMatrix *)a4,
              (struct CRoundedRectangleGeometryData *)&v119);
            v31 = (const struct CRoundedRectangleGeometryData *)&v119;
          }
        }
        v122 = 0;
        if ( v6 && v31 )
        {
          v33 = CRoundedRectangleGeometryData::TryMerge(v6, v31, (struct CRoundedRectangleGeometryData *)v121);
        }
        else
        {
          v117 = 0LL;
          if ( v6 )
          {
            v52 = *(_QWORD *)a3;
            v116[0] = v6;
            v18 = (*(__int64 (__fastcall **)(CShape *, struct D2D_RECT_F *, __int64))(v52 + 48))(a3, &v117, a4);
            v10 = v18;
            if ( v18 < 0 )
            {
              v115 = 877;
              goto LABEL_244;
            }
          }
          else
          {
            v32 = *(_QWORD *)a1;
            v116[0] = v31;
            v18 = (*(__int64 (__fastcall **)(struct CRectanglesShape *, struct D2D_RECT_F *, _QWORD))(v32 + 48))(
                    a1,
                    &v117,
                    0LL);
            v10 = v18;
            if ( v18 < 0 )
            {
              v115 = 884;
              goto LABEL_244;
            }
          }
          v33 = CRoundedRectangleGeometryData::TryClipWithRect((__int64)v116[0], (__int64)&v117, (__int64)v121);
        }
        if ( !v33 )
        {
          return v10;
        }
        if ( !CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)v121) )
        {
          v44 = CThreadContext::GetObjectCache(v34);
          v45 = 0LL;
          v46 = *((_DWORD *)v44 + 1);
          if ( v46 )
          {
            v45 = (_QWORD *)*((_QWORD *)v44 + 1);
            *((_QWORD *)v44 + 1) = *v45;
            *((_DWORD *)v44 + 1) = v46 - 1;
          }
          if ( v45 || DefaultHeap::Alloc(0x48uLL) )
          {
            BaseRect = (const struct MilRectF *)CRoundedRectangleGeometryData::GetBaseRect((__int64)v121, &v117);
            v49 = CRectanglesShape::CRectanglesShape(v48, BaseRect);
            *a6 = v49;
            if ( v49 )
            {
              return v10;
            }
          }
          else
          {
            *a6 = 0LL;
          }
          v10 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, 0x8007000E, 0x37Fu, 0LL);
          return v10;
        }
        if ( v6 && CRoundedRectangleGeometryData::operator==((__int64)v121, (__int64)v6) )
        {
          v18 = CShape::CopyShape(a1, 0LL, a6);
          v10 = v18;
          if ( v18 >= 0 )
          {
            return v10;
          }
          v115 = 901;
        }
        else
        {
          if ( !v31 || !CRoundedRectangleGeometryData::operator==((__int64)v121, (__int64)v31) )
          {
            v35 = CThreadContext::GetObjectCache(v34);
            v36 = 0LL;
            v37 = *((_DWORD *)v35 + 1);
            if ( v37 )
            {
              v36 = (char *)*((_QWORD *)v35 + 1);
              *((_QWORD *)v35 + 1) = *(_QWORD *)v36;
              *((_DWORD *)v35 + 1) = v37 - 1;
            }
            if ( !v36 )
            {
              v36 = (char *)DefaultHeap::Alloc(0x18uLL);
              if ( !v36 )
              {
                v10 = -2147024882;
                *a6 = 0LL;
                MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, 0x8007000E, 0x390u, 0LL);
                return v10;
              }
            }
            *((_QWORD *)v36 + 1) = 0LL;
            *(_QWORD *)v36 = &CRoundedRectangleShape::`vftable';
            v38 = CRoundedRectangleShape::SharedData::Create((const struct CRoundedRectangleGeometryData *)v121);
            *((_QWORD *)v36 + 2) = v38;
            if ( v38 )
            {
              (**(void (__fastcall ***)(struct CRoundedRectangleShape::SharedData *))v38)(v38);
            }
            goto LABEL_74;
          }
          v18 = CShape::CopyShape(a3, (const struct CMILMatrix *)a4, a6);
          v10 = v18;
          if ( v18 >= 0 )
          {
            return v10;
          }
          v115 = 907;
        }
      }
LABEL_244:
      v51 = v18;
      goto LABEL_94;
    }
    v116[0] = 0LL;
    v87 = CShape::CopyShape(a1, 0LL, v116);
    v89 = (void **)v116[0];
    v10 = v87;
    if ( v87 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v88, 0LL, 0, v87, 0x2FDu, 0LL);
    }
    else
    {
      v116[0] = 0LL;
      v90 = CShape::CopyShape(a3, (const struct CMILMatrix *)a4, v116);
      v92 = (const struct FastRegion::Internal::CRgnData **)v116[0];
      v10 = v90;
      if ( v90 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v91, 0LL, 0, v90, 0x300u, 0LL);
        if ( v92 )
        {
          goto LABEL_194;
        }
      }
      else
      {
        v120[0] = 0;
        v119 = v120;
        v93 = FastRegion::CRegion::Copy((void **)&v119, v89 + 2);
        v10 = v93;
        if ( v93 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v94, 0LL, 0, v93, 0x303u, 0LL);
          FastRegion::CRegion::FreeMemory((void **)&v119);
          if ( v92 )
          {
            goto LABEL_194;
          }
        }
        else
        {
          if ( a5 )
          {
            if ( a5 == 1 )
            {
              v96 = FastRegion::CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)&v119, v92 + 2);
              if ( v96 < 0 )
              {
                ModuleFailFastForHRESULT(v96, retaddr);
              }
            }
            else if ( a5 == 2 )
            {
              v95 = FastRegion::CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)&v119, v92 + 2);
              if ( v95 < 0 )
              {
                ModuleFailFastForHRESULT(v95, retaddr);
              }
            }
          }
          else
          {
            v97 = FastRegion::CRegion::Union((void **)&v119, (void **)v92 + 2);
            if ( v97 < 0 )
            {
              ModuleFailFastForHRESULT(v97, retaddr);
            }
          }
          v98 = (char *)DefaultHeap::Alloc(0x60uLL);
          v100 = v98;
          if ( v98 )
          {
            memset_0(v98 + 24, 0, 0x40uLL);
            *((_QWORD *)v100 + 1) = 0LL;
            *(_QWORD *)v100 = &CRegionShape::`vftable';
            *((_QWORD *)v100 + 2) = v100 + 24;
            *((_DWORD *)v100 + 6) = 0;
            *((_QWORD *)v100 + 11) = 0LL;
            **((_DWORD **)v100 + 2) = 0;
            v101 = *((_QWORD *)v100 + 11);
            *((_QWORD *)v100 + 11) = 0LL;
            if ( v101 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
            }
            v102 = FastRegion::CRegion::Copy((void **)v100 + 2, (void **)&v119);
            if ( v102 < 0 )
            {
              ModuleFailFastForHRESULT(v102, retaddr);
            }
            *a6 = (struct CShape *)v100;
            FastRegion::CRegion::FreeMemory((void **)&v119);
            if ( !v92 )
            {
              goto LABEL_196;
            }
            goto LABEL_194;
          }
          v10 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(v99, 0LL, 0, 0x8007000E, 0x316u, 0LL);
          FastRegion::CRegion::FreeMemory((void **)&v119);
          if ( v92 )
          {
LABEL_194:
            CRegionShape::`vector deleting destructor'((CRegionShape *)v92, 1);
          }
        }
      }
    }
LABEL_196:
    if ( v89 )
    {
      CRegionShape::`vector deleting destructor'((CRegionShape *)v89, 1);
    }
    return v10;
  }
  if ( !a4 )
  {
    goto LABEL_20;
  }
  v13 = *(_BYTE *)(a4 + 64);
  if ( v13 >> 6 )
  {
    if ( v13 >> 6 == 1 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v14 = *(_BYTE *)(a4 + 65);
    v15 = (char)(4 * v14) >> 6;
    if ( v15 )
    {
      v16 = v15 == 1;
    }
    else
    {
      v16 = COERCE_FLOAT(COERCE_UNSIGNED_INT(
                           (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a4 + 28) & _xmm) * 61440.0)
                                         + (float)(COERCE_FLOAT(*(_DWORD *)(a4 + 12) & _xmm) * 61440.0))
                                 + COERCE_FLOAT(*(_DWORD *)(a4 + 60) & _xmm))
                         - 1.0) & _xmm) < 0.000081380211;
      *(_BYTE *)(a4 + 65) = v14 ^ (v14 ^ (-16 - 32 * v16)) & 0x30;
    }
    if ( v16
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a4 + 4) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a4 + 16) - 0.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a4 + 64) = v13 & 0x3F | 0x40;
      goto LABEL_20;
    }
    *(_BYTE *)(a4 + 64) = v13 | 0xC0;
  }
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(a4) )
  {
    return v10;
  }
LABEL_20:
  v17 = *(_QWORD *)a1;
  *(_OWORD *)v116 = 0LL;
  v118 = 0LL;
  v18 = (*(__int64 (__fastcall **)(struct CRectanglesShape *, CRegionShape **, _QWORD))(v17 + 48))(a1, v116, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    v115 = 666;
    goto LABEL_244;
  }
  v18 = (*(__int64 (__fastcall **)(CShape *, _EVENT_DATA_DESCRIPTOR *, __int64))(*(_QWORD *)a3 + 48LL))(a3, &v118, a4);
  v10 = v18;
  if ( v18 < 0 )
  {
    v115 = 667;
    goto LABEL_244;
  }
  if ( a5 != 1 )
  {
    if ( a5 )
    {
      if ( a5 != 2 )
      {
        return v10;
      }
      if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)&v118, (float *)v116)
        || TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v116) )
      {
        v69 = CThreadContext::GetObjectCache(v59);
        v70 = 0LL;
        v71 = *((_DWORD *)v69 + 1);
        if ( v71 )
        {
          v70 = (CRectanglesShape *)*((_QWORD *)v69 + 1);
          *((_QWORD *)v69 + 1) = *(_QWORD *)v70;
          *((_DWORD *)v69 + 1) = v71 - 1;
        }
        if ( v70 || (v70 = (CRectanglesShape *)DefaultHeap::Alloc(0x48uLL)) != 0LL )
        {
          v73 = CRectanglesShape::CRectanglesShape(v70);
          *a6 = v73;
          if ( v73 )
          {
            return v10;
          }
        }
        else
        {
          *a6 = 0LL;
        }
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, 0x8007000E, 0x2B7u, 0LL);
        return v10;
      }
      if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectInclusive(
              (float *)v116,
              (float *)&v118) )
      {
        v18 = CShape::CopyShape(a1, 0LL, a6);
        v10 = v18;
        if ( v18 >= 0 )
        {
          return v10;
        }
        v115 = 700;
        goto LABEL_244;
      }
      if ( !CanCombineToRegion((__int64)a1, v60, (__int64)a3, (CMILMatrix *)a4) )
      {
        return v10;
      }
      v61 = (const struct tagRECT *)PixelAlign((int *)&v117, (_EVENT_DATA_DESCRIPTOR *)v116);
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)&v119, v61);
      v62 = (const struct tagRECT *)PixelAlign((int *)&v117, &v118);
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v121, v62);
      v63 = FastRegion::CRegion::Subtract(
              (const struct FastRegion::Internal::CRgnData **)&v119,
              (const struct FastRegion::Internal::CRgnData **)v121);
      if ( v63 < 0 )
      {
        ModuleFailFastForHRESULT(v63, retaddr);
      }
      v64 = (char *)DefaultHeap::Alloc(0x60uLL);
      v66 = v64;
      if ( v64 )
      {
        memset_0(v64 + 24, 0, 0x40uLL);
        *((_QWORD *)v66 + 1) = 0LL;
        *(_QWORD *)v66 = &CRegionShape::`vftable';
        *((_QWORD *)v66 + 2) = v66 + 24;
        *((_DWORD *)v66 + 6) = 0;
        *((_QWORD *)v66 + 11) = 0LL;
        **((_DWORD **)v66 + 2) = 0;
        v67 = *((_QWORD *)v66 + 11);
        *((_QWORD *)v66 + 11) = 0LL;
        if ( v67 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        v68 = FastRegion::CRegion::Copy((void **)v66 + 2, (void **)&v119);
        if ( v68 < 0 )
        {
          ModuleFailFastForHRESULT(v68, retaddr);
        }
        *a6 = (struct CShape *)v66;
      }
      else
      {
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v65, 0LL, 0, 0x8007000E, 0x2CCu, 0LL);
      }
      FastRegion::CRegion::FreeMemory(v121);
LABEL_137:
      FastRegion::CRegion::FreeMemory((void **)&v119);
      return v10;
    }
    if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)v116, (float *)&v118)
      || TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v118) )
    {
      v18 = CShape::CopyShape(a1, 0LL, a6);
      v10 = v18;
      if ( v18 >= 0 )
      {
        return v10;
      }
      v115 = 728;
    }
    else
    {
      if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)&v118, (float *)v116)
        && !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v116) )
      {
        if ( !CanCombineToRegion((__int64)a1, v74, (__int64)a3, (CMILMatrix *)a4) )
        {
          return v10;
        }
        v120[0] = 0;
        v119 = v120;
        v75 = (const struct tagRECT *)PixelAlign((int *)&v117, (_EVENT_DATA_DESCRIPTOR *)v116);
        v76 = CRegion::TryAddRectangle((void **)&v119, v75);
        if ( v76 < 0 )
        {
          ModuleFailFastForHRESULT(v76, retaddr);
        }
        v77 = (const struct tagRECT *)PixelAlign((int *)&v117, &v118);
        v78 = CRegion::TryAddRectangle((void **)&v119, v77);
        if ( v78 < 0 )
        {
          ModuleFailFastForHRESULT(v78, retaddr);
        }
        v79 = (char *)DefaultHeap::Alloc(0x60uLL);
        v81 = v79;
        if ( !v79 )
        {
          v10 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(v80, 0LL, 0, 0x8007000E, 0x2EBu, 0LL);
          FastRegion::CRegion::FreeMemory((void **)&v119);
          return v10;
        }
        memset_0(v79 + 24, 0, 0x40uLL);
        *((_QWORD *)v81 + 1) = 0LL;
        *(_QWORD *)v81 = &CRegionShape::`vftable';
        *((_QWORD *)v81 + 2) = v81 + 24;
        *((_DWORD *)v81 + 6) = 0;
        *((_QWORD *)v81 + 11) = 0LL;
        **((_DWORD **)v81 + 2) = 0;
        v82 = *((_QWORD *)v81 + 11);
        *((_QWORD *)v81 + 11) = 0LL;
        if ( v82 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
        }
        v83 = FastRegion::CRegion::Copy((void **)v81 + 2, (void **)&v119);
        if ( v83 < 0 )
        {
          ModuleFailFastForHRESULT(v83, retaddr);
        }
        *a6 = (struct CShape *)v81;
        goto LABEL_137;
      }
      v18 = CShape::CopyShape(a3, (const struct CMILMatrix *)a4, a6);
      v10 = v18;
      if ( v18 >= 0 )
      {
        return v10;
      }
      v115 = 732;
    }
    goto LABEL_244;
  }
  v20 = *(float *)v116;
  if ( *(float *)&v118.Ptr > *(float *)v116 )
  {
    LODWORD(v116[0]) = v118.Ptr;
    v20 = *(float *)&v118.Ptr;
  }
  v21 = *((float *)v116 + 1);
  if ( *((float *)&v118.Ptr + 1) > *((float *)v116 + 1) )
  {
    HIDWORD(v116[0]) = HIDWORD(v118.Ptr);
    v21 = *((float *)&v118.Ptr + 1);
  }
  v22 = *(float *)&v116[1];
  if ( *(float *)&v116[1] > *(float *)&v118.Size )
  {
    LODWORD(v116[1]) = v118.Size;
    v22 = *(float *)&v118.Size;
  }
  v23 = *((float *)&v116[1] + 1);
  if ( *((float *)&v116[1] + 1) > *(float *)&v118.Reserved )
  {
    HIDWORD(v116[1]) = v118.Reserved;
    v23 = *(float *)&v118.Reserved;
  }
  if ( v22 <= v20 || v23 <= v21 )
  {
    v116[1] = 0LL;
    v116[0] = 0LL;
  }
  if ( (*(unsigned int (__fastcall **)(struct CRectanglesShape *))(*(_QWORD *)a1 + 8LL))(a1) == 2
    && (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)a3 + 8LL))(a3) == 2
    && (!a4 || CMILMatrix::Is2DAxisAlignedIntegerPreserving((CMILMatrix *)a4)) )
  {
    v39 = (char *)DefaultHeap::Alloc(0x60uLL);
    v36 = v39;
    if ( !v39 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v40, 0LL, 0, 0x8007000E, 0x2A6u, 0LL);
      return (unsigned int)-2147024882;
    }
    memset_0(v39 + 24, 0, 0x40uLL);
    *((_QWORD *)v36 + 1) = 0LL;
    *(_QWORD *)v36 = &CRegionShape::`vftable';
    *((_QWORD *)v36 + 2) = v36 + 24;
    *((_DWORD *)v36 + 6) = 0;
    *((_QWORD *)v36 + 11) = 0LL;
    v41 = (const struct tagRECT *)CMilRectLFromMilRectF((int *)&v117, (__int64)v116);
    **((_DWORD **)v36 + 2) = 0;
    v42 = *((_QWORD *)v36 + 11);
    *((_QWORD *)v36 + 11) = 0LL;
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = CRegion::TryAddRectangles((void **)v36 + 2, v41, 1u);
    if ( v43 < 0 )
    {
      ModuleFailFastForHRESULT(v43, retaddr);
    }
LABEL_74:
    *a6 = (struct CShape *)v36;
    return v10;
  }
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v84 = (CThreadContext *)operator new(0x190uLL);
    if ( !v84 || (v86 = CThreadContext::CThreadContext(v84), (Value = v86) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v85, 0LL, 0, 0x8007000E, 0x42u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v86);
  }
  v25 = Value[9];
  v26 = 0LL;
  if ( v25 )
  {
    v26 = (_QWORD *)*((_QWORD *)Value + 5);
    *((_QWORD *)Value + 5) = *v26;
    Value[9] = v25 - 1;
  }
  if ( !v26 )
  {
    v26 = DefaultHeap::Alloc(0x48uLL);
    if ( !v26 )
    {
      v10 = -2147024882;
      v51 = -2147024882;
      *a6 = 0LL;
      v115 = 685;
LABEL_94:
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v51, v115, 0LL);
      return v10;
    }
  }
  v26[1] = 0LL;
  *v26 = &CRectanglesShape::`vftable';
  v26[2] = v26 + 6;
  v26[3] = v26 + 6;
  *((_DWORD *)v26 + 8) = 1;
  *(_QWORD *)((char *)v26 + 36) = 1LL;
  TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>::TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>(v26 + 6);
  v26[8] = 0LL;
  v27 = (void *)v26[2];
  *((_DWORD *)v26 + 10) = 0;
  if ( v27 != (void *)v26[3] )
  {
    operator delete(v27);
    v26[2] = v26[3];
    *((_DWORD *)v26 + 9) = *((_DWORD *)v26 + 8);
  }
  v28 = v26[8];
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    v26[8] = 0LL;
  }
  v117 = *(struct D2D_RECT_F *)v116;
  DynArray<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,0>::AddMultipleAndSet(
    (unsigned __int64)(v26 + 2),
    &v117,
    1u);
  *a6 = (struct CShape *)v26;
  return v10;
}
