/*
 * XREFs of ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 * Callers:
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?GetOutline@CRoundedRectangleShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ??$_Insert_range@PEAVCMilPoint2F@@@?$vector@VCMilPoint2F@@V?$allocator@VCMilPoint2F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCMilPoint2F@@@std@@@std@@@1@PEAVCMilPoint2F@@1Uforward_iterator_tag@1@@Z
 *     ??0CMilPoint2F@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?CalcEdgesAndControlPoints@CRoundedRectangleShape@@AEBAXPEAVCMilPoint2F@@@Z
 *     ?HalveTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAAXXZ
 *     ?SetPoints@?$CBezierFlattener@MVCMilPoint2F@@@@QEAAXAEBVCMilPoint2F@@000@Z
 *     ?TryDoubleTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRoundedRectangleShape::AddNonIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1GeometrySink *a2)
{
  __int64 v2; // rax
  struct ID2D1GeometrySink *v3; // r12
  CRoundedRectangleShape *v4; // r14
  void **v5; // rsi
  CMilPoint2F *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r9
  float *v13; // rax
  int v14; // eax
  __int64 v15; // r8
  float *v16; // rax
  __int64 v17; // r12
  char *v18; // r15
  unsigned int *v19; // rcx
  __int64 v20; // rbx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  SIZE_T v25; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int64 v27; // rdi
  __int64 v28; // rbx
  _QWORD *v29; // rcx
  unsigned int *v30; // rdx
  char *v31; // rax
  __int64 v32; // xmm0_8
  char *v33; // rcx
  signed __int64 v34; // rdx
  int *v35; // rcx
  unsigned int *v36; // r15
  unsigned int *v37; // r13
  float *v38; // r12
  float v39; // xmm6_4
  CMilPoint2F *v40; // rbx
  __int64 v41; // rdi
  CMilPoint2F *v42; // rbx
  __int64 v43; // rdi
  CMilPoint2F *v44; // rbx
  __int64 v45; // rdi
  int v46; // ebx
  unsigned int v47; // xmm1_4
  char v48; // di
  unsigned int v49; // r11d
  unsigned int v50; // r10d
  _DWORD *v51; // r15
  int v52; // eax
  float v53; // xmm6_4
  float v54; // xmm4_4
  float v55; // xmm5_4
  float v56; // xmm3_4
  float v57; // xmm0_4
  float v58; // xmm1_4
  int v59; // xmm1_4
  __int64 v60; // rax
  CMilPoint2F *v61; // rdi
  __int64 v62; // rbx
  unsigned int v63; // r15d
  int *v64; // rbx
  int *v65; // r13
  __int64 v66; // rcx
  float v67; // xmm0_4
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // r14
  unsigned int v73; // xmm0_4
  unsigned int v74; // xmm1_4
  __int64 v75; // rax
  __int64 v76; // rax
  __m128 v77; // xmm4
  __m128 v78; // xmm4
  __m128 v79; // xmm4
  __int64 v80; // rax
  unsigned int v81; // xmm0_4
  unsigned int v82; // xmm1_4
  __int64 v83; // rax
  LPVOID v84; // rax
  __int64 v85; // xmm0_8
  unsigned int *v86; // rax
  __int64 v87; // rbx
  char v88; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v89; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v90; // [rsp+48h] [rbp-C0h]
  void *v91; // [rsp+50h] [rbp-B8h] BYREF
  CRoundedRectangleShape *v92; // [rsp+58h] [rbp-B0h]
  __int64 v93; // [rsp+60h] [rbp-A8h]
  struct ID2D1GeometrySink *v94; // [rsp+68h] [rbp-A0h]
  _BYTE v95[24]; // [rsp+88h] [rbp-80h] BYREF
  int v96; // [rsp+A0h] [rbp-68h]
  int v97; // [rsp+A4h] [rbp-64h]
  float v98; // [rsp+A8h] [rbp-60h]
  float v99; // [rsp+B0h] [rbp-58h]
  float v100; // [rsp+B4h] [rbp-54h]
  float v101; // [rsp+B8h] [rbp-50h] BYREF
  float v102; // [rsp+BCh] [rbp-4Ch]
  float v103; // [rsp+C0h] [rbp-48h]
  float v104; // [rsp+C4h] [rbp-44h]
  float v105; // [rsp+C8h] [rbp-40h]
  float v106; // [rsp+CCh] [rbp-3Ch]
  float v107; // [rsp+D0h] [rbp-38h]
  float v108; // [rsp+D4h] [rbp-34h]
  int v109; // [rsp+D8h] [rbp-30h]
  float v110; // [rsp+DCh] [rbp-2Ch]
  float v111; // [rsp+E0h] [rbp-28h]
  __m128 v112; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v113; // [rsp+F8h] [rbp-10h]
  unsigned int v114[40]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v115[20]; // [rsp+1A8h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v2 = *((_QWORD *)this + 2);
  v3 = a2;
  v94 = a2;
  v4 = this;
  v92 = this;
  v93 = v2;
  if ( *(float *)(v2 + 64) <= 0.0 )
  {
    v61 = (CMilPoint2F *)v114;
    v62 = 20LL;
    do
    {
      CMilPoint2F::CMilPoint2F(v61);
      v61 = (CMilPoint2F *)((char *)v61 + 8);
      --v62;
    }
    while ( v62 );
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v4, (struct CMilPoint2F *)v114);
    v63 = 0;
    v64 = (int *)&unk_18033BEC4;
    v65 = dword_180378270;
    while ( 1 )
    {
      v66 = *((_QWORD *)v4 + 2) + 16LL;
      if ( !*(_BYTE *)(*((_QWORD *)v4 + 2) + 68LL) )
      {
        v66 += 8LL * v63;
      }
      v67 = *(float *)(v66 + 16);
      v68 = v66 + 16;
      if ( v67 > 0.0 && *(float *)(v68 + 4) > 0.0 )
      {
        break;
      }
      v80 = *v65;
      v81 = v114[2 * v80];
      v82 = v114[2 * v80 + 1];
      v83 = *(_QWORD *)v3;
      v89 = __PAIR64__(v82, v81);
      if ( v63 )
      {
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64))(v83 + 80))(v3, v89);
LABEL_69:
        ++v63;
        ++v65;
        v64 += 4;
        if ( v63 >= 4 )
        {
          (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v3 + 64LL))(v3, 1LL);
          return;
        }
      }
      else
      {
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(v83 + 40))(v3, v89, 0LL);
        v63 = 1;
        ++v65;
        v64 += 4;
      }
    }
    v69 = *(v64 - 1);
    v70 = *v64;
    v71 = v64[1];
    v72 = v64[2];
    v73 = v114[2 * v69];
    v74 = v114[2 * v69 + 1];
    v75 = *(_QWORD *)v3;
    v90 = __PAIR64__(v74, v73);
    if ( v63 )
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64))(v75 + 80))(v3, v90);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(v75 + 40))(v3, v90, 0LL);
    }
    v76 = *(_QWORD *)v3;
    v77 = _mm_shuffle_ps((__m128)v114[2 * v70], (__m128)v114[2 * v70], 225);
    v77.m128_f32[0] = *(float *)&v114[2 * v70 + 1];
    v78 = _mm_shuffle_ps(v77, v77, 198);
    v78.m128_f32[0] = *(float *)&v114[2 * v71];
    v79 = _mm_shuffle_ps(v78, v78, 39);
    v79.m128_f32[0] = *(float *)&v114[2 * v71 + 1];
    v113 = _mm_unpacklo_ps((__m128)v114[2 * v72], (__m128)v114[2 * v72 + 1]).m128_u64[0];
    v112 = _mm_shuffle_ps(v79, v79, 57);
    (*(void (__fastcall **)(struct ID2D1GeometrySink *, __m128 *))(v76 + 88))(v3, &v112);
    v4 = v92;
    goto LABEL_69;
  }
  v5 = (void **)(v2 + 80);
  if ( *(_QWORD *)(v2 + 80) == *(_QWORD *)(v2 + 88) )
  {
    v6 = (CMilPoint2F *)v114;
    v7 = 20LL;
    do
    {
      CMilPoint2F::CMilPoint2F(v6);
      v6 = (CMilPoint2F *)((char *)v6 + 8);
      --v7;
    }
    while ( v7 );
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v4, (struct CMilPoint2F *)v114);
    v8 = 0;
    do
    {
      v9 = v8;
      LODWORD(v90) = v8 + 1;
      v10 = *((_QWORD *)v92 + 2);
      v11 = (v8 + 1) & 3;
      v12 = *(_BYTE *)(v10 + 68);
      v13 = (float *)(v10 + 32);
      if ( !v12 )
      {
        v13 += 2 * v11;
      }
      if ( *v13 <= 0.0 || v13[1] <= 0.0 )
      {
        v14 = dword_180378270[v11];
      }
      else
      {
        v14 = *((_DWORD *)&unk_18033BEC0 + 4 * v11);
      }
      v15 = v14;
      v16 = (float *)(v10 + 32);
      if ( !v12 )
      {
        v16 += 2 * v9;
      }
      if ( *v16 <= 0.0 || v16[1] <= 0.0 )
      {
        v17 = dword_180378270[v9];
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v114[2 * v17] - *(float *)&v114[2 * v15]) & _xmm) > 0.0000011920929
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v114[2 * v17 + 1] - *(float *)&v114[2 * v15 + 1]) & _xmm) > 0.0000011920929 )
        {
          v18 = (char *)v5[1];
          v19 = (unsigned int *)v5[2];
          if ( v18 == (char *)v19 )
          {
            v20 = (v18 - (_BYTE *)*v5) >> 3;
            if ( v20 == 0x1FFFFFFFFFFFFFFFLL )
            {
              std::_Xlength_error((__int64)"vector too long");
            }
            v21 = v20 + 1;
            v22 = ((char *)v19 - (_BYTE *)*v5) >> 3;
            if ( v22 > 0x1FFFFFFFFFFFFFFFLL - (v22 >> 1) )
            {
              goto LABEL_76;
            }
            v23 = (v22 >> 1) + v22;
            v24 = v20 + 1;
            if ( v23 >= v21 )
            {
              v24 = v23;
            }
            if ( v24 > 0x1FFFFFFFFFFFFFFFLL )
            {
LABEL_76:
              std::_Throw_bad_array_new_length();
            }
            v25 = 8 * v24;
            if ( 8 * v24 >= 0x1000 )
            {
              if ( v25 + 39 < v25 )
              {
                goto LABEL_76;
              }
              v84 = operator new(v25 + 39);
              if ( !v84 )
              {
                _invalid_parameter_noinfo_noreturn();
              }
              v27 = ((unsigned __int64)v84 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
              *(_QWORD *)(v27 - 8) = v84;
            }
            else if ( v25 )
            {
              ProcessHeap = GetProcessHeap();
              v27 = (unsigned __int64)HeapAlloc(ProcessHeap, 0, v25);
              if ( !v27 )
              {
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
            }
            else
            {
              v27 = 0LL;
            }
            v28 = 8 * v20;
            *(_QWORD *)(v28 + v27) = *(_QWORD *)&v114[2 * v17];
            v29 = (_QWORD *)v27;
            v30 = (unsigned int *)v5[1];
            v31 = (char *)*v5;
            if ( v18 == (char *)v30 )
            {
              for ( ; v31 != (char *)v30; ++v29 )
              {
                v32 = *(_QWORD *)v31;
                v31 += 8;
                *v29 = v32;
              }
            }
            else
            {
              for ( ; v31 != v18; ++v29 )
              {
                v85 = *(_QWORD *)v31;
                v31 += 8;
                *v29 = v85;
              }
              v86 = (unsigned int *)v5[1];
              if ( v18 != (char *)v86 )
              {
                v87 = v28 - (_QWORD)v18;
                do
                {
                  *(_QWORD *)&v18[v87 + 8 + v27] = *(_QWORD *)v18;
                  v18 += 8;
                }
                while ( v18 != (char *)v86 );
              }
            }
            v33 = (char *)*v5;
            if ( *v5 )
            {
              v34 = (_BYTE *)v5[2] - v33;
              v91 = *v5;
              v89 = v34 & 0xFFFFFFFFFFFFFFF8uLL;
              if ( (v34 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
              {
                std::_Adjust_manually_vector_aligned(&v91, &v89);
                v33 = (char *)v91;
              }
              operator delete(v33);
            }
            *v5 = (void *)v27;
            v5[1] = (void *)(v27 + 8 * v21);
            v5[2] = (void *)(v25 + v27);
          }
          else
          {
            *(_QWORD *)v18 = *(_QWORD *)&v114[2 * v17];
            v5[1] = (char *)v5[1] + 8;
          }
        }
      }
      else
      {
        v35 = (int *)((char *)&unk_18033BEC0 + 16 * v9);
        v36 = &v114[2 * *v35];
        v37 = &v114[2 * v35[1]];
        v91 = &v114[2 * v35[2]];
        v38 = (float *)&v114[2 * v35[3]];
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*v38 - *(float *)&v114[2 * v15]) & _xmm) > 0.0000011920929
          || (v88 = 1, COERCE_FLOAT(COERCE_UNSIGNED_INT(v38[1] - *(float *)&v114[2 * v15 + 1]) & _xmm) > 0.0000011920929) )
        {
          v88 = 0;
        }
        v39 = *(float *)(v10 + 64);
        v40 = (CMilPoint2F *)v95;
        v41 = 4LL;
        do
        {
          CMilPoint2F::CMilPoint2F(v40);
          v40 = (CMilPoint2F *)((char *)v40 + 8);
          --v41;
        }
        while ( v41 );
        v42 = (CMilPoint2F *)&v101;
        v43 = 4LL;
        do
        {
          CMilPoint2F::CMilPoint2F(v42);
          v42 = (CMilPoint2F *)((char *)v42 + 8);
          --v43;
        }
        while ( v43 );
        v100 = (float)(v39 * v39) * 0.000099999997;
        v98 = fmaxf(v39, 0.0) * 6.0;
        v99 = v98 * 0.25;
        CBezierFlattener<float,CMilPoint2F>::SetPoints((__int64)v95, v36, v37, v91, v38);
        v44 = (CMilPoint2F *)v115;
        v45 = 10LL;
        do
        {
          CMilPoint2F::CMilPoint2F(v44);
          v44 = (CMilPoint2F *)((char *)v44 + 8);
          --v45;
        }
        while ( v45 );
        v46 = 1;
        v47 = v36[1];
        v115[0] = *v36;
        v115[1] = v47;
        do
        {
          v48 = 1;
          v49 = 10 - v46;
          v50 = 0;
          v51 = &v115[2 * v46];
          v52 = v109;
          if ( v109 <= 1 )
          {
LABEL_51:
            if ( v50 < v49 )
            {
              if ( !v88 )
              {
                v59 = v97;
                v60 = v50++;
                v51[2 * v60] = v96;
                v51[2 * v60 + 1] = v59;
              }
              v48 = 0;
            }
          }
          else
          {
            while ( v50 < v49 )
            {
              v53 = v101 + v103;
              v109 = v52 - 1;
              v54 = (float)(v105 + v105) - v107;
              v55 = v102 + v104;
              v107 = v105;
              v56 = v111;
              v103 = v103 + v105;
              v105 = v54;
              v101 = v53;
              v104 = v104 + v106;
              v57 = v110 + v111;
              v102 = v55;
              v58 = (float)(v106 + v106) - v108;
              v108 = v106;
              *(float *)&v51[2 * v50] = v53;
              *(float *)&v51[2 * v50 + 1] = v55;
              v110 = v57;
              v106 = v58;
              if ( fmaxf(COERCE_FLOAT(LODWORD(v54) & _xmm), COERCE_FLOAT(LODWORD(v58) & _xmm)) <= v98 || v56 <= 0.001 )
              {
                while ( CBezierFlattener<float,CMilPoint2F>::TryDoubleTheStep((__int64)v95) )
                {
                  ;
                }
              }
              else
              {
                CBezierFlattener<float,CMilPoint2F>::HalveTheStep((__int64)v95);
              }
              v52 = v109;
              if ( v109 <= 1 )
              {
                goto LABEL_51;
              }
            }
          }
          std::vector<CMilPoint2F>::_Insert_range<CMilPoint2F *>(
            (__int64)v5,
            *(__int64 **)(v93 + 88),
            (char *)v115,
            (char *)&v115[2 * v50 + 2 * v46]);
          v46 = 0;
        }
        while ( v48 );
      }
      v8 = v90;
    }
    while ( (unsigned int)v90 < 4 );
    v3 = v94;
  }
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(
    v3,
    _mm_unpacklo_ps((__m128)*(unsigned int *)*v5, (__m128)*((unsigned int *)*v5 + 1)).m128_u64[0],
    0LL);
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned int *, _QWORD))(*(_QWORD *)v3 + 48LL))(
    v3,
    (unsigned int *)*v5 + 2,
    (unsigned int)(((_BYTE *)v5[1] - (_BYTE *)*v5) >> 3) - 1);
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v3 + 64LL))(v3, 1LL);
}
