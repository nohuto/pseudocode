/*
 * XREFs of ?AppendCpuClipAntialiasHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_N2PEA_N@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEAA@AEAV?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??A?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEBAAEBUPrimitiveUVDesc@@_K@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ?CalcOutlinePosition@CCpuClipAntialiasSink@@QEBAMGAEBUD2D_POINT_2F@@@Z
 *     ?clear_region@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateUVData@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@_KIV?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@PEAPEAVUVData@1@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@PEAVCDrawListEntry@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 *     ?GetScaleDimensions@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1@Z
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invert@Matrix3x2F@D2D1@@QEAA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?resize@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBUPrimitiveUVDesc@@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     sqrtf_0
 */

__int64 __fastcall CDrawListEntryBuilder::AppendCpuClipAntialiasHWPrimitive(
        CDrawListEntryBuilder *this,
        const struct Mesh::MeshDesc *a2,
        const struct PrimitiveVertexAttributesDesc *a3,
        float *a4,
        bool a5,
        bool *a6)
{
  __int64 v6; // r10
  bool *v8; // rsi
  __int64 v11; // rcx
  unsigned __int32 v12; // r12d
  __int64 v13; // rax
  float v14; // xmm6_4
  float v15; // xmm9_4
  float v16; // xmm12_4
  float v17; // xmm13_4
  float v18; // xmm14_4
  float v19; // xmm15_4
  float v20; // xmm0_4
  int v21; // ebx
  unsigned __int64 v22; // r14
  __int64 v23; // rdi
  __int64 v24; // r15
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  float *v30; // rcx
  float v31; // xmm1_4
  float v32; // xmm10_4
  float v33; // xmm6_4
  float v34; // xmm7_4
  float v35; // xmm9_4
  float v36; // xmm6_4
  float v37; // xmm1_4
  float v38; // xmm9_4
  float v39; // xmm6_4
  __int64 *v40; // r12
  __int64 *v41; // r9
  float *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // r10d
  float v46; // xmm1_4
  float v47; // xmm0_4
  int *v48; // rcx
  __int64 v49; // rax
  float v50; // xmm0_4
  float v51; // xmm1_4
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // edx
  int *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r8
  _BYTE *v59; // rbx
  FLOAT v61; // ebx
  unsigned int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rcx
  float v65; // xmm3_4
  __int64 v66; // rdx
  __int64 v67; // rax
  float v68; // xmm10_4
  float v69; // xmm7_4
  float v70; // xmm9_4
  float v71; // xmm6_4
  float v72; // xmm0_4
  float v73; // xmm2_4
  float v74; // xmm3_4
  __int64 *v75; // r10
  float *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  unsigned int v79; // r9d
  float v80; // xmm1_4
  float v81; // xmm0_4
  int *v82; // rcx
  __int64 v83; // rax
  float v84; // xmm0_4
  float v85; // xmm1_4
  __int64 v86; // rcx
  __int64 v87; // rax
  unsigned int v88; // edx
  int *v89; // rcx
  __int64 v90; // rax
  unsigned int v91; // eax
  unsigned __int64 v92; // rdx
  __int64 v93; // rax
  float v94; // xmm1_4
  FLOAT v95; // xmm0_4
  CCpuClipAntialiasSink *v96; // rbx
  float v97; // xmm0_4
  const struct PrimitiveVertexAttributesDesc *v98; // r14
  int v99; // r12d
  const struct PrimitiveVertexAttributesDesc *v100; // rsi
  __int128 v101; // xmm0
  CDrawListEntryBuilder *v102; // rsi
  unsigned __int64 v103; // r9
  _QWORD *v104; // rbx
  unsigned int v105; // ecx
  signed __int32 v106; // eax
  __int64 v107; // r12
  unsigned int *v108; // rbx
  __int64 v109; // rsi
  _QWORD *v110; // r14
  _QWORD *v111; // r9
  __int64 v112; // r8
  unsigned __int64 v113; // rdx
  _QWORD *v114; // r10
  __int64 v115; // rcx
  __int64 v116; // r11
  _QWORD *v117; // rax
  void *v118; // rbx
  unsigned __int64 v119; // rdx
  gsl::details *v120; // r14
  unsigned int v121; // esi
  int v122; // eax
  unsigned __int64 v123; // r12
  float *v124; // rax
  float *v125; // rax
  __int64 v126; // rbx
  __int128 v127; // xmm0
  __int128 v128; // xmm1
  int v129; // ecx
  char *v130; // rax
  __int64 v131; // rax
  __int128 v132; // xmm0
  void *v133; // rcx
  signed __int32 v134; // eax
  void *v135; // rcx
  void *v136; // rbx
  void *v137; // rcx
  void *v138; // rbx
  void *v139; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v141; // [rsp+28h] [rbp-E0h]
  void *v142; // [rsp+30h] [rbp-D8h]
  __int64 v143; // [rsp+38h] [rbp-D0h]
  char v144; // [rsp+48h] [rbp-C0h]
  char v145; // [rsp+49h] [rbp-BFh]
  int v146; // [rsp+4Ch] [rbp-BCh]
  unsigned __int16 v147; // [rsp+50h] [rbp-B8h]
  float v148; // [rsp+54h] [rbp-B4h]
  float v149; // [rsp+58h] [rbp-B0h]
  float v150; // [rsp+5Ch] [rbp-ACh] BYREF
  struct D2D_MATRIX_3X2_F v151; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v152; // [rsp+78h] [rbp-90h] BYREF
  void *v153; // [rsp+80h] [rbp-88h] BYREF
  signed __int32 v154; // [rsp+88h] [rbp-80h]
  bool *v155; // [rsp+90h] [rbp-78h]
  unsigned int v156; // [rsp+98h] [rbp-70h]
  __int64 v157; // [rsp+A0h] [rbp-68h] BYREF
  float v158; // [rsp+A8h] [rbp-60h]
  _BYTE v159[20]; // [rsp+B8h] [rbp-50h] BYREF
  int v160; // [rsp+CCh] [rbp-3Ch]
  __int64 v161; // [rsp+D0h] [rbp-38h]
  int v162; // [rsp+D8h] [rbp-30h]
  struct D2D_POINT_2F v163; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v164; // [rsp+F0h] [rbp-18h]
  const struct PrimitiveVertexAttributesDesc *v165; // [rsp+F8h] [rbp-10h]
  CDrawListEntryBuilder *v166; // [rsp+100h] [rbp-8h]
  __int64 v167; // [rsp+108h] [rbp+0h]
  struct D2D_POINT_2F v168; // [rsp+110h] [rbp+8h] BYREF
  void **v169; // [rsp+118h] [rbp+10h]
  void *v170; // [rsp+120h] [rbp+18h] BYREF
  char v171; // [rsp+128h] [rbp+20h]
  __m128 v172; // [rsp+138h] [rbp+30h] BYREF
  __int64 v173; // [rsp+148h] [rbp+40h]
  __int64 v174; // [rsp+158h] [rbp+50h]
  __int64 v175; // [rsp+160h] [rbp+58h]
  _DWORD v176[4]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v177; // [rsp+178h] [rbp+70h]
  const struct PrimitiveVertexAttributesDesc *v178; // [rsp+180h] [rbp+78h]
  __int64 v179; // [rsp+190h] [rbp+88h]
  CCpuClipAntialiasSink *v180; // [rsp+198h] [rbp+90h]
  __int64 v181; // [rsp+1A0h] [rbp+98h]
  float v182; // [rsp+1A8h] [rbp+A0h]
  __int64 v183; // [rsp+1B0h] [rbp+A8h]
  char v184; // [rsp+1B8h] [rbp+B0h]
  bool v185; // [rsp+1B9h] [rbp+B1h]
  char v186; // [rsp+1BAh] [rbp+B2h]
  __m128 v187; // [rsp+1C8h] [rbp+C0h]
  __int128 v188; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v189; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v190; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v191; // [rsp+208h] [rbp+100h]
  __int64 v192; // [rsp+210h] [rbp+108h]
  __int64 v193; // [rsp+218h] [rbp+110h]
  __int128 v194; // [rsp+220h] [rbp+118h]
  __m128 v195; // [rsp+230h] [rbp+128h] BYREF
  unsigned __int64 v196; // [rsp+240h] [rbp+138h]
  D2D1_MATRIX_3X2_F v197; // [rsp+248h] [rbp+140h] BYREF
  _OWORD v198[3]; // [rsp+260h] [rbp+158h] BYREF
  int v199; // [rsp+290h] [rbp+188h]
  LPVOID lpMem; // [rsp+298h] [rbp+190h] BYREF
  _BYTE *v201; // [rsp+2A0h] [rbp+198h]
  char *v202; // [rsp+2A8h] [rbp+1A0h]
  _BYTE v203[208]; // [rsp+2B0h] [rbp+1A8h] BYREF
  char v204; // [rsp+380h] [rbp+278h] BYREF
  int v205; // [rsp+388h] [rbp+280h] BYREF
  _DWORD v206[3]; // [rsp+38Ch] [rbp+284h] BYREF
  int v207; // [rsp+398h] [rbp+290h] BYREF
  _DWORD v208[3]; // [rsp+39Ch] [rbp+294h] BYREF
  int v209; // [rsp+3A8h] [rbp+2A0h] BYREF
  _DWORD v210[3]; // [rsp+3ACh] [rbp+2A4h] BYREF
  int v211; // [rsp+3B8h] [rbp+2B0h] BYREF
  _DWORD v212[3]; // [rsp+3BCh] [rbp+2B4h] BYREF
  _OWORD v213[4]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v6 = *((_QWORD *)this + 2);
  v8 = a6;
  v166 = this;
  v145 = (char)a4;
  v11 = *(_QWORD *)(v6 + 104);
  v12 = 0;
  v165 = a3;
  v155 = a6;
  v154 = 0;
  v13 = *(_QWORD *)(v11 + 16);
  v175 = v11;
  if ( *(_QWORD *)(v11 + 24) == v13 )
  {
    v167 = 0LL;
  }
  else
  {
    v167 = *(_QWORD *)(*(_QWORD *)(v11 + 24) - 432LL) + 16LL;
  }
  v14 = *(float *)(v6 + 56);
  v15 = *(float *)(v6 + 60);
  v16 = *(float *)(v6 + 8);
  v17 = *(float *)(v6 + 12);
  v18 = *(float *)(v6 + 24);
  v19 = *(float *)(v6 + 28);
  v195.m128_u64[0] = __PAIR64__(LODWORD(v17), LODWORD(v16));
  v195.m128_u64[1] = __PAIR64__(LODWORD(v19), LODWORD(v18));
  v148 = v14;
  v196 = __PAIR64__(LODWORD(v15), LODWORD(v14));
  v149 = v15;
  if ( *((_BYTE *)this + 4473) )
  {
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v172,
      (CDrawListEntryBuilder *)((char *)this + 56),
      (const struct D2D1::Matrix3x2F *)&v195);
    v196 = v173;
    LODWORD(v14) = v173;
    v195 = v172;
    v18 = v172.m128_f32[2];
    LODWORD(v15) = _mm_shuffle_ps((__m128)(unsigned __int64)v173, (__m128)(unsigned __int64)v173, 85).m128_u32[0];
    v17 = v172.m128_f32[1];
    v16 = v172.m128_f32[0];
    v149 = v15;
    LODWORD(v19) = _mm_shuffle_ps(v172, v172, 255).m128_u32[0];
    v148 = *(float *)&v173;
    v187 = v172;
    v164 = v173;
  }
  else
  {
    v164 = v196;
    v187 = v195;
  }
  D2DMatrixHelper::GetScaleDimensions((D2DMatrixHelper *)&v195, &v151, &v150, a4);
  lpMem = v203;
  *(_QWORD *)&v151.m[2][0] = 0LL;
  v201 = v203;
  v202 = &v204;
  v20 = fmaxf(v151.m11, v150) * *(float *)a2;
  v194 = 0uLL;
  v146 = 0;
  v150 = v20;
  if ( a3 )
  {
    v21 = (1 << *((_QWORD *)a3 + 5)) - 1;
    v146 = v21 & (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
  }
  v22 = *((_QWORD *)a2 + 1);
  v23 = 0LL;
  LODWORD(v24) = 0;
  v152 = 0LL;
  if ( v22 )
  {
    while ( 1 )
    {
      v25 = (unsigned int)v24;
      v26 = v24;
      v156 = v24;
      *(_QWORD *)v159 = (unsigned int)v24;
      if ( (unsigned int)v24 < v22 )
      {
        v27 = *((_QWORD *)a2 + 4);
        do
        {
          v28 = 32 * v25;
          if ( *(float *)(v28 + v27) != 0.0 )
          {
            break;
          }
          if ( *(float *)(v28 + v27 + 4) != 0.0 )
          {
            break;
          }
          LODWORD(v24) = v24 + 1;
          v25 = (unsigned int)v24;
        }
        while ( (unsigned int)v24 < v22 );
      }
      if ( (unsigned int)v24 >= v22 )
      {
        goto LABEL_42;
      }
      if ( *(_BYTE *)((unsigned int)v24 + *((_QWORD *)a2 + 5)) )
      {
        goto LABEL_42;
      }
      v29 = *((_QWORD *)a2 + 2);
      v30 = (float *)(*((_QWORD *)a2 + 4) + 32LL * (unsigned int)v24);
      v31 = *v30;
      v32 = (float)((float)(*(float *)(v29 + 8LL * (unsigned int)v24 + 4) * v18)
                  + (float)(*(float *)(v29 + 8LL * (unsigned int)v24) * v16))
          + v14;
      v33 = v30[1];
      v34 = (float)((float)(v17 * *(float *)(v29 + 8LL * (unsigned int)v24))
                  + (float)(*(float *)(v29 + 8LL * (unsigned int)v24 + 4) * v19))
          + v15;
      v35 = (float)(v33 * v18) + (float)(*v30 * v16);
      v168.x = v32;
      v168.y = v34;
      v36 = (float)(v33 * v19) + (float)(v17 * v31);
      v37 = 1.0 / sqrtf_0((float)(v36 * v36) + (float)(v35 * v35));
      v38 = v35 * v37;
      v39 = v36 * v37;
      if ( v38 == 0.0 && v39 == 0.0 )
      {
        goto LABEL_42;
      }
      v40 = *(__int64 **)v167;
      v41 = *(__int64 **)v167;
      v144 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v167 + 8LL) + 25LL);
      if ( !v144 )
      {
        v42 = *(float **)(*(_QWORD *)v167 + 8LL);
        v205 = 0;
        v206[1] = 3;
        v206[0] = 1;
        v43 = 1LL;
        v44 = 2LL;
        v206[2] = 2;
        if ( v39 <= 0.0 )
        {
          v43 = 0LL;
        }
        if ( v38 >= 0.0 )
        {
          v44 = 0LL;
        }
        v45 = v206[v44 - 1 + v43];
        do
        {
          v46 = v42[8];
          v47 = v42[7];
          v48 = &v205;
          if ( v46 > 0.0 )
          {
            v48 = v206;
          }
          v49 = 2LL;
          if ( v47 >= 0.0 )
          {
            v49 = 0LL;
          }
          if ( v48[v49] < v45 || v48[v49] == v45 && (float)((float)(v47 * v39) - (float)(v46 * v38)) > 0.000081380211 )
          {
            v42 = (float *)*((_QWORD *)v42 + 2);
          }
          else
          {
            v41 = (__int64 *)v42;
            v42 = *(float **)v42;
          }
        }
        while ( !*((_BYTE *)v42 + 25) );
      }
      if ( *((_BYTE *)v41 + 25) )
      {
        goto LABEL_42;
      }
      v50 = *((float *)v41 + 8);
      v51 = *((float *)v41 + 7);
      v52 = 1LL;
      v208[0] = 1;
      v53 = 2LL;
      v207 = 0;
      v208[1] = 3;
      v208[2] = 2;
      if ( v39 <= 0.0 )
      {
        v52 = 0LL;
      }
      if ( v38 >= 0.0 )
      {
        v53 = 0LL;
      }
      v54 = v208[v53 - 1 + v52];
      v55 = &v207;
      if ( v50 > 0.0 )
      {
        v55 = v208;
      }
      v56 = 2LL;
      if ( v51 >= 0.0 )
      {
        v56 = 0LL;
      }
      if ( v54 < v55[v56]
        || v54 == v55[v56] && (float)((float)(v50 * v38) - (float)(v51 * v39)) > 0.000081380211
        || v41 == v40
        || v150 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                  (float)((float)(v34 - *((float *)v41 + 10)) * *((float *)v41 + 7))
                                - (float)((float)(v32 - *((float *)v41 + 9)) * *((float *)v41 + 8))) & _xmm) )
      {
LABEL_42:
        while ( v26 <= (unsigned int)v24 )
        {
          v57 = v26;
          if ( (unsigned __int64)v26 >= *((_QWORD *)a2 + 1) )
          {
            break;
          }
          ++v26;
          v8[v57] = 0;
        }
        v14 = v148;
        LODWORD(v24) = v24 + 1;
        v15 = v149;
        goto LABEL_46;
      }
      v61 = *((float *)v41 + 11);
      v174 = LOWORD(v61);
      v151.m11 = v61;
      LOWORD(v62) = HIWORD(v61);
      *(_QWORD *)&v151.m[1][0] = *(_QWORD *)(432LL * LOWORD(v61) + *(_QWORD *)(v175 + 16));
LABEL_59:
      v147 = v62;
      while ( 1 )
      {
        v24 = (unsigned int)(v24 + 1);
        if ( (unsigned int)v24 >= v22 || *(_BYTE *)(v24 + *((_QWORD *)a2 + 5)) )
        {
          break;
        }
        v63 = *((_QWORD *)a2 + 4);
        v64 = 32LL * (unsigned int)v24;
        v65 = *(float *)(v64 + v63);
        v66 = v64 + v63;
        if ( v65 != 0.0 || *(float *)(v66 + 4) != 0.0 )
        {
          v67 = *((_QWORD *)a2 + 2);
          v68 = (float)((float)(*(float *)(v67 + 8 * v24 + 4) * v18) + (float)(v16 * *(float *)(v67 + 8 * v24))) + v148;
          v69 = (float)(v16 * v65) + (float)(v18 * *(float *)(v66 + 4));
          v70 = (float)((float)(v17 * *(float *)(v67 + 8 * v24)) + (float)(*(float *)(v67 + 8 * v24 + 4) * v19)) + v149;
          v71 = (float)(v17 * v65) + (float)(v19 * *(float *)(v66 + 4));
          v72 = sqrtf_0((float)(v71 * v71) + (float)(v69 * v69));
          v73 = (float)(1.0 / v72) * v71;
          v74 = (float)(1.0 / v72) * v69;
          if ( v74 != 0.0 || v73 != 0.0 )
          {
            v75 = v40;
            if ( !v144 )
            {
              v76 = (float *)v40[1];
              v210[0] = 1;
              v77 = 1LL;
              v78 = 2LL;
              v209 = 0;
              v210[1] = 3;
              v210[2] = 2;
              if ( v73 <= 0.0 )
              {
                v77 = 0LL;
              }
              if ( v74 >= 0.0 )
              {
                v78 = 0LL;
              }
              v79 = v210[v78 - 1 + v77];
              do
              {
                v80 = v76[8];
                v81 = v76[7];
                v82 = &v209;
                if ( v80 > 0.0 )
                {
                  v82 = v210;
                }
                v83 = 2LL;
                if ( v81 >= 0.0 )
                {
                  v83 = 0LL;
                }
                if ( v82[v83] < v79
                  || v82[v83] == v79 && (float)((float)(v81 * v73) - (float)(v80 * v74)) > 0.000081380211 )
                {
                  v76 = (float *)*((_QWORD *)v76 + 2);
                }
                else
                {
                  v75 = (__int64 *)v76;
                  v76 = *(float **)v76;
                }
              }
              while ( !*((_BYTE *)v76 + 25) );
            }
            if ( !*((_BYTE *)v75 + 25) )
            {
              v84 = *((float *)v75 + 8);
              v85 = *((float *)v75 + 7);
              v86 = 1LL;
              v212[0] = 1;
              v87 = 2LL;
              v211 = 0;
              v212[1] = 3;
              v212[2] = 2;
              if ( v73 <= 0.0 )
              {
                v86 = 0LL;
              }
              if ( v74 >= 0.0 )
              {
                v87 = 0LL;
              }
              v88 = v212[v87 - 1 + v86];
              v89 = &v211;
              if ( v84 > 0.0 )
              {
                v89 = v212;
              }
              v90 = 2LL;
              if ( v85 >= 0.0 )
              {
                v90 = 0LL;
              }
              if ( v88 >= v89[v90]
                && (v88 != v89[v90] || (float)((float)(v84 * v74) - (float)(v85 * v73)) <= 0.000081380211)
                && v75 != v40
                && v150 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                         (float)((float)(v70 - *((float *)v75 + 10)) * *((float *)v75 + 7))
                                       - (float)((float)(v68 - *((float *)v75 + 9)) * *((float *)v75 + 8))) & _xmm) )
              {
                v91 = *((_DWORD *)v75 + 11);
                if ( LOWORD(v61) == (_WORD)v91 )
                {
                  v62 = HIWORD(v91);
                  if ( HIWORD(v151._11) <= (unsigned __int16)v62 )
                  {
                    goto LABEL_59;
                  }
                }
              }
            }
          }
          break;
        }
      }
      v14 = v148;
      v15 = v149;
      v23 = v152;
      v8 = v155;
      v92 = (unsigned int)v24 % v22;
      v93 = *((_QWORD *)a2 + 2);
      v94 = *(float *)(v93 + 8 * v92 + 4);
      v95 = (float)((float)(v17 * *(float *)(v93 + 8 * v92)) + (float)(v94 * v19)) + v149;
      v163.x = (float)((float)(v94 * v18) + (float)(v16 * *(float *)(v93 + 8 * v92))) + v148;
      v163.y = v95;
      if ( v156 < (unsigned int)v24 )
      {
        LOBYTE(v92) = 1;
        memset_0(&v155[*(_QWORD *)v159], v92, (unsigned int)v24 - v156);
      }
      if ( v145 )
      {
        goto LABEL_46;
      }
      LOWORD(v157) = LOWORD(v61);
      v96 = *(CCpuClipAntialiasSink **)&v151.m[1][0];
      HIDWORD(v157) = CCpuClipAntialiasSink::CalcOutlinePosition(
                        *(CCpuClipAntialiasSink **)&v151.m[1][0],
                        HIWORD(v151._11),
                        &v168);
      v97 = CCpuClipAntialiasSink::CalcOutlinePosition(v96, v147, &v163);
      v98 = *(const struct PrimitiveVertexAttributesDesc **)&v151.m[2][0];
      v99 = v146;
      v158 = v97;
      if ( *(_QWORD *)&v151.m[2][0]
        || (v100 = v165, *(_QWORD *)&v151.m[2][0] = v165, v98 = v165, !v146)
        || D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)&v195) )
      {
        v153 = 0LL;
        if ( !v146 )
        {
          v102 = v166;
          goto LABEL_106;
        }
      }
      else
      {
        *(__m128 *)&v197.m11 = v187;
        *(_QWORD *)&v197.m[2][0] = v164;
        D2D1::Matrix3x2F::Invert(&v197);
        v119 = *((_QWORD *)v100 + 5);
        v120 = (const struct PrimitiveVertexAttributesDesc *)((char *)v100 + 40);
        memset(v198, 0, sizeof(v198));
        v199 = 0;
        detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::resize(
          (__int64 *)&lpMem,
          v119,
          (__int64)v198);
        v121 = 0;
        if ( *(_QWORD *)v120 )
        {
          v122 = v146;
          v123 = 0LL;
          do
          {
            if ( _bittest(&v122, v121) )
            {
              *(_QWORD *)&v159[12] = *(_QWORD *)&v197.m[1][0];
              *(_QWORD *)v159 = *(_QWORD *)&v197.m11;
              v161 = *(_QWORD *)&v197.m[2][0];
              *(_DWORD *)&v159[8] = 0;
              v160 = 0;
              v162 = 1065353216;
              v124 = (float *)gsl::span<PrimitiveUVDesc const,-1>::operator[](v120, v123);
              v125 = Matrix3x3::operator*((float *)v159, (float *)v213, v124);
              v126 = 52 * v123;
              v127 = *(_OWORD *)v125;
              v128 = *((_OWORD *)v125 + 1);
              v129 = *((_DWORD *)v125 + 8);
              v130 = (char *)lpMem;
              *(_OWORD *)((char *)lpMem + v126) = v127;
              *(_OWORD *)&v130[v126 + 16] = v128;
              *(_DWORD *)&v130[v126 + 32] = v129;
              v131 = gsl::span<PrimitiveUVDesc const,-1>::operator[](v120, v123);
              *(_OWORD *)((char *)lpMem + v126 + 36) = *(_OWORD *)(v131 + 36);
              v122 = v146;
            }
            v123 = ++v121;
          }
          while ( (unsigned __int64)v121 < *(_QWORD *)v120 );
          v96 = *(CCpuClipAntialiasSink **)&v151.m[1][0];
          v99 = v146;
        }
        v132 = *(_OWORD *)v165;
        v191 = *((_QWORD *)v165 + 2);
        v192 = *((_QWORD *)v165 + 3);
        v193 = *((_QWORD *)v165 + 4);
        v190 = v132;
        gsl::span<PrimitiveUVDesc const,-1>::span<PrimitiveUVDesc const,-1>((gsl::details *)&v189, (__int64 *)&lpMem);
        v98 = (const struct PrimitiveVertexAttributesDesc *)&v190;
        *(_QWORD *)&v151.m[2][0] = &v190;
        v194 = v189;
        v153 = 0LL;
      }
      v101 = *(_OWORD *)((char *)v98 + 40);
      v102 = v166;
      v169 = &v153;
      v170 = 0LL;
      v103 = *(unsigned int *)v166;
      v171 = 1;
      *(_OWORD *)v159 = v101;
      CCpuClipAntialiasSink::CreateUVData((__int64)v96, 0, (__int64)&v157, v103, v99, (unsigned __int64 *)v159, &v170);
      if ( v171 )
      {
        v104 = *v169;
        *v169 = v170;
        if ( v104 )
        {
          v133 = (void *)v104[2];
          if ( v133 )
          {
            operator delete(v133);
          }
          operator delete(v104);
        }
        v96 = *(CCpuClipAntialiasSink **)&v151.m[1][0];
      }
LABEL_106:
      memset_0(v176, 0, 0x58uLL);
      v105 = *((_DWORD *)v102 + 6);
      v176[0] = v105 & 0xFFFFEFFE | 0x1000;
      v179 = *((_QWORD *)v102 + 10);
      v183 = *(unsigned int *)v102;
      if ( v98 && *((_BYTE *)v102 + 29) )
      {
        v184 = 1;
      }
      else
      {
        v184 = 0;
        if ( !v98 )
        {
          v178 = 0LL;
          v177 = 0LL;
          goto LABEL_110;
        }
      }
      v177 = *((_QWORD *)v98 + 2);
      v178 = v98;
LABEL_110:
      v181 = v157;
      v180 = v96;
      v182 = v158;
      v185 = !a5;
      v186 = v105 & 1;
      if ( CCommonRegistryData::CpuClipAASinkEnableDebugColors )
      {
        v213[0] = _xmm;
        v213[1] = _xmm;
        v213[2] = _xmm;
        v213[3] = *(_OWORD *)&_xmm;
        if ( !v23 )
        {
          wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(&v152);
          v188 = 0uLL;
          v134 = CCommonRenderingEffectFactory::CreateRenderingEffect((__int64)v159, &v188, &v152);
          *(_QWORD *)&v151.m[2][0] = v98;
          v12 = v134;
          if ( v134 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, v134, 0x623u, 0LL);
            v136 = v153;
            if ( v153 )
            {
              v137 = (void *)*((_QWORD *)v153 + 2);
              if ( v137 )
              {
                operator delete(v137);
              }
              operator delete(v136);
            }
            v23 = v152;
            break;
          }
          v23 = v152;
        }
        v179 = v23;
        v184 = 1;
        v183 = 2LL;
        v178 = (const struct PrimitiveVertexAttributesDesc *)&v213[v174 & 3];
      }
      *(_QWORD *)&v151.m[1][0] = 0LL;
      v106 = CCpuClipAntialiasDrawListEntry::Create((__int64)v176, (__int64 *)&v153, v151.m[1]);
      v154 = v106;
      v12 = v106;
      if ( v106 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, v106, 0x631u, 0LL);
        Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)v151.m[1]);
        v138 = v153;
        if ( v153 )
        {
          v139 = (void *)*((_QWORD *)v153 + 2);
          if ( v139 )
          {
            operator delete(v139);
          }
          operator delete(v138);
        }
        break;
      }
      v107 = *(_QWORD *)&v151.m[1][0];
      v108 = (unsigned int *)((char *)v102 + 88);
      v109 = (__int64)(*((_QWORD *)v102 + 12) - *((_QWORD *)v102 + 11)) >> 3;
      detail::buffer_impl<CDrawListEntry *,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        (const void **)v108,
        1uLL);
      v110 = *(_QWORD **)v108;
      v111 = (_QWORD *)*((_QWORD *)v108 + 1);
      v112 = ((__int64)v111 - *(_QWORD *)v108) >> 3;
      v113 = v112 - v109;
      v114 = (_QWORD *)(*(_QWORD *)v108 + 8 * v112);
      if ( !v114 )
      {
        goto LABEL_162;
      }
      v115 = ((__int64)(*((_QWORD *)v108 + 1) - *(_QWORD *)v108) >> 3) - v109;
      v116 = 1LL;
      if ( v113 > 1 )
      {
        v115 = 1LL;
      }
      v117 = &v111[-v115];
      if ( v111 != v117 )
      {
        while ( 1 )
        {
          --v111;
          if ( !v116 )
          {
            break;
          }
          if ( --v116 )
          {
            break;
          }
          *v114 = *v111;
          if ( v111 == v117 )
          {
            goto LABEL_116;
          }
        }
LABEL_162:
        _invalid_parameter_noinfo_noreturn();
      }
LABEL_116:
      if ( v113 > 1 )
      {
        if ( v112 && (!v110 || v112 < 0) )
        {
          goto LABEL_162;
        }
        v172.m128_u64[1] = v112;
        v173 = v112;
        v172.m128_u64[0] = (unsigned __int64)v110;
        std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
          (__int64)v159,
          &v110[v109],
          (__int64)&v110[v112 - 1],
          (__int64 *)&v172,
          v141,
          (__int64)v142,
          v143);
      }
      *((_QWORD *)v108 + 1) += 8LL;
      v110[v109] = v107;
      v118 = v153;
      if ( v153 )
      {
        v135 = (void *)*((_QWORD *)v153 + 2);
        if ( v135 )
        {
          operator delete(v135);
        }
        operator delete(v118);
      }
      v8 = v155;
LABEL_46:
      v22 = *((_QWORD *)a2 + 1);
      if ( (unsigned int)v24 >= v22 )
      {
        v12 = v154;
        break;
      }
    }
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
  }
  v58 = 0x4EC4EC4EC4EC4EC5LL * ((v201 - (_BYTE *)lpMem) >> 2);
  if ( v58 )
  {
    detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&lpMem,
      0LL,
      v58);
  }
  v59 = lpMem;
  lpMem = 0LL;
  if ( v59 != v203 && v59 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v59);
  }
  return v12;
}
