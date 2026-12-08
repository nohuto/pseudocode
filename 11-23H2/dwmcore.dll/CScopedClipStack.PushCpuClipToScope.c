/*
 * XREFs of ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callers:
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ??$destruct_range@UCpuClipStackState@CScopedClipStack@@@detail@@YAXPEAUCpuClipStackState@CScopedClipStack@@0@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$move_backward@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 *     ?clear_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@CCpuClipAntialiasSinkContext@@SAJPEAPEAV1@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?pop_back@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PrependTranslate@CMILMatrix@@QEAAXMMM@Z
 *     ?Push@CBaseClipStack@@IEAAJAEBUMilRectF@@@Z
 *     ?PushSink@CCpuClipAntialiasSinkContext@@QEAAJPEBVCShape@@PEAVCCpuClipAntialiasSink@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?RoundWithHalvesDown@@YAXAEBUMilRectF@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?Translate@CMILMatrix@@QEAAXMMM@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ceilf_0
 *     floorf_0
 *     memcpy_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CScopedClipStack::PushCpuClipToScope(
        CScopedClipStack *this,
        const struct CShape *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4,
        enum D2D1_ANTIALIAS_MODE a5,
        bool a6,
        struct CCpuClipAntialiasSink *a7,
        bool *a8)
{
  char v8; // r13
  char v9; // r15
  __int64 v14; // rax
  float v15; // xmm9_4
  __int128 v16; // xmm0
  __int64 v17; // rbx
  __int128 v18; // xmm1
  int v19; // eax
  __int128 v20; // xmm0
  char v21; // al
  bool v22; // cl
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  signed __int32 v28; // edi
  struct CShape *v29; // rdx
  __int64 v30; // rax
  signed __int32 v31; // eax
  __int64 v32; // rcx
  float v33; // xmm8_4
  float v34; // xmm7_4
  float v35; // xmm6_4
  __int64 v36; // rax
  enum D2D1_ANTIALIAS_MODE v37; // r12d
  unsigned int *v38; // rdi
  int v39; // ebx
  float v40; // xmm6_4
  int v41; // eax
  float v42; // xmm7_4
  int v43; // eax
  float v44; // xmm8_4
  int v45; // eax
  float v46; // xmm9_4
  __int64 v47; // rax
  void *v48; // rbx
  DWORD v49; // r14d
  _QWORD *v50; // r15
  __int64 v51; // rcx
  unsigned int v52; // eax
  __int64 *v53; // r8
  detail::liberal_expansion_policy *v54; // rcx
  __int64 v55; // rdx
  __int64 *v56; // rbx
  unsigned __int64 v57; // r15
  signed __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // r13
  unsigned __int64 v61; // rax
  __int64 v62; // rax
  __int64 *v63; // r9
  __int64 v64; // rdi
  __int64 *v65; // rbx
  CShapePtr *v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // rax
  _BYTE *v69; // rcx
  signed __int32 v71; // eax
  __int64 v72; // rcx
  signed __int32 v73; // eax
  __int64 v74; // rcx
  signed __int32 v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rbx
  CCpuClipAntialiasSinkContext **v78; // r12
  CCpuClipAntialiasSinkContext *v79; // rcx
  signed __int32 v80; // eax
  __int64 v81; // rcx
  char v82; // dl
  unsigned int v83; // r13d
  signed __int32 v84; // eax
  __int64 v85; // rcx
  unsigned __int64 v86; // rax
  void *v87; // rbx
  float v88; // xmm1_4
  float v89; // xmm2_4
  float v90; // xmm3_4
  struct CShape *v91; // r13
  float v92; // xmm8_4
  float v93; // xmm7_4
  float v94; // xmm6_4
  float v95; // xmm6_4
  float v96; // xmm7_4
  int v97; // xmm1_4
  __int128 *v98; // rax
  __int128 v99; // xmm1
  __int128 v100; // xmm0
  __int128 v101; // xmm1
  __int64 v102; // rcx
  HANDLE ProcessHeap; // rax
  __int64 *v104; // rcx
  unsigned __int64 v105; // r8
  unsigned __int64 v106; // rdi
  __int64 *v107; // rax
  __int64 v108; // r8
  __int64 v109; // rdx
  __int64 *v110; // rbx
  CScopedClipStack *v111; // rcx
  __int64 *v112; // r8
  void (__fastcall ***v113)(_QWORD, __int64); // rcx
  __int64 v114; // [rsp+28h] [rbp-E0h]
  unsigned int v115; // [rsp+28h] [rbp-E0h]
  void *v116; // [rsp+30h] [rbp-D8h]
  __int64 v117; // [rsp+38h] [rbp-D0h]
  char v118; // [rsp+48h] [rbp-C0h]
  char v119; // [rsp+49h] [rbp-BFh]
  __int128 v120; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v121; // [rsp+68h] [rbp-A0h]
  __int128 v122; // [rsp+78h] [rbp-90h]
  __int128 v123; // [rsp+88h] [rbp-80h]
  int v124; // [rsp+98h] [rbp-70h]
  struct CShape *v125; // [rsp+A8h] [rbp-60h]
  struct CShape *v126; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v127; // [rsp+B8h] [rbp-50h]
  struct CShape *v128; // [rsp+C0h] [rbp-48h]
  bool *v129; // [rsp+C8h] [rbp-40h]
  __int128 v130; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v131; // [rsp+E8h] [rbp-20h]
  __int128 v132; // [rsp+F8h] [rbp-10h]
  __int128 v133; // [rsp+108h] [rbp+0h]
  int v134; // [rsp+118h] [rbp+10h]
  __int128 X; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v136; // [rsp+138h] [rbp+30h] BYREF
  struct CCpuClipAntialiasSinkContext *v137; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v138[2]; // [rsp+148h] [rbp+40h]
  void *v139[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v140; // [rsp+168h] [rbp+60h]
  __int128 v141; // [rsp+170h] [rbp+68h] BYREF
  int v142; // [rsp+180h] [rbp+78h]
  int v143; // [rsp+184h] [rbp+7Ch]
  void *retaddr; // [rsp+250h] [rbp+148h]

  v8 = 0;
  v9 = 0;
  *(_QWORD *)&X = a7;
  v129 = a8;
  v14 = *((_QWORD *)this + 1);
  v15 = 0.0;
  v125 = 0LL;
  v124 = 0;
  v118 = 0;
  if ( a4 )
  {
    v16 = *(_OWORD *)a4;
    v17 = v14 - 84;
    v18 = *((_OWORD *)a4 + 1);
    v19 = *((_DWORD *)a4 + 16);
    if ( &v120 == (__int128 *)v17 )
    {
      v130 = *(_OWORD *)a4;
      v100 = *((_OWORD *)a4 + 2);
      v134 = v19;
      v131 = v18;
      v101 = *((_OWORD *)a4 + 3);
      v132 = v100;
      v133 = v101;
      CMILMatrix::Multiply((CMILMatrix *)&v130, (const struct CMILMatrix *)v17);
      v120 = v130;
      v121 = v131;
      v122 = v132;
      v123 = v133;
      v124 = v134;
    }
    else
    {
      v124 = *((_DWORD *)a4 + 16);
      v120 = v16;
      v20 = *((_OWORD *)a4 + 2);
      v21 = (char)((_BYTE)v19 << 6) >> 6;
      v121 = v18;
      v122 = v20;
      v123 = *((_OWORD *)a4 + 3);
      if ( v21 )
      {
        v22 = v21 == 1;
      }
      else
      {
        if ( CMILMatrix::IsTranslate<1>((__int64)&v120)
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v123 - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v123 + 1) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v123 + 2) - 0.0) & _xmm) < 0.000081380211 )
        {
          v22 = 1;
          v82 = 1;
        }
        else
        {
          v22 = 0;
          v82 = 3;
        }
        LOBYTE(v124) = v82 | v124 & 0xFC;
      }
      if ( v22 )
      {
        v120 = *(_OWORD *)v17;
        v121 = *(_OWORD *)(v17 + 16);
        v122 = *(_OWORD *)(v17 + 32);
        v123 = *(_OWORD *)(v17 + 48);
        v124 = *(_DWORD *)(v17 + 64);
      }
      else if ( !CMILMatrix::IsIdentity<1>(v17) )
      {
        if ( CMILMatrix::IsTranslate<1>(v17) )
        {
          CMILMatrix::Translate((CMILMatrix *)&v120, *(float *)(v17 + 48), *(float *)(v17 + 52), *(float *)(v17 + 56));
        }
        else if ( CMILMatrix::IsTranslate<1>((__int64)&v120) )
        {
          v88 = *(float *)&v123;
          v89 = *((float *)&v123 + 1);
          v90 = *((float *)&v123 + 2);
          v120 = *(_OWORD *)v17;
          v121 = *(_OWORD *)(v17 + 16);
          v122 = *(_OWORD *)(v17 + 32);
          v123 = *(_OWORD *)(v17 + 48);
          v124 = *(_DWORD *)(v17 + 64);
          CMILMatrix::PrependTranslate((CMILMatrix *)&v120, v88, v89, v90);
        }
        else if ( CMILMatrix::IsTranslateAndScale<1>(v17) )
        {
          v92 = *(float *)(v17 + 48);
          v93 = *(float *)(v17 + 52);
          v94 = *(float *)(v17 + 56);
          CMILMatrix::Scale((CMILMatrix *)&v120, *(float *)v17, *(float *)(v17 + 20), *(float *)(v17 + 40));
          CMILMatrix::Translate((CMILMatrix *)&v120, v92, v93, v94);
        }
        else if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v120) && CMILMatrix::IsPure2DUniformZ<1>(v17) )
        {
          v95 = *((float *)&v122 + 2);
          v96 = *((float *)&v123 + 2);
          v139[0] = (void *)v120;
          v139[1] = (void *)v121;
          v140 = v123;
          *(_QWORD *)&v141 = *(_QWORD *)v17;
          *((_QWORD *)&v141 + 1) = *(_QWORD *)(v17 + 16);
          v97 = *(_DWORD *)(v17 + 52);
          v142 = *(_DWORD *)(v17 + 48);
          v143 = v97;
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v136,
            (const struct D2D1::Matrix3x2F *)v139,
            (const struct D2D1::Matrix3x2F *)&v141);
          CMILMatrix::Set2DAffineMatrix(
            (CMILMatrix *)&v120,
            *(float *)&v136,
            *((float *)&v136 + 1),
            *(float *)&v137,
            *((float *)&v137 + 1),
            *(float *)v138,
            *((float *)v138 + 1));
          *((float *)&v122 + 2) = v95 * *(float *)(v17 + 40);
          *((float *)&v123 + 2) = (float)(v96 * *(float *)(v17 + 40)) + *(float *)(v17 + 56);
        }
        else
        {
          v98 = (__int128 *)Windows::Foundation::Numerics::operator*((__int64)&v130, &v120, (__m128 *)v17);
          v120 = *v98;
          v121 = v98[1];
          v122 = v98[2];
          v99 = v98[3];
          v124 = 0;
          v123 = v99;
        }
      }
    }
  }
  else
  {
    v120 = *(_OWORD *)(v14 - 84);
    v121 = *(_OWORD *)(v14 - 68);
    v122 = *(_OWORD *)(v14 - 52);
    v123 = *(_OWORD *)(v14 - 36);
    v124 = *(_DWORD *)(v14 - 20);
  }
  v23 = *((_QWORD *)this + 1);
  v24 = 0LL;
  v127 = 0LL;
  if ( v23 != *(_QWORD *)this && *(_QWORD *)(v23 - 176) )
  {
    v24 = *(_QWORD *)(*((_QWORD *)this + 234) - 24LL);
    v127 = v24;
  }
  v119 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CShape *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    goto LABEL_15;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CShape *, void **))(*(_QWORD *)a2 + 64LL))(a2, v139)
    && LODWORD(v139[0]) == 1 )
  {
    if ( (char)v124 >> 6 )
    {
      if ( (char)v124 >> 6 == 1 )
      {
LABEL_15:
        v8 = 1;
        v119 = 1;
        v127 = v24 + 1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( CMILMatrix::IsAffine<1>((__int64)&v120, 1)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v120 + 1) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121 - 0.0) & _xmm) < 0.000081380211 )
      {
        LOBYTE(v124) = v124 & 0x3F | 0x40;
        goto LABEL_15;
      }
      LOBYTE(v124) = v124 | 0xC0;
    }
    if ( CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v120) )
    {
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( a3 )
  {
    v71 = CShape::CopyShape(a3, 0LL, &v126);
    v28 = v71;
    if ( v71 >= 0 )
    {
      goto LABEL_20;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, v71, 0x134u, 0LL);
    goto LABEL_102;
  }
  v26 = *((_QWORD *)this + 1);
  if ( v26 != *(_QWORD *)this && *(_QWORD *)(v26 - 176) )
  {
    v75 = CShape::Combine(
            *(struct CRectanglesShape **)(*((_QWORD *)this + 234) - 40LL),
            v25,
            a2,
            (__int64)a4,
            D2D1_COMBINE_MODE_INTERSECT,
            &v126);
    v28 = v75;
    if ( v75 >= 0 )
    {
      goto LABEL_20;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v76, 0LL, 0, v75, 0x13Eu, 0LL);
LABEL_102:
    v91 = v125;
LABEL_103:
    detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)this + 233);
    v49 = v28;
    if ( v9 && v91 )
    {
      (**(void (__fastcall ***)(struct CShape *, __int64))v91)(v91, 1LL);
    }
    return v49;
  }
  v28 = CShape::CopyShape(a2, a4, &v126);
  if ( v28 < 0 )
  {
    v115 = 323;
    goto LABEL_158;
  }
LABEL_20:
  v9 = 1;
  v29 = v126;
  v125 = v126;
  v128 = v126;
  if ( !a6 )
  {
    goto LABEL_21;
  }
  v77 = *((_QWORD *)this + 1);
  v78 = (CCpuClipAntialiasSinkContext **)(v77 - 16);
  if ( !*(_QWORD *)(v77 - 16) )
  {
    v136 = (__int64 *)(v77 - 16);
    v137 = 0LL;
    LOBYTE(v138[0]) = 1;
    v28 = CCpuClipAntialiasSinkContext::Create(&v137);
    if ( LOBYTE(v138[0]) )
    {
      v27 = *v136;
      *v136 = (__int64)v137;
      if ( v27 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
      }
    }
    if ( v28 >= 0 )
    {
      v79 = *v78;
      *(_OWORD *)((char *)v79 + 904) = *(_OWORD *)(v77 - 84);
      *(_OWORD *)((char *)v79 + 920) = *(_OWORD *)(v77 - 68);
      *(_OWORD *)((char *)v79 + 936) = *(_OWORD *)(v77 - 52);
      *(_OWORD *)((char *)v79 + 952) = *(_OWORD *)(v77 - 36);
      *((_DWORD *)v79 + 242) = *(_DWORD *)(v77 - 20);
      v29 = v126;
      goto LABEL_84;
    }
    v115 = 337;
LABEL_158:
    MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v28, v115, 0LL);
    goto LABEL_102;
  }
LABEL_84:
  v80 = CCpuClipAntialiasSinkContext::PushSink(*v78, v29, (struct CCpuClipAntialiasSink *)X);
  v28 = v80;
  if ( v80 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v81, 0LL, 0, v80, 0x159u, 0LL);
    goto LABEL_102;
  }
  v118 = 1;
LABEL_21:
  v30 = *(_QWORD *)a2;
  X = 0LL;
  v31 = (*(__int64 (__fastcall **)(const struct CShape *, __int128 *, __int128 *))(v30 + 48))(a2, &X, &v120);
  if ( v31 < 0 )
  {
    if ( v31 != -2003304438 )
    {
      ModuleFailFastForHRESULT(v31, retaddr);
    }
    v33 = 0.0;
    v34 = 0.0;
    v35 = 0.0;
    X = 0uLL;
  }
  else
  {
    v15 = *((float *)&X + 3);
    v33 = *((float *)&X + 2);
    v34 = *((float *)&X + 1);
    LODWORD(v35) = X;
  }
  if ( !v8 )
  {
    if ( COERCE_FLOAT(LODWORD(v35) & _xmm) < 8388608.0 )
    {
      v35 = (float)(int)floorf_0(v35);
    }
    *(float *)&X = v35;
    if ( COERCE_FLOAT(LODWORD(v34) & _xmm) < 8388608.0 )
    {
      v34 = (float)(int)floorf_0(v34);
    }
    *((float *)&X + 1) = v34;
    if ( COERCE_FLOAT(LODWORD(v33) & _xmm) < 8388608.0 )
    {
      v33 = (float)(int)ceilf_0(v33);
    }
    *((float *)&X + 2) = v33;
    if ( COERCE_FLOAT(LODWORD(v15) & _xmm) < 8388608.0 )
    {
      v15 = (float)(int)ceilf_0(v15);
    }
    *((float *)&X + 3) = v15;
  }
  v36 = *((_QWORD *)this + 1);
  if ( v36 == *(_QWORD *)this || !*(_QWORD *)(v36 - 168) )
  {
    v37 = a5;
    v38 = (unsigned int *)((char *)this + 2320);
    if ( a5 == D2D1_ANTIALIAS_MODE_ALIASED )
    {
      v39 = 0x7FFFFFFF;
      v40 = v35 - 0.5;
      if ( v40 < -2147483600.0 )
      {
        v41 = 0x80000000;
      }
      else if ( v40 >= 2147483600.0 )
      {
        v41 = 0x7FFFFFFF;
      }
      else
      {
        v41 = (int)ceilf_0(v40);
      }
      v42 = v34 - 0.5;
      v35 = (float)v41;
      if ( v42 < -2147483600.0 )
      {
        v43 = 0x80000000;
      }
      else if ( v42 >= 2147483600.0 )
      {
        v43 = 0x7FFFFFFF;
      }
      else
      {
        v43 = (int)ceilf_0(v42);
      }
      v44 = v33 - 0.5;
      v34 = (float)v43;
      if ( v44 < -2147483600.0 )
      {
        v45 = 0x80000000;
      }
      else if ( v44 >= 2147483600.0 )
      {
        v45 = 0x7FFFFFFF;
      }
      else
      {
        v45 = (int)ceilf_0(v44);
      }
      v46 = v15 - 0.5;
      v33 = (float)v45;
      if ( v46 < -2147483600.0 )
      {
        v39 = 0x80000000;
      }
      else if ( v46 < 2147483600.0 )
      {
        v39 = (int)ceilf_0(v46);
      }
      v15 = (float)v39;
    }
    v47 = *((unsigned int *)this + 581);
    v48 = 0LL;
    *(_QWORD *)&v141 = __PAIR64__(LODWORD(v34), LODWORD(v35));
    v49 = 0;
    v139[0] = 0LL;
    *((_QWORD *)&v141 + 1) = __PAIR64__(LODWORD(v15), LODWORD(v33));
    if ( *v38 != (_DWORD)v47 )
    {
      v50 = (_QWORD *)((char *)this + 2336);
LABEL_42:
      v51 = 2LL * *v38;
      *(_OWORD *)(*v50 + 16LL * (*v38)++) = v141;
      v52 = *((_DWORD *)this + 586);
      if ( v52 <= *v38 )
      {
        v52 = *v38;
      }
      *((_DWORD *)this + 586) = v52;
      goto LABEL_45;
    }
    v83 = 2 * v47;
    if ( (unsigned __int64)(2 * v47) > 0xFFFFFFFF )
    {
      v49 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0x64u, 0LL);
    }
    else
    {
      if ( v83 <= 8 )
      {
        v83 = 8;
      }
      v84 = HrMalloc(0x10uLL, v83, v139);
      v49 = v84;
      if ( v84 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v85, 0LL, 0, v84, 0x6Bu, 0LL);
        v48 = v139[0];
      }
      else
      {
        v86 = 16LL * *v38;
        if ( v86 <= 0xFFFFFFFF )
        {
          v87 = v139[0];
          v49 = 0;
          v50 = (_QWORD *)((char *)this + 2336);
          memcpy_0(v139[0], *((const void **)this + 292), (unsigned int)v86);
          operator delete(*((void **)this + 292));
          *((_QWORD *)this + 292) = v87;
          v48 = 0LL;
          *((_DWORD *)this + 581) = v83;
          goto LABEL_42;
        }
        v49 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x6Du, 0LL);
        v48 = v139[0];
      }
    }
LABEL_45:
    if ( v48 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v48);
    }
    v28 = v49;
    if ( (v49 & 0x80000000) == 0 )
    {
      goto LABEL_48;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, v49, 0x1D3u, 0LL);
    goto LABEL_139;
  }
  v37 = a5;
  *(_OWORD *)v139 = 0LL;
  if ( a5 == D2D1_ANTIALIAS_MODE_ALIASED )
  {
    RoundWithHalvesDown((float *)&X, (float *)v139);
  }
  else
  {
    v139[0] = (void *)__PAIR64__(LODWORD(v34), LODWORD(v35));
    v139[1] = (void *)__PAIR64__(LODWORD(v15), LODWORD(v33));
  }
  v73 = CBaseClipStack::Push((CScopedClipStack *)((char *)this + 2320), (const struct MilRectF *)v139);
  v49 = v73;
  v28 = v73;
  if ( v73 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v74, 0LL, 0, v73, 0x1D7u, 0LL);
LABEL_139:
    MilInstrumentationCheckHR_MaybeFailFast(v102, 0LL, 0, v49, 0x17Bu, 0LL);
    v9 = 1;
    v91 = v128;
    if ( v118 )
    {
      v104 = (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 1) - 16LL) + 16LL);
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
        v104,
        0x84BDA12F684BDA13uLL * ((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) - 16LL) + 24LL) - *v104 - 432) >> 4),
        1LL);
    }
    goto LABEL_103;
  }
LABEL_48:
  ++*(_QWORD *)(*((_QWORD *)this + 1) - 168LL);
  v53 = (__int64 *)*((_QWORD *)this + 234);
  v54 = (detail::liberal_expansion_policy *)0xCCCCCCCCCCCCCCCDLL;
  v55 = *((_QWORD *)this + 235);
  v56 = (__int64 *)*((_QWORD *)this + 233);
  v57 = 0xCCCCCCCCCCCCCCCDuLL * (v53 - v56);
  if ( !(0xCCCCCCCCCCCCCCCDuLL * ((v55 - (__int64)v53) >> 3)) )
  {
    v105 = v57 + 1;
    if ( v57 + 1 < v57 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v106 = detail::liberal_expansion_policy::expand(v54, (_QWORD)v54 * ((v55 - (__int64)v56) >> 3), v105);
    v107 = (__int64 *)operator new(saturated_mul(v106, 0x28uLL));
    v108 = *((_QWORD *)this + 234);
    v109 = *((_QWORD *)this + 233);
    v136 = v107;
    v138[0] = 0LL;
    v110 = v107;
    v137 = (struct CCpuClipAntialiasSinkContext *)v57;
    std::uninitialized_move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)&v141,
      v109,
      v108,
      (__int64 *)&v136,
      v114,
      (__int64)v116,
      v117);
    detail::destruct_range<CScopedClipStack::CpuClipStackState>(
      *((CShapePtr **)this + 233),
      *((CShapePtr **)this + 234));
    v111 = (CScopedClipStack *)*((_QWORD *)this + 233);
    *((_QWORD *)this + 233) = v110;
    if ( v111 == (CScopedClipStack *)((char *)this + 1888) )
    {
      v111 = 0LL;
    }
    operator delete(v111);
    v56 = (__int64 *)*((_QWORD *)this + 233);
    v53 = &v56[5 * v57];
    *((_QWORD *)this + 234) = v53;
    *((_QWORD *)this + 235) = &v56[5 * v106];
  }
  v58 = 0xCCCCCCCCCCCCCCCDuLL * (v53 - v56);
  v59 = v58 - v57;
  v60 = (unsigned __int64)&v56[v53 - v56];
  if ( !v60 )
  {
    goto LABEL_148;
  }
  v61 = v59 > 1 ? 1LL : 0xCCCCCCCCCCCCCCCDuLL * (v53 - v56) - v57;
  v62 = 40 * v61;
  v63 = &v53[v62 / 0xFFFFFFFFFFFFFFF8uLL];
  if ( v53 != &v53[v62 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v112 = v53 - 5;
    *(_QWORD *)v60 = *v112;
    *(_BYTE *)(v60 + 8) = *((_BYTE *)v112 + 8);
    *v112 = 0LL;
    *((_BYTE *)v112 + 8) = 0;
    *(_QWORD *)(v60 + 16) = v112[2];
    *(_QWORD *)(v60 + 24) = v112[3];
    *(_DWORD *)(v60 + 32) = *((_DWORD *)v112 + 8);
    *(_BYTE *)(v60 + 36) = *((_BYTE *)v112 + 36);
    if ( v112 != v63 )
    {
LABEL_148:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v59 > 1 )
  {
    if ( v58 && (!v56 || v58 < 0) )
    {
      goto LABEL_148;
    }
    v137 = (struct CCpuClipAntialiasSinkContext *)v58;
    v138[0] = v58;
    v64 = 5 * v57;
    v136 = v56;
    std::move_backward<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)&v141,
      &v56[5 * v57],
      &v56[5 * v58 - 5],
      (__int64 *)&v136,
      v114,
      (__int64)v116,
      v117);
  }
  else
  {
    v64 = 5 * v57;
  }
  if ( v60 >= (unsigned __int64)&v56[5 * v57 + 5] )
  {
    v60 = (unsigned __int64)&v56[5 * v57 + 5];
  }
  v65 = &v56[v64];
  v66 = (CShapePtr *)v65;
  if ( v65 != (__int64 *)v60 )
  {
    do
    {
      CShapePtr::Release(v66);
      v66 = (CShapePtr *)((char *)v66 + 40);
    }
    while ( v66 != (CShapePtr *)v60 );
  }
  *((_QWORD *)this + 234) += 40LL;
  *(_OWORD *)v65 = 0LL;
  *((_OWORD *)v65 + 1) = 0LL;
  v65[4] = 0LL;
  ++*(_QWORD *)(*((_QWORD *)this + 1) - 176LL);
  v67 = *((_QWORD *)this + 234);
  if ( *(_BYTE *)(v67 - 32) )
  {
    v113 = *(void (__fastcall ****)(_QWORD, __int64))(v67 - 40);
    if ( v113 )
    {
      (**v113)(v113, 1LL);
    }
  }
  v68 = v127;
  v69 = v129;
  *(_QWORD *)(v67 - 40) = v125;
  *(_BYTE *)(v67 - 32) = 1;
  *(_QWORD *)(v67 - 24) = v68;
  *(_QWORD *)(v67 - 16) = 0LL;
  *(_BYTE *)(v67 - 4) = a6;
  *(_DWORD *)(v67 - 8) = v37;
  *v69 = v119;
  return v49;
}
