/*
 * XREFs of ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA@XZ
 *     ??1?$com_ptr_t@VCExternalEffectGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?_Destroy@?$_Variant_base@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@QEAAXXZ
 *     ?AddMultipleAndSet@?$DynArray@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0A@@@QEAAJPEFBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessBrushClampEdges_Polygon@CBrushDrawListGenerator@@CAXW4D2D1_ANTIALIAS_MODE@@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAVCEdgeFlagsMap@@@Z
 *     ?ProcessBrushClampEdges_Rectangle@CBrushDrawListGenerator@@CAXV?$span@PEBVCDrawListBrush@@$0?0@gsl@@AEBUD2D_RECT_F@@PEAW4D2D1_EDGE_FLAGS@@@Z
 *     ?TryInvert@Matrix3x3@@SA_NAEBV1@PEAV1@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListPrimitive(
        CBrushDrawListGenerator *this,
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a2)
{
  __int64 v2; // rax
  CBrushDrawListGenerator *v4; // rbx
  bool v5; // r15
  unsigned int v6; // eax
  char v7; // r12
  unsigned int v8; // esi
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD *); // rcx
  unsigned int v13; // xmm0_4
  __int32 v14; // xmm1_4
  int v15; // ecx
  int v16; // eax
  __int64 *v17; // rcx
  __int64 v18; // rax
  signed __int32 v19; // eax
  __int64 v20; // rcx
  unsigned __int32 v21; // esi
  gsl::details *v22; // r13
  char *v23; // rax
  int v24; // r12d
  struct CRectanglesShape *v25; // rbx
  gsl::details *v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // xmm6_4
  unsigned int v31; // xmm7_4
  unsigned int v32; // xmm8_4
  unsigned int v33; // xmm9_4
  float v34; // xmm1_4
  float v35; // xmm3_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm5_4
  float v39; // xmm6_4
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm1
  __m128 v45; // xmm1
  struct CRectanglesShape *v46; // rsi
  struct CShape *v47; // rcx
  signed __int32 v48; // r12d
  __int64 (__fastcall ***v49)(_QWORD, __int64); // rdx
  _QWORD *v50; // rcx
  _QWORD *v51; // rdx
  __int64 v52; // rcx
  struct CRectanglesShape *v53; // rdx
  __int64 v54; // rcx
  char v55; // r12
  unsigned int *v56; // r13
  unsigned int v57; // r15d
  __int64 v58; // rsi
  const struct Matrix3x3 *v59; // rdx
  const struct D2D_MATRIX_3X2_F *v60; // rdx
  float *v61; // rcx
  __int64 v62; // r9
  float *v63; // rax
  int v64; // eax
  int v65; // eax
  __int128 v66; // xmm0
  signed __int32 v67; // eax
  __int64 v68; // rcx
  bool v69; // zf
  unsigned int v70; // xmm1_4
  unsigned int v71; // xmm0_4
  signed __int32 v72; // eax
  __int64 v73; // rcx
  signed __int32 v75; // eax
  __int64 v76; // rdx
  _QWORD *v77; // rcx
  __int64 (__fastcall ***v78)(_QWORD, __int64); // rdx
  struct CRectanglesShape *v79; // rcx
  struct CRectanglesShape *v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  int v83; // xmm1_4
  int v84; // xmm0_4
  unsigned int v85; // xmm1_4
  unsigned int v86; // xmm0_4
  __m128 v87; // xmm0
  __m128 v88; // xmm1
  __m128 v89; // xmm0
  __m128 v90; // xmm0
  __m128 v91; // xmm1
  __m128 v92; // xmm0
  __m128 v93; // xmm1
  __m128 v94; // xmm0
  __m128 v95; // xmm0
  signed __int32 v96; // eax
  __int64 v97; // rcx
  float *v98; // rax
  float v99; // xmm1_4
  __m128 v100; // xmm3
  __m128 v101; // xmm2
  float v102; // xmm0_4
  int v103; // esi
  struct CRenderingEffect *v104; // [rsp+30h] [rbp-D0h] BYREF
  int v105; // [rsp+38h] [rbp-C8h] BYREF
  struct CRectanglesShape *v106; // [rsp+40h] [rbp-C0h] BYREF
  char *v107; // [rsp+48h] [rbp-B8h]
  __m128i v108; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_MATRIX_3X2_F v109; // [rsp+60h] [rbp-A0h] BYREF
  __m128 v110; // [rsp+78h] [rbp-88h] BYREF
  __m256i v111; // [rsp+88h] [rbp-78h]
  _BYTE v112[20]; // [rsp+A8h] [rbp-58h]
  struct CShape *v113[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128 v114; // [rsp+D0h] [rbp-30h]
  int v115; // [rsp+E0h] [rbp-20h]
  __m128 v116; // [rsp+F0h] [rbp-10h]
  unsigned int v117[2]; // [rsp+108h] [rbp+8h]
  CRectanglesShape *v118; // [rsp+110h] [rbp+10h] BYREF
  char v119; // [rsp+118h] [rbp+18h]
  __m128 v120; // [rsp+120h] [rbp+20h] BYREF
  __m256i v121; // [rsp+130h] [rbp+30h]
  __m128 v122; // [rsp+150h] [rbp+50h]
  int v123; // [rsp+160h] [rbp+60h]
  _BYTE v124[24]; // [rsp+170h] [rbp+70h] BYREF
  __int128 *v125; // [rsp+188h] [rbp+88h]
  char *v126; // [rsp+190h] [rbp+90h]
  __int128 v127; // [rsp+198h] [rbp+98h]
  __int128 v128; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v129; // [rsp+1C0h] [rbp+C0h] BYREF
  const unsigned int *v130; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v131; // [rsp+1D8h] [rbp+D8h]
  void *lpMem; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD *v133; // [rsp+1E8h] [rbp+E8h]
  int v134; // [rsp+1F0h] [rbp+F0h]
  __int64 v135; // [rsp+1F4h] [rbp+F4h]
  _QWORD v136[2]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v137; // [rsp+210h] [rbp+110h]
  __int128 v138; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v139[2]; // [rsp+230h] [rbp+130h] BYREF
  void *v140[3]; // [rsp+240h] [rbp+140h] BYREF
  char v141; // [rsp+258h] [rbp+158h]
  _DWORD v142[52]; // [rsp+260h] [rbp+160h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v4 = this;
  *(_QWORD *)&v109.m[2][0] = this;
  if ( *(_QWORD *)(v2 + 80) )
  {
    v24 = *((_DWORD *)a2 + 50);
    v23 = (char *)a2 + 136;
    v22 = (gsl::details *)*((unsigned int *)a2 + 44);
  }
  else
  {
    v5 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 24) + 8LL))(*((_QWORD *)a2 + 24)) == 1
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 8) - 1.0) & _xmm) < 0.0000011920929;
    v6 = *((_DWORD *)a2 + 45);
    v7 = 0;
    v8 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        v9 = v8;
        v10 = *((_QWORD *)a2 + v8 + 17);
        if ( v10 )
        {
          break;
        }
LABEL_16:
        v6 = *((_DWORD *)a2 + 45);
        ++v8;
        v140[v9] = (void *)v10;
        if ( v8 >= v6 )
        {
          v4 = *(CBrushDrawListGenerator **)&v109.m[2][0];
          goto LABEL_18;
        }
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)a2 + v8 + 17), 2LL) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, 1LL) )
        {
          v10 = 0LL;
        }
        goto LABEL_16;
      }
      if ( v5 )
      {
        if ( *(_BYTE *)(v10 + 72) )
        {
LABEL_10:
          v5 = 1;
LABEL_14:
          if ( v7 || *(_BYTE *)(v10 + 147) )
          {
            v7 = 1;
          }
          goto LABEL_16;
        }
        v11 = *(_QWORD *)(v10 + 56);
        if ( v11 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11) )
          {
            v5 = 1;
            goto LABEL_14;
          }
        }
        else
        {
          v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD *))(*(_QWORD *)(v10 + 64)
                                                           + 8LL
                                                           + *(int *)(*(_QWORD *)(*(_QWORD *)(v10 + 64) + 8LL) + 8LL));
          if ( *(_DWORD *)((**v12)(v12, v139) + 4) == 3 )
          {
            goto LABEL_10;
          }
        }
      }
      v5 = 0;
      goto LABEL_14;
    }
LABEL_18:
    v13 = *((_DWORD *)a2 + 70);
    v14 = *((_DWORD *)a2 + 71);
    v15 = *((_DWORD *)v4 + 4) | (v7 != 0 ? 0x40 : 0);
    v108.m128i_i32[3] = *((_DWORD *)a2 + 69);
    *(_QWORD *)&v128 = v6;
    *(_QWORD *)&v109.m11 = (char *)a2 + 8;
    LODWORD(v109.m22) = *((unsigned __int16 *)a2 + 144);
    v108.m128i_i64[0] = __PAIR64__(v13, v6);
    v16 = v15 | v5;
    v17 = (__int64 *)*((_QWORD *)a2 + 24);
    *((_QWORD *)&v128 + 1) = v140;
    LODWORD(v109.m21) = v16;
    v18 = *v17;
    v104 = 0LL;
    v108.m128i_i32[2] = v14;
    v19 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, struct CRenderingEffect **))(v18 + 16))(v17, &v128, &v104);
    v21 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x1F0u, 0LL);
      wil::com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>::~com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>((__int64 *)&v104);
      return v21;
    }
    CDrawListEntryBuilder::Begin(
      *((CDrawListEntryBuilder **)a2 + 23),
      (const struct DrawListEntryBuilderSetupParams *)&v108,
      v104);
    if ( v104 )
    {
      (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v104 + 8LL))(v104);
    }
    v22 = (gsl::details *)*((unsigned int *)a2 + 44);
    v23 = (char *)a2 + 136;
    v24 = *((_DWORD *)a2 + 50);
  }
  v107 = v23;
  v25 = 0LL;
  v129.m128i_i64[0] = 0LL;
  v26 = v22;
  v105 = v24;
  if ( !v23 && v22 )
  {
LABEL_111:
    `gsl::details::get_terminate_handler'::`2'::handler(v26);
    __debugbreak();
  }
  v27 = 0LL;
  v106 = 0LL;
  if ( !v22 )
  {
LABEL_48:
    v25 = v106;
    v53 = 0LL;
    v129.m128i_i64[0] = (__int64)v106;
    v48 = 0;
    v106 = 0LL;
    goto LABEL_49;
  }
  v26 = (gsl::details *)&CRectanglesShape::`vftable';
  while ( 1 )
  {
    v28 = *(_QWORD *)&v23[8 * v27];
    if ( !v28 || !*(_BYTE *)(v28 + 52) )
    {
      goto LABEL_47;
    }
    v130 = &CRectanglesShape::`vftable';
    lpMem = v136;
    v131 = 0LL;
    v133 = v136;
    v134 = 1;
    v135 = 1LL;
    TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>::TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>(v136);
    v29 = 0LL;
    v137 = 0LL;
    v30 = *(_DWORD *)(v28 + 44);
    v31 = *(_DWORD *)(v28 + 40);
    v32 = *(_DWORD *)(v28 + 36);
    v33 = *(_DWORD *)(v28 + 32);
    HIDWORD(v135) = 0;
    if ( lpMem != v133 )
    {
      operator delete(lpMem);
      v29 = v137;
      lpMem = v133;
      LODWORD(v135) = v134;
    }
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      v137 = 0LL;
    }
    *(_QWORD *)&v128 = __PAIR64__(v32, v33);
    *((_QWORD *)&v128 + 1) = __PAIR64__(v30, v31);
    DynArray<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,0>::AddMultipleAndSet(
      (unsigned __int64)&lpMem,
      &v128,
      1u);
    v123 = 0;
    if ( ((1 << v27) & v24) != 0 )
    {
      v83 = *(_DWORD *)(v28 + 12);
      LODWORD(v113[0]) = *(_DWORD *)(v28 + 8);
      v84 = *(_DWORD *)(v28 + 16);
      HIDWORD(v113[0]) = v83;
      v85 = *(_DWORD *)(v28 + 20);
      HIDWORD(v113[1]) = v84;
      v86 = *(_DWORD *)(v28 + 24);
      v114.m128_u64[0] = v85;
      v114.m128_u64[1] = __PAIR64__(*(_DWORD *)(v28 + 28), v86);
      LODWORD(v113[1]) = 0;
      v115 = 1065353216;
      Matrix3x3::operator*((float *)v113, v110.m128_f32, (float *)a2 + 51);
      LODWORD(v113[1]) = 0;
      v87 = *(__m128 *)v113;
      v114.m128_i32[2] = 0;
      v116.m128_i32[2] = 0;
      v87.m128_f32[0] = v110.m128_f32[0];
      *(_OWORD *)&v121.m256i_u64[2] = _xmm;
      v88 = v114;
      v123 = 0;
      v89 = _mm_shuffle_ps(v87, v87, 225);
      v89.m128_f32[0] = v110.m128_f32[1];
      v88.m128_f32[0] = v110.m128_f32[3];
      v90 = _mm_shuffle_ps(v89, v89, 135);
      v90.m128_f32[0] = v110.m128_f32[2];
      v91 = _mm_shuffle_ps(v88, v88, 225);
      v91.m128_f32[0] = *(float *)v111.m256i_i32;
      *(__m128 *)v113 = _mm_shuffle_ps(v90, v90, 57);
      v120 = *(__m128 *)v113;
      v92 = v116;
      v93 = _mm_shuffle_ps(v91, v91, 135);
      v92.m128_f32[0] = *(float *)&v111.m256i_i32[2];
      v93.m128_f32[0] = *(float *)&v111.m256i_i32[1];
      v94 = _mm_shuffle_ps(v92, v92, 225);
      v94.m128_f32[0] = *(float *)&v111.m256i_i32[3];
      v95 = _mm_shuffle_ps(v94, v94, 135);
      v95.m128_f32[0] = *(float *)&v111.m256i_i32[4];
      *(__m128 *)v121.m256i_i8 = _mm_shuffle_ps(v93, v93, 57);
      v116 = _mm_shuffle_ps(v95, v95, 57);
      v122 = v116;
      v114 = *(__m128 *)v121.m256i_i8;
    }
    else
    {
      v34 = *(float *)(v28 + 8);
      v35 = *(float *)(v28 + 16);
      v36 = *(float *)(v28 + 20);
      v37 = *(float *)(v28 + 12);
      v38 = *(float *)(v28 + 24);
      v39 = *(float *)(v28 + 28);
      *(_OWORD *)&v111.m256i_u64[1] = 0LL;
      *(_QWORD *)&v112[12] = 0x14043F800000LL;
      v40 = (__m128)v110.m128_u64[0];
      *(_DWORD *)&v112[8] = 0;
      v111.m256i_i64[3] = 1065353216LL;
      v40.m128_f32[0] = v34;
      v41 = *(__m128 *)v111.m256i_i8;
      v41.m128_f32[0] = v35;
      v42 = _mm_shuffle_ps(v40, v40, 225);
      v43 = _mm_shuffle_ps(v41, v41, 225);
      v42.m128_f32[0] = v37;
      v43.m128_f32[0] = v36;
      *(__m128 *)v111.m256i_i8 = _mm_shuffle_ps(v43, v43, 225);
      v123 = 5124;
      v121 = v111;
      v44 = *(__m128 *)v112;
      v110 = _mm_shuffle_ps(v42, v42, 225);
      v44.m128_f32[0] = v38;
      v120 = v110;
      v45 = _mm_shuffle_ps(v44, v44, 225);
      v45.m128_f32[0] = v39;
      *(__m128 *)v112 = _mm_shuffle_ps(v45, v45, 225);
      v122 = *(__m128 *)v112;
    }
    v46 = v106;
    if ( !v106 )
    {
      v113[1] = 0LL;
      v113[0] = (struct CShape *)&v106;
      v114.m128_i8[0] = 1;
      v48 = CShape::CopyShape((CShape *)&v130, (const struct CMILMatrix *)&v120, &v113[1]);
      if ( v114.m128_i8[0] )
      {
        v47 = v113[1];
        v49 = *(__int64 (__fastcall ****)(_QWORD, __int64))v113[0];
        *(_QWORD *)v113[0] = v113[1];
        if ( v49 )
        {
          std::default_delete<CShape>::operator()((__int64)v47, v49);
        }
      }
      if ( v48 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v47, 0LL, 0, v48, 0x5Fu, 0LL);
        CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v130);
        v53 = v106;
        goto LABEL_49;
      }
      goto LABEL_38;
    }
    v104 = 0LL;
    *(_QWORD *)v117 = &v104;
    v118 = 0LL;
    v119 = 1;
    v75 = CShape::TryOptimizedCombinePaths(v106, 0LL, (CShape *)&v130, (__int64)&v120, 1, &v118);
    v48 = v75;
    if ( v75 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v77, 0LL, 0, v75, 0x1CCu, 0LL);
    }
    else if ( !v118 )
    {
      v96 = CShape::D2DCombine((__int64)v46, v76, (__int64)&v130, (__int64)&v120, D2D1_COMBINE_MODE_INTERSECT, &v118);
      v48 = v96;
      if ( v96 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v77, 0LL, 0, v96, 0x1D7u, 0LL);
      }
    }
    if ( v119 )
    {
      v77 = *(_QWORD **)v117;
      v78 = **(__int64 (__fastcall *****)(_QWORD, __int64))v117;
      **(_QWORD **)v117 = v118;
      if ( v78 )
      {
        std::default_delete<CShape>::operator()((__int64)v77, v78);
      }
    }
    if ( v48 < 0 )
    {
      break;
    }
    v79 = v106;
    v80 = v104;
    v104 = 0LL;
    v106 = v80;
    if ( v79 )
    {
      (**(void (__fastcall ***)(struct CRectanglesShape *, __int64))v79)(v79, 1LL);
      if ( v104 )
      {
        std::default_delete<CShape>::operator()(v81, (__int64 (__fastcall ***)(_QWORD, __int64))v104);
      }
    }
LABEL_38:
    v50 = lpMem;
    v51 = v133;
    v130 = &CRectanglesShape::`vftable';
    HIDWORD(v135) = 0;
    if ( lpMem != v133 )
    {
      operator delete(lpMem);
      v51 = v133;
      v50 = v133;
      lpMem = v133;
      LODWORD(v135) = v134;
    }
    if ( v137 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
      v51 = v133;
      v50 = lpMem;
      v137 = 0LL;
    }
    if ( v50 != v51 )
    {
      operator delete(v50);
      lpMem = 0LL;
    }
    v52 = v131;
    if ( v131 )
    {
      v131 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v23 = v107;
    v26 = (gsl::details *)&CRectanglesShape::`vftable';
LABEL_47:
    if ( ++v27 >= (unsigned __int64)v22 )
    {
      goto LABEL_48;
    }
    v24 = v105;
  }
  MilInstrumentationCheckHR_MaybeFailFast((__int64)v77, 0LL, 0, v48, 0x6Au, 0LL);
  if ( v104 )
  {
    std::default_delete<CShape>::operator()(v97, (__int64 (__fastcall ***)(_QWORD, __int64))v104);
  }
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v130);
  v53 = v106;
LABEL_49:
  v21 = v48;
  if ( v53 )
  {
    std::default_delete<CShape>::operator()((__int64)v26, (__int64 (__fastcall ***)(_QWORD, __int64))v53);
  }
  else
  {
    v129.m128i_i64[0] = (__int64)v25;
  }
  if ( v48 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v26, 0LL, 0, v48, 0x203u, 0LL);
    if ( !v25 )
    {
      return v21;
    }
LABEL_145:
    std::default_delete<CShape>::operator()(v54, (__int64 (__fastcall ***)(_QWORD, __int64))v25);
    return v21;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *))(*(_QWORD *)v25 + 16LL))(v25) )
  {
    goto LABEL_145;
  }
  v107 = 0LL;
  v55 = 1;
  memset_0(v142, 0, sizeof(v142));
  v56 = (unsigned int *)((char *)a2 + 176);
  v57 = 0;
  if ( *((_DWORD *)a2 + 44) )
  {
    do
    {
      v58 = *((_QWORD *)a2 + v57 + 17);
      if ( v58 )
      {
        if ( v55 && *((_DWORD *)a2 + 69) != 1 && *(_BYTE *)(v58 + 52) && *(_DWORD *)(v58 + 48) != 50529027 )
        {
          v55 = 0;
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v58 + 8LL))(
               *((_QWORD *)a2 + v57 + 17),
               2LL) )
        {
          v59 = (const struct Matrix3x3 *)&v142[13 * v57];
          *(_DWORD *)v59 = *(_DWORD *)(v58 + 8);
          *((_DWORD *)v59 + 1) = *(_DWORD *)(v58 + 12);
          *((_DWORD *)v59 + 2) = 0;
          *((_DWORD *)v59 + 3) = *(_DWORD *)(v58 + 16);
          *((_DWORD *)v59 + 4) = *(_DWORD *)(v58 + 20);
          *((_DWORD *)v59 + 5) = 0;
          *((_DWORD *)v59 + 6) = *(_DWORD *)(v58 + 24);
          *((_DWORD *)v59 + 7) = *(_DWORD *)(v58 + 28);
          *((_DWORD *)v59 + 8) = 1065353216;
          if ( Matrix3x3::TryInvert(v59, v59) )
          {
            v63 = Matrix3x3::operator*(v61, v110.m128_f32, (float *)(v58 + 84));
            *(_OWORD *)v62 = *(_OWORD *)v63;
            *(_OWORD *)(v62 + 16) = *((_OWORD *)v63 + 1);
            v64 = *((_DWORD *)v63 + 8);
          }
          else
          {
            *(_OWORD *)v62 = _xmm;
            v111.m256i_i32[4] = 1065353216;
            v64 = 1065353216;
            *(_OWORD *)(v62 + 16) = _xmm;
          }
          *(_DWORD *)(v62 + 32) = v64;
          v65 = *((_DWORD *)a2 + 50);
          if ( _bittest(&v65, v57) )
          {
            v98 = Matrix3x3::operator*((float *)a2 + 60, v110.m128_f32, (float *)v62);
            *(_OWORD *)v62 = *(_OWORD *)v98;
            *(_OWORD *)(v62 + 16) = *((_OWORD *)v98 + 1);
            *(float *)(v62 + 32) = v98[8];
          }
          else if ( !v107
                 && *(_BYTE *)(v58 + 148)
                 && D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)(v58 + 8), v60) )
          {
            v99 = *(float *)(v58 + 140);
            v100 = (__m128)*(unsigned int *)(v58 + 136);
            v101 = (__m128)LODWORD(v99);
            v101.m128_f32[0] = v99 * *(float *)(v58 + 16);
            v102 = *(float *)(v58 + 136);
            v107 = (char *)v139;
            v101.m128_f32[0] = (float)(v101.m128_f32[0] + (float)(v102 * *(float *)(v58 + 8))) + *(float *)(v58 + 24);
            v100.m128_f32[0] = (float)((float)(v100.m128_f32[0] * *(float *)(v58 + 12))
                                     + (float)(v99 * *(float *)(v58 + 20)))
                             + *(float *)(v58 + 28);
            v139[0] = _mm_unpacklo_ps(v101, v100).m128_u64[0];
          }
          if ( !*(_BYTE *)(v58 + 52) || *(_BYTE *)(v58 + 144) )
          {
            v66 = _xmm;
          }
          else
          {
            v66 = *(_OWORD *)(v58 + 120);
          }
          *(_OWORD *)(v62 + 36) = v66;
        }
      }
      ++v57;
    }
    while ( v57 < *((_DWORD *)a2 + 44) );
    v25 = (struct CRectanglesShape *)v129.m128i_i64[0];
    v56 = (unsigned int *)((char *)a2 + 176);
  }
  v141 = 0;
  *(_OWORD *)&v109.m11 = 0LL;
  LOBYTE(v109.m[1][0]) = 6;
  v108 = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(struct CRectanglesShape *, int *))(*(_QWORD *)v25 + 64LL))(v25, &v105)
    || v105 != 1 )
  {
    LOBYTE(v109.m[1][0]) |= 1u;
    v108.m128i_i64[0] = (__int64)v25;
    if ( v55 && !*((_QWORD *)a2 + 1) && !*((_QWORD *)a2 + 11) )
    {
      goto LABEL_75;
    }
    v103 = *((_DWORD *)a2 + 50);
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v128, *v56);
    *((_QWORD *)&v128 + 1) = (char *)a2 + 136;
    if ( (_QWORD)v128 != -1LL
      && (a2 != (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL || !(_QWORD)v128) )
    {
      CBrushDrawListGenerator::ProcessBrushClampEdges_Polygon(
        *((_DWORD *)a2 + 69),
        (gsl::details *)&v128,
        v103,
        (float *)a2 + 51,
        (__int64)v140);
      v108.m128i_i64[1] = (__int64)v140;
      goto LABEL_75;
    }
    goto LABEL_111;
  }
  v129 = 0LL;
  v67 = (*(__int64 (__fastcall **)(struct CRectanglesShape *, __m128i *, _QWORD))(*(_QWORD *)v25 + 48LL))(
          v25,
          &v129,
          0LL);
  v21 = v67;
  if ( v67 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v68, 0LL, 0, v67, 0x254u, 0LL);
LABEL_129:
    std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Destroy((__int64)v140);
    goto LABEL_145;
  }
  v108 = v129;
  if ( v55 )
  {
    if ( *((_DWORD *)a2 + 69) == 1 )
    {
      v109.m11 = 0.0;
    }
    else
    {
      v109.m11 = 3.8500897e-37;
    }
  }
  else
  {
    v82 = *v56;
    *(_QWORD *)&v128 = *v56;
    *((_QWORD *)&v128 + 1) = (char *)a2 + 136;
    if ( a2 == (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL && v82 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    CBrushDrawListGenerator::ProcessBrushClampEdges_Rectangle((__int64 *)&v128, (float *)v108.m128i_i32, &v109);
  }
LABEL_75:
  v69 = *((_BYTE *)a2 + 289) == 0;
  *(_QWORD *)&v128 = *((unsigned int *)a2 + 45);
  *((_QWORD *)&v128 + 1) = v142;
  memset(v124, 0, sizeof(v124));
  v125 = 0LL;
  v127 = v128;
  if ( v69 )
  {
    HIDWORD(v128) = *(_DWORD *)(*(_QWORD *)&v109.m[2][0] + 32LL);
    *(float *)&v70 = *((float *)&v128 + 3) * *(float *)(*(_QWORD *)&v109.m[2][0] + 24LL);
    *(float *)&v71 = *((float *)&v128 + 3) * *(float *)(*(_QWORD *)&v109.m[2][0] + 28LL);
    *(float *)&v128 = *((float *)&v128 + 3) * *(float *)(*(_QWORD *)&v109.m[2][0] + 20LL);
    *(_QWORD *)((char *)&v128 + 4) = __PAIR64__(v71, v70);
  }
  else
  {
    v128 = *(_OWORD *)(*(_QWORD *)&v109.m[2][0] + 20LL);
  }
  v69 = (*(_DWORD *)(*(_QWORD *)&v109.m[2][0] + 16LL) & 0x2000) == 0;
  v126 = v107;
  *(_OWORD *)v124 = v128;
  if ( !v69 )
  {
    if ( *(float *)&v124[12] == 0.0 )
    {
      *(_OWORD *)v124 = 0LL;
      v138 = _xmm;
    }
    else
    {
      v138 = *(_OWORD *)v124;
    }
    v125 = &v138;
  }
  v72 = CDrawListEntryBuilder::Insert(
          *((CDrawListEntryBuilder **)a2 + 23),
          &v108,
          (const struct PrimitiveVertexAttributesDesc *)v124,
          0LL);
  v21 = v72;
  if ( v72 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v73, 0LL, 0, v72, 0x298u, 0LL);
    goto LABEL_129;
  }
  if ( v141 && v141 != -1 && v141 != 1 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>,void *>>>(
      (__int64)v140,
      (__int64)v140,
      *((_QWORD *)v140[0] + 1));
    std::_Deallocate<16,0>(v140[0], 0x30uLL);
  }
  (**(void (__fastcall ***)(struct CRectanglesShape *, __int64))v25)(v25, 1LL);
  return v21;
}
