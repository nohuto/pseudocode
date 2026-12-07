/*
 * XREFs of ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?4U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@$0A@@?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$make_unique@UCpuClipRealization@CCpuClippingData@@$$V$0A@@std@@YA?AV?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@0@XZ
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CCpuClip@@QEAA@XZ
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?Initialize@CCpuClip@@QEAAXPEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@IPEBVCCpuClipAntialiasSinkContext@@@Z
 *     ?IsScopePreservingTransform@CCpuClippingData@@CA_NAEBVCMILMatrix@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PrependTranslate@CMILMatrix@@QEAAXMMM@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reset@?$com_ptr_t@V?$CWeakReference@VCVisual@@@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMMM@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 *     ?UpdateOnlyCpuClipRealization@CCpuClippingData@@AEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCpuClippingData::Update(
        __int64 a1,
        const struct CVisualTree *a2,
        __int64 a3,
        const struct CScopedClipStack *a4,
        struct CShape *a5,
        struct CMILMatrix *a6,
        __int64 a7,
        enum D2D1_ANTIALIAS_MODE a8,
        int a9)
{
  struct CMILMatrix *v10; // rdx
  struct CShape *v12; // rcx
  __int64 v13; // rdi
  int v16; // eax
  __int64 v17; // rcx
  struct CMILMatrix *v18; // rdx
  _QWORD *v19; // r13
  __int64 v20; // r13
  _QWORD *v21; // rsi
  CVisual *v22; // r13
  _DWORD *v23; // r8
  _QWORD *v24; // rdx
  int v25; // esi
  char v26; // r12
  struct CShape *v27; // rdx
  CCpuClippingData::CpuClipRealization **v28; // r8
  char v29; // r9
  bool v30; // cl
  CTransform3D *v31; // rcx
  struct CMILMatrix *v32; // rax
  CCpuClippingData::CpuClipRealization *v33; // rsi
  CCpuClippingData::CpuClipRealization **v34; // rsi
  struct CComposition *v35; // rax
  CTransform3D *v37; // rax
  int v38; // eax
  float v39; // xmm1_4
  char v40; // si
  CTransform3D *v41; // rcx
  void **v42; // rax
  CCpuClippingData::CpuClipRealization *v43; // rdx
  int v44; // ecx
  CCpuClippingData::CpuClipRealization *v45; // r9
  char v46; // r8
  float v47; // xmm2_4
  CCpuClippingData::CpuClipRealization *v48; // rcx
  _DWORD *v49; // rax
  char v50; // al
  CTransform3D *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  void *v54; // rax
  bool v55; // cl
  struct CMILMatrix *v56; // r11
  struct CMILMatrix *v57; // r10
  CCpuClippingData::CpuClipRealization *v58; // rdx
  char v59; // al
  bool v60; // al
  struct CMILMatrix *v61; // rdx
  __int64 v62; // r11
  _DWORD *v63; // r8
  char v64; // dl
  unsigned __int64 v65; // r9
  char v66; // r10
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rax
  struct CMILMatrix *v69; // r11
  char v70; // al
  float v71; // xmm1_4
  char v72; // al
  bool v73; // al
  _BYTE *v74; // rsi
  char v75; // al
  struct CMILMatrix *v76; // rsi
  char v77; // al
  bool v78; // cl
  int v79; // eax
  int v80; // xmm0_4
  int v81; // xmm1_4
  char v82; // al
  bool v83; // al
  char v84; // al
  bool v85; // r8
  float v86; // xmm0_4
  char v87; // cl
  const struct CMILMatrix *Matrix; // rax
  float *v89; // r10
  float v90; // xmm2_4
  float *v91; // rdx
  bool v92; // al
  __int128 v93; // xmm0
  __int128 v94; // xmm1
  __int128 v95; // xmm0
  __int128 v96; // xmm1
  __int128 v97; // xmm1
  int v98; // eax
  __int128 v99; // xmm0
  __int128 v100; // xmm1
  __int64 v101; // r8
  __int64 v102; // rax
  _BYTE *v103; // rdx
  __int64 k; // rcx
  _QWORD **v105; // rax
  _QWORD *v106; // rax
  _QWORD *v107; // rcx
  __int64 v108; // r8
  __int64 v109; // rax
  _BYTE *v110; // rdx
  __int64 i; // rcx
  _QWORD **v112; // rax
  _QWORD *v113; // rax
  _QWORD *v114; // rcx
  HANDLE ProcessHeap; // rax
  LPVOID v116; // rax
  void *v117; // rcx
  void *v118; // r8
  char v119; // al
  struct CShape *v120; // r8
  CMILMatrix *v121; // rcx
  float v122; // xmm1_4
  float v123; // xmm2_4
  float v124; // xmm3_4
  int v125; // ecx
  CCpuClippingData::CpuClipRealization **v126; // rax
  int v127; // eax
  __int64 v128; // rdx
  _BYTE *v129; // rax
  __int64 j; // rcx
  _QWORD **v131; // rcx
  _QWORD *v132; // rcx
  int WorldTransform; // eax
  unsigned int v134; // r13d
  float v135; // xmm0_4
  int updated; // eax
  unsigned int v137; // ebx
  float v138; // xmm8_4
  float v139; // xmm7_4
  float v140; // xmm6_4
  CMILMatrix *v141; // rcx
  struct CEffect *v142; // rax
  __int64 v143; // r13
  __int64 **TreeData; // rax
  const struct CMILMatrix *v145; // rax
  char v146; // al
  const struct CMILMatrix *v147; // rax
  bool v148; // al
  float v149; // xmm0_4
  bool IsTranslateAndScaleIgnore; // al
  float v151; // xmm0_4
  _BYTE *v152; // r11
  float v153; // xmm0_4
  int v154; // xmm1_4
  float v155; // xmm6_4
  float v156; // xmm7_4
  int v157; // xmm0_4
  int v158; // xmm1_4
  int v159; // xmm0_4
  int v160; // xmm1_4
  int v161; // xmm0_4
  int v162; // xmm1_4
  int v163; // xmm0_4
  int v164; // xmm1_4
  int v165; // xmm0_4
  int v166; // xmm1_4
  CMILMatrix *v167; // rax
  float *v168; // rax
  _OWORD *v169; // rax
  int v170; // [rsp+20h] [rbp-E0h]
  char v171; // [rsp+40h] [rbp-C0h]
  bool v172; // [rsp+41h] [rbp-BFh] BYREF
  bool v173; // [rsp+42h] [rbp-BEh]
  bool v174; // [rsp+43h] [rbp-BDh]
  _DWORD *v175; // [rsp+48h] [rbp-B8h]
  float *v176; // [rsp+50h] [rbp-B0h]
  struct CMILMatrix *v177; // [rsp+58h] [rbp-A8h]
  void *EffectInternal; // [rsp+60h] [rbp-A0h]
  CTransform3D *v179; // [rsp+68h] [rbp-98h]
  CMILMatrix *v180; // [rsp+70h] [rbp-90h]
  struct CShape *v181; // [rsp+78h] [rbp-88h]
  struct CMILMatrix *v182; // [rsp+80h] [rbp-80h]
  CCpuClippingData::CpuClipRealization *v183; // [rsp+88h] [rbp-78h] BYREF
  int v184; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v185; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v186[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v187; // [rsp+E0h] [rbp-20h]
  __int128 v188; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v189; // [rsp+100h] [rbp+0h]
  __int128 v190; // [rsp+110h] [rbp+10h]
  __int128 v191; // [rsp+120h] [rbp+20h]
  int v192; // [rsp+130h] [rbp+30h]
  char v193[48]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v194[64]; // [rsp+170h] [rbp+70h] BYREF
  int v195; // [rsp+1B0h] [rbp+B0h]
  _BYTE v196[64]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v197; // [rsp+200h] [rbp+100h]
  char v198[64]; // [rsp+210h] [rbp+110h] BYREF
  struct D2D_MATRIX_3X2_F v199; // [rsp+250h] [rbp+150h] BYREF
  _DWORD v200[6]; // [rsp+268h] [rbp+168h] BYREF
  _DWORD v201[6]; // [rsp+280h] [rbp+180h] BYREF
  float v202[6]; // [rsp+298h] [rbp+198h] BYREF
  __int128 v203; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v10 = a6;
  v12 = a5;
  v13 = 0LL;
  v181 = a5;
  v182 = a6;
  if ( g_pComposition && *(_QWORD *)a1 < *((_QWORD *)g_pComposition + 62) || a7 )
  {
    goto LABEL_3;
  }
  if ( !*(_QWORD *)(a1 + 48) && *(_DWORD *)(a1 + 32) == 1 )
  {
    v143 = *(_QWORD *)(a1 + 64) != 0LL;
    if ( *((_QWORD *)a2 + 8) != a3 )
    {
      TreeData = CVisual::FindTreeData(*(CVisual **)(a3 + 88), a2);
      v12 = v181;
      v10 = v182;
      v143 += *((unsigned int *)TreeData + 36);
    }
    if ( *(_DWORD *)(a1 + 56) != v143 )
    {
LABEL_3:
      v16 = *(_DWORD *)(a1 + 32);
      v17 = *((_QWORD *)a4 + 1);
      v172 = v16 == 0;
      LODWORD(v180) = v16;
      if ( v17 != *(_QWORD *)a4 && *(_QWORD *)(v17 - 176) )
      {
        v179 = *(CTransform3D **)(*((_QWORD *)a4 + 234) - 40LL);
      }
      else
      {
        v179 = 0LL;
      }
      v18 = 0LL;
      v19 = 0LL;
      v177 = 0LL;
      v195 = 0;
      if ( *((_QWORD *)a2 + 8) == a3 )
      {
        v173 = 1;
        if ( !a7 )
        {
          goto LABEL_229;
        }
        v18 = *(struct CMILMatrix **)(a7 + 40);
        v19 = (_QWORD *)a7;
        v177 = v18;
        *(_BYTE *)(a1 + 73) = 1;
LABEL_22:
        if ( v18 )
        {
          v25 = a9;
          goto LABEL_24;
        }
LABEL_229:
        v25 = a9;
        if ( a9 <= 2 )
        {
          v25 = 2;
        }
LABEL_24:
        v26 = *(_BYTE *)(a1 + 72);
        if ( v181 && v18 )
        {
          if ( v179 )
          {
            if ( *(_BYTE *)(a1 + 74) || *(_BYTE *)(a1 + 73) || v19[3] > *(_QWORD *)(a1 + 24) )
            {
              v187 = 0;
              v26 = 0;
              CVisual::GetRootTransform((CVisual *)a3, (struct CMILMatrix *)v186, 1);
              if ( !CCpuClippingData::IsScopePreservingTransform((const struct CMILMatrix *)v186) )
              {
                goto LABEL_129;
              }
              CMILMatrix::Multiply((CMILMatrix *)v186, v177);
              v203 = 0LL;
              v127 = (*(__int64 (__fastcall **)(struct CShape *, __int128 *, _QWORD))(*(_QWORD *)v181 + 48LL))(
                       v181,
                       &v203,
                       0LL);
              LODWORD(v175) = v127;
              if ( v127 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  326LL,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
                  (const char *)(unsigned int)v127);
                return (unsigned int)v175;
              }
              CCpuClip::CCpuClip((CCpuClip *)&v188);
              CCpuClip::Initialize((CCpuClip *)&v188, v179, 0LL, D2D1_ANTIALIAS_MODE_ALIASED, 0, 0LL);
              *(_QWORD *)&v199.m11 = v186[0];
              *(_QWORD *)&v199.m[1][0] = v186[2];
              *(_QWORD *)&v199.m[2][0] = v186[6];
              v26 = CCpuClip::FullyContains((CShape **)&v188, (struct MilRectF *)&v203, &v199) != 0;
              CShapePtr::Release((CShapePtr *)v193);
            }
            if ( v26 )
            {
              if ( v25 > 2 )
              {
                goto LABEL_144;
              }
              v25 = 2;
              goto LABEL_130;
            }
          }
          else
          {
            if ( v25 <= 2 )
            {
              v25 = 2;
            }
            v26 = 0;
          }
        }
        else
        {
          v26 = 0;
          if ( !v181 )
          {
            goto LABEL_26;
          }
        }
LABEL_129:
        if ( v25 > 2 )
        {
LABEL_144:
          v181 = 0LL;
          goto LABEL_26;
        }
LABEL_130:
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 248) + 208LL))(
                *(_QWORD *)(a3 + 248),
                0LL) )
        {
LABEL_143:
          v25 = 3;
          goto LABEL_144;
        }
        if ( v25 != 2
          || !(*(unsigned __int8 (__fastcall **)(struct CShape *, int *))(*(_QWORD *)v181 + 64LL))(v181, &v184)
          || v184 != 1 )
        {
LABEL_26:
          v27 = v181;
          v28 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
          v29 = v26;
          if ( (*(_QWORD *)(a1 + 64) != 0LL) != (v181 != 0LL) )
          {
            v30 = 0;
            *(_BYTE *)(a1 + 74) = 1;
            v171 = 0;
            goto LABEL_50;
          }
          if ( (_DWORD)v180 )
          {
            if ( v25 > *(_DWORD *)(a1 + 32) )
            {
              v30 = 0;
              v171 = 0;
              goto LABEL_50;
            }
            if ( *(_BYTE *)(a1 + 73) && v25 <= 1 || *(_BYTE *)(a1 + 75) && v25 <= 2 )
            {
              v30 = 0;
              v171 = 0;
              goto LABEL_51;
            }
            if ( *(_BYTE *)(a1 + 72) != v26 )
            {
              v30 = 0;
              v171 = 0;
              goto LABEL_50;
            }
          }
          v30 = 0;
          v171 = 0;
          if ( !v172 )
          {
            goto LABEL_33;
          }
LABEL_50:
          if ( v25 == 4 )
          {
            v38 = 4;
            goto LABEL_66;
          }
LABEL_51:
          v172 = 0;
          if ( !CCommonRegistryData::EnableCpuClipping )
          {
            v38 = 4;
            goto LABEL_66;
          }
          if ( v25 == 3 )
          {
            v38 = 3;
            goto LABEL_66;
          }
          if ( (**(_DWORD **)(a3 + 232) & 0x400000) == 0 )
          {
            goto LABEL_59;
          }
          EffectInternal = CVisual::GetEffectInternal((CVisual *)a3);
          if ( (*(unsigned __int8 (__fastcall **)(void *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                 EffectInternal,
                 187LL) )
          {
            v37 = (CTransform3D *)EffectInternal;
          }
          else
          {
            if ( !(*(unsigned __int8 (__fastcall **)(void *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                    EffectInternal,
                    58LL) )
            {
LABEL_58:
              v27 = v181;
              v29 = v26;
              v30 = v172;
LABEL_59:
              v38 = 3 - (v27 != 0LL);
              LODWORD(v175) = v38;
              if ( v25 == 2 )
              {
                goto LABEL_66;
              }
              v39 = *(float *)(a3 + 120);
              if ( *(float *)(a3 + 124) == 0.0 && *(float *)(a3 + 128) == 0.0 && v39 == 0.0 )
              {
                v40 = 0;
              }
              else
              {
                v40 = v30;
                v171 = v30;
                v26 = v29;
                if ( v39 != 0.0 )
                {
                  v171 = v30;
                  v26 = v29;
                  goto LABEL_66;
                }
              }
              v41 = *(CTransform3D **)(a3 + 240);
              if ( !v41
                || (Matrix = CTransform3D::GetMatrix(v41, (const struct D2D_SIZE_F *)(a3 + 140)),
                    CMILMatrix::ProducesUniformZ<1>((__int64)Matrix))
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v89[14] - 0.0) & _xmm) < 0.000081380211
                && (v171 = v40,
                    v90 = (float)(v89[5] * *v89) - (float)(v89[4] * v89[1]),
                    COERCE_FLOAT(COERCE_UNSIGNED_INT(v90 - 0.0) & _xmm) >= 0.00000011920929)
                && (v171 = v40, _finite((float)(1.0 / v90))) )
              {
                v38 = 1;
              }
              else
              {
                v38 = (int)v175;
              }
LABEL_66:
              v28 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
              v27 = v181;
              if ( *(_DWORD *)(a1 + 32) != v38 )
              {
                *(_DWORD *)(a1 + 32) = v38;
                *(_QWORD *)(a1 + 8) = *((_QWORD *)a2 + 588);
                v171 = 1;
              }
LABEL_33:
              if ( *(_DWORD *)(a1 + 32) == 1 )
              {
                if ( *(_BYTE *)(a1 + 73) || *(_BYTE *)(a1 + 74) || *(_BYTE *)(a1 + 75) )
                {
                  v171 = 1;
                }
                v31 = v179;
                v32 = v177;
              }
              else
              {
                if ( *(_DWORD *)(a1 + 32) != 2 )
                {
                  v19 = 0LL;
                  v177 = 0LL;
                  v175 = 0LL;
                  v176 = 0LL;
                  goto LABEL_39;
                }
                if ( *(_BYTE *)(a1 + 74) || *(_BYTE *)(a1 + 75) )
                {
                  v171 = 1;
                }
                v32 = 0LL;
                v31 = 0LL;
                v177 = 0LL;
                v19 = 0LL;
                v179 = 0LL;
              }
              v175 = v19;
              v176 = (float *)v32;
              if ( v27 )
              {
                v172 = *(_BYTE *)(a1 + 74);
                if ( *v28 )
                {
                  v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
                }
                else
                {
                  v126 = (CCpuClippingData::CpuClipRealization **)std::make_unique<CCpuClippingData::CpuClipRealization,,0>(&v183);
                  v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
                  std::unique_ptr<CCpuClippingData::CpuClipRealization>::operator=<std::default_delete<CCpuClippingData::CpuClipRealization>,0>(
                    (CCpuClippingData::CpuClipRealization **)(a1 + 64),
                    v126);
                  EffectInternal = v183;
                  if ( v183 )
                  {
                    CCpuClippingData::CpuClipRealization::~CpuClipRealization(v183);
                    operator delete(EffectInternal);
                  }
                  v27 = v181;
                  v31 = v179;
                  v172 = 1;
                }
                v79 = CCpuClippingData::CpuClipRealization::Update(
                        *v34,
                        (struct CVisual *)a3,
                        v27,
                        v182,
                        v31,
                        a8,
                        &v172);
                LODWORD(v180) = v79;
                if ( v79 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    478LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
                    (const char *)(unsigned int)v79);
                  return (unsigned int)v180;
                }
                if ( v172 )
                {
                  *(_BYTE *)(a1 + 74) = 1;
                  goto LABEL_68;
                }
LABEL_42:
                if ( !v171 )
                {
LABEL_43:
                  v35 = g_pComposition;
                  *(_BYTE *)(a1 + 72) = v26;
                  *(_WORD *)(a1 + 73) = 0;
                  *(_BYTE *)(a1 + 75) = 0;
                  if ( v35 )
                  {
                    v13 = *((_QWORD *)v35 + 62);
                  }
                  *(_QWORD *)a1 = v13;
                  return 0LL;
                }
LABEL_68:
                v42 = (void **)(a1 + 40);
                if ( *(_DWORD *)(a1 + 32) == 4 )
                {
                  v117 = *v42;
                  *v42 = 0LL;
                  if ( !v117 )
                  {
                    goto LABEL_70;
                  }
                }
                else
                {
                  if ( *v42 )
                  {
                    goto LABEL_70;
                  }
                  ProcessHeap = GetProcessHeap();
                  v116 = HeapAlloc(ProcessHeap, 0, 0x44uLL);
                  v117 = v116;
                  if ( !v116 )
                  {
                    ModuleFailFastForHRESULT(0x8007000E, retaddr);
                  }
                  *((_DWORD *)v116 + 16) = 0;
                  v42 = (void **)(a1 + 40);
                  if ( (_BYTE **)(a1 + 40) != &v185 )
                  {
                    v118 = *v42;
                    *v42 = v117;
                    if ( !v118 )
                    {
                      goto LABEL_70;
                    }
                    v117 = v118;
                  }
                }
                operator delete(v117);
                v42 = (void **)(a1 + 40);
LABEL_70:
                v43 = (CCpuClippingData::CpuClipRealization *)*v42;
                EffectInternal = v43;
                if ( !v43 )
                {
                  goto LABEL_104;
                }
                v44 = *(_DWORD *)(a1 + 32);
                if ( v44 != 1 )
                {
                  v125 = v44 - 2;
                  if ( v125 )
                  {
                    if ( v125 != 1 )
                    {
                      wil::details::in1diag3::FailFast_Hr(
                        retaddr,
                        758LL,
                        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
                        (const char *)0x8000FFFFLL,
                        v170);
                    }
                    CMILMatrix::SetToIdentity(v43);
                  }
                  else
                  {
                    CMILMatrix::SetToIdentity(*v34);
                    CVisual::GetRootTransform((CVisual *)a3, *(struct CMILMatrix **)(a1 + 40), 0);
                  }
LABEL_104:
                  v62 = *((_QWORD *)a2 + 588);
                  *(_QWORD *)(a1 + 16) = v62;
                  if ( v19 && (v63 = v19 + 7, *((_DWORD *)v19 + 14)) )
                  {
                    v64 = 1;
                  }
                  else
                  {
                    v64 = 0;
                    v63 = v175 + 14;
                  }
                  v65 = *(_QWORD *)(a1 + 24);
                  v66 = 0;
                  v67 = *(_QWORD *)(a1 + 8);
                  *(_QWORD *)(a1 + 48) = a3;
                  *(_DWORD *)(a1 + 56) = 0;
                  if ( v65 < v67 )
                  {
                    *(_QWORD *)(a1 + 24) = v67;
                    v66 = 1;
                    v65 = v67;
                  }
                  if ( *(_DWORD *)(a1 + 32) == 1 )
                  {
                    *(_QWORD *)(a1 + 48) = v19[6];
                    v68 = v19[3];
                    if ( v65 < v68 )
                    {
                      *(_QWORD *)(a1 + 24) = v68;
                      v66 = 1;
                    }
                    if ( v64 )
                    {
                      *(_DWORD *)(a1 + 56) = *v63;
                      if ( *(_BYTE *)(a1 + 73) )
                      {
                        *(_QWORD *)(a1 + 24) = v62;
                        v66 = 1;
                      }
                    }
                  }
                  else if ( *(_DWORD *)(a1 + 32) != 2 )
                  {
LABEL_118:
                    if ( *v34 )
                    {
                      CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)*v34 + 96));
                      wil::com_ptr_t<CWeakReference<CVisual>,wil::err_returncode_policy>::reset((__int64 *)*v34 + 15);
                    }
                    goto LABEL_43;
                  }
                  if ( *(_BYTE *)(a1 + 74) )
                  {
                    *(_QWORD *)(a1 + 24) = v62;
                    v66 = 1;
                  }
                  if ( v64 || *v34 )
                  {
                    if ( *(_BYTE *)(a1 + 75) )
                    {
                      *(_QWORD *)(a1 + 24) = v62;
                    }
                    if ( *v34 )
                    {
                      ++*(_DWORD *)(a1 + 56);
                    }
                  }
                  if ( !v66 )
                  {
                    goto LABEL_43;
                  }
                  goto LABEL_118;
                }
                v45 = v43;
                if ( *v34 )
                {
                  v45 = *v34;
                }
                v180 = v45;
                *(_QWORD *)v45 = 1065353216LL;
                *((_QWORD *)v45 + 1) = 0LL;
                *((_DWORD *)v45 + 4) = 0;
                *(_QWORD *)((char *)v45 + 20) = 1065353216LL;
                *(_QWORD *)((char *)v45 + 28) = 0LL;
                *((_DWORD *)v45 + 9) = 0;
                *((_QWORD *)v45 + 5) = 1065353216LL;
                *((_QWORD *)v45 + 6) = 0LL;
                *((_DWORD *)v45 + 14) = 0;
                *((_DWORD *)v45 + 15) = 1065353216;
                v46 = *((_BYTE *)v45 + 65) & 0xD0 | 7;
                *((_BYTE *)v45 + 65) = *((_BYTE *)v45 + 65) & 0xC0 | 0x17;
                *((_BYTE *)v45 + 64) = 85;
                if ( !v173 )
                {
                  v47 = *(float *)(a3 + 124);
                  if ( v47 != 0.0 || *(float *)(a3 + 128) != 0.0 || *(float *)(a3 + 120) != 0.0 )
                  {
                    v80 = *(_DWORD *)(a3 + 128);
                    v81 = *(_DWORD *)(a3 + 120);
                    *((float *)v45 + 12) = v47;
                    *((_DWORD *)v45 + 13) = v80;
                    *((_DWORD *)v45 + 14) = v81;
                    *((_BYTE *)v45 + 64) = 84;
                    *((_BYTE *)v45 + 65) = v46 | 0x13;
                  }
                  v48 = *(CCpuClippingData::CpuClipRealization **)(a3 + 240);
                  v183 = v48;
                  if ( v48 )
                  {
                    v91 = (float *)(a3 + 140);
                    v92 = (*((_BYTE *)v48 + 32) & 1) != 0;
                    if ( a3 != -140 )
                    {
                      if ( (*((_BYTE *)v48 + 32) & 1) == 0
                        && *((_BYTE *)v48 + 156)
                        && (*((float *)v48 + 37) != *v91 || *((float *)v48 + 38) != *(float *)(a3 + 144)) )
                      {
                        v92 = 1;
                      }
                      *(_QWORD *)((char *)v48 + 148) = *(_QWORD *)v91;
                    }
                    if ( v92 )
                    {
                      (*(void (__fastcall **)(CCpuClippingData::CpuClipRealization *, float *, __int64))(*(_QWORD *)v48 + 200LL))(
                        v48,
                        v91,
                        (__int64)v48 + 80);
                      v48 = v183;
                      v45 = v180;
                      *((_DWORD *)v183 + 8) &= ~1u;
                    }
                    v93 = *((_OWORD *)v48 + 5);
                    v94 = *((_OWORD *)v48 + 6);
                    v192 = *((_DWORD *)v48 + 36);
                    v188 = v93;
                    v95 = *((_OWORD *)v48 + 7);
                    v189 = v94;
                    v96 = *((_OWORD *)v48 + 8);
                    v190 = v95;
                    v191 = v96;
                    CMILMatrix::Multiply((CMILMatrix *)&v188, v45);
                    v45 = v180;
                    v97 = v189;
                    v98 = v192;
                    v43 = (CCpuClippingData::CpuClipRealization *)EffectInternal;
                    *(_OWORD *)v180 = v188;
                    v99 = v190;
                    *((_OWORD *)v45 + 1) = v97;
                    v100 = v191;
                    *((_OWORD *)v45 + 2) = v99;
                    *((_OWORD *)v45 + 3) = v100;
                    *((_DWORD *)v45 + 16) = v98;
                  }
                }
                if ( v43 != v45 )
                {
                  goto LABEL_277;
                }
                v49 = *(_DWORD **)(a3 + 232);
                v179 = 0LL;
                if ( (*v49 & 0x400000) != 0 )
                {
                  EffectInternal = CVisual::GetEffectInternal((CVisual *)a3);
                  v50 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                          EffectInternal,
                          187LL);
                  v51 = (CTransform3D *)EffectInternal;
                  if ( !v50 )
                  {
                    if ( !(*(unsigned __int8 (__fastcall **)(void *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                            EffectInternal,
                            58LL) )
                    {
                      goto LABEL_85;
                    }
                    v51 = (CTransform3D *)*((_QWORD *)EffectInternal + 11);
                  }
                  v179 = v51;
                  if ( v51 )
                  {
                    if ( *(_DWORD *)(a3 + 108) != 2 )
                    {
                      goto LABEL_337;
                    }
                    v52 = *(_QWORD *)(a3 + 88);
                    goto LABEL_86;
                  }
                }
LABEL_85:
                v52 = *(_QWORD *)(a3 + 88);
                if ( *(_DWORD *)(a3 + 108) == 1 )
                {
                  v172 = 0;
                  goto LABEL_87;
                }
LABEL_86:
                v172 = 1;
LABEL_87:
                v173 = v52 && *(_DWORD *)(v52 + 108) == 1;
                v53 = *(_QWORD *)(a3 + 80);
                if ( (v53 & 2) != 0 )
                {
                  v54 = *(void **)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                }
                else
                {
                  v54 = (void *)(*(_QWORD *)(a3 + 80) & 1LL);
                }
                EffectInternal = v54;
                v174 = (**(_DWORD **)(a3 + 232) & 0x400000) != 0
                    && (v142 = CVisual::GetEffectInternal((CVisual *)a3),
                        (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v142 + 56LL))(
                          v142,
                          61LL));
                v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 216LL))(a3) != 0;
                if ( !v172 )
                {
                  goto LABEL_335;
                }
                if ( !v173 )
                {
LABEL_96:
                  v56 = v177;
                  v57 = (struct CMILMatrix *)v175;
                  v58 = (CCpuClippingData::CpuClipRealization *)v176;
                  v51 = v179;
                  v45 = v180;
LABEL_97:
                  if ( !v51 )
                  {
                    goto LABEL_98;
                  }
                  v147 = CTransform3D::GetMatrix(v51, (const struct D2D_SIZE_F *)(a3 + 140));
                  CMILMatrix::Multiply(v147, v180, v180);
                  v45 = v180;
LABEL_277:
                  v58 = (CCpuClippingData::CpuClipRealization *)v176;
                  v57 = (struct CMILMatrix *)v175;
                  v56 = v177;
LABEL_98:
                  v59 = (char)(*((_BYTE *)v45 + 64) << 6) >> 6;
                  v183 = v58;
                  v182 = v57;
                  if ( v59 )
                  {
                    v60 = v59 == 1;
                    goto LABEL_100;
                  }
                  v82 = (char)(16 * *((_BYTE *)v45 + 65)) >> 6;
                  if ( v82 )
                  {
                    if ( v82 != 1 )
                    {
                      goto LABEL_180;
                    }
LABEL_173:
                    EffectInternal = v58;
                    v182 = v57;
                    v83 = CMILMatrix::ProducesUniformZ<1>((__int64)v45);
                    v45 = v180;
                    if ( !v83 )
                    {
                      v58 = (CCpuClippingData::CpuClipRealization *)v176;
                      goto LABEL_180;
                    }
                    v84 = (char)(4 * *((_BYTE *)v180 + 64)) >> 6;
                    v177 = v56;
                    v175 = v57;
                    if ( v84 )
                    {
                      v58 = (CCpuClippingData::CpuClipRealization *)EffectInternal;
                      v176 = (float *)EffectInternal;
                      v85 = v84 == 1;
LABEL_176:
                      if ( v85 && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v45 + 10) - 1.0) & _xmm) < 0.000081380211 )
                      {
                        v86 = *((float *)v45 + 12);
                        v176 = (float *)v58;
                        v175 = v57;
                        v177 = v56;
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v86 - 0.0) & _xmm) < 0.000081380211
                          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v45 + 13) - 0.0) & _xmm) < 0.000081380211
                          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v45 + 14) - 0.0) & _xmm) < 0.000081380211 )
                        {
                          v60 = 1;
                          v87 = 1;
                          goto LABEL_181;
                        }
                        v177 = v56;
                        v175 = v57;
                        v176 = (float *)v58;
                      }
LABEL_180:
                      v60 = 0;
                      v87 = 3;
LABEL_181:
                      *((_BYTE *)v45 + 64) &= 0xFCu;
                      *((_BYTE *)v45 + 64) |= v87;
LABEL_100:
                      v183 = v58;
                      EffectInternal = v57;
                      v182 = v56;
                      if ( v60 )
                      {
                        *(_OWORD *)v45 = *(_OWORD *)v56;
                        *((_OWORD *)v45 + 1) = *((_OWORD *)v56 + 1);
                        *((_OWORD *)v45 + 2) = *((_OWORD *)v56 + 2);
                        *((_OWORD *)v45 + 3) = *((_OWORD *)v56 + 3);
                        *((_DWORD *)v45 + 16) = *((_DWORD *)v56 + 16);
                        goto LABEL_102;
                      }
                      v72 = (char)(*((_BYTE *)v56 + 64) << 6) >> 6;
                      v181 = (struct CMILMatrix *)((char *)v56 + 64);
                      if ( v72 )
                      {
                        v73 = v72 == 1;
                        goto LABEL_152;
                      }
                      v119 = CMILMatrix::IsTranslate<1>((__int64)v56);
                      v56 = v177;
                      if ( v119
                        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v177 + 12) - 0.0) & _xmm) < 0.000081380211 )
                      {
                        v56 = v182;
                        v58 = v183;
                        v176 = (float *)v183;
                        v57 = (struct CMILMatrix *)EffectInternal;
                        v135 = *((float *)v182 + 13);
                        v175 = EffectInternal;
                        v177 = v182;
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v135 - 0.0) & _xmm) < 0.000081380211
                          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v182 + 14) - 0.0) & _xmm) < 0.000081380211 )
                        {
                          v73 = 1;
                          goto LABEL_238;
                        }
                        v177 = v182;
                        v175 = EffectInternal;
                        v176 = (float *)v183;
                      }
                      else
                      {
                        v58 = (CCpuClippingData::CpuClipRealization *)v176;
                        v57 = (struct CMILMatrix *)v175;
                      }
                      v73 = 0;
LABEL_238:
                      v120 = v181;
                      v45 = v180;
                      v173 = v73;
                      *(_BYTE *)v181 &= 0xFCu;
                      *(_BYTE *)v120 |= (-1 - 2 * v73) & 3;
LABEL_152:
                      v183 = v58;
                      EffectInternal = v57;
                      if ( v73 )
                      {
                        goto LABEL_102;
                      }
                      v74 = (char *)v56 + 65;
                      v75 = (char)(16 * *((_BYTE *)v56 + 65)) >> 6;
                      v185 = (char *)v56 + 65;
                      if ( v75 )
                      {
                        if ( v75 != 1 )
                        {
                          goto LABEL_374;
                        }
                        goto LABEL_155;
                      }
                      if ( CMILMatrix::IsAffine<1>((__int64)v56, 0)
                        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v56 + 8) - 0.0) & _xmm) < 0.000081380211 )
                      {
                        v58 = v183;
                        v176 = (float *)v183;
                        v57 = (struct CMILMatrix *)EffectInternal;
                        v177 = v56;
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v56 + 9) - 0.0) & _xmm) < 0.000081380211 )
                        {
                          *v74 &= ~8u;
                          *v74 |= 4u;
LABEL_155:
                          v179 = v58;
                          v182 = v57;
                          v76 = v56;
                          if ( CMILMatrix::ProducesUniformZ<1>((__int64)v56) )
                          {
                            v175 = v57;
                            v77 = (char)(4 * *(_BYTE *)v181) >> 6;
                            if ( v77 )
                            {
                              v176 = (float *)v179;
                              v78 = v77 == 1;
LABEL_158:
                              if ( v78
                                && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v76 + 10) - 1.0) & _xmm) < 0.000081380211 )
                              {
                                CMILMatrix::Translate(
                                  v180,
                                  *((float *)v76 + 12),
                                  *((float *)v76 + 13),
                                  *((float *)v76 + 14));
                                v45 = v180;
LABEL_161:
                                v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
                                goto LABEL_102;
                              }
LABEL_239:
                              v175 = v57;
                              if ( CMILMatrix::IsTranslate<1>((__int64)v180) )
                              {
                                v121 = v180;
                                v122 = *((float *)v180 + 12);
                                v123 = *((float *)v180 + 13);
                                v124 = *((float *)v180 + 14);
                                *(_OWORD *)v180 = *(_OWORD *)v76;
                                *((_OWORD *)v121 + 1) = *((_OWORD *)v76 + 1);
                                *((_OWORD *)v121 + 2) = *((_OWORD *)v76 + 2);
                                *((_OWORD *)v121 + 3) = *((_OWORD *)v76 + 3);
                                *((_DWORD *)v121 + 16) = *((_DWORD *)v76 + 16);
                                CMILMatrix::PrependTranslate(v121, v122, v123, v124);
                                v45 = v180;
                                v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
                              }
                              else
                              {
                                if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)v76) )
                                {
                                  if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)v180)
                                    && CMILMatrix::IsPure2DUniformZ<1>((__int64)v76) )
                                  {
                                    v154 = *((_DWORD *)v180 + 1);
                                    v155 = *((float *)v180 + 10);
                                    v156 = *((float *)v180 + 14);
                                    v201[0] = *(_DWORD *)v180;
                                    v157 = *((_DWORD *)v180 + 4);
                                    v201[1] = v154;
                                    v158 = *((_DWORD *)v180 + 5);
                                    v201[2] = v157;
                                    v159 = *((_DWORD *)v180 + 12);
                                    v201[3] = v158;
                                    v160 = *((_DWORD *)v180 + 13);
                                    v201[4] = v159;
                                    v161 = *(_DWORD *)v76;
                                    v201[5] = v160;
                                    v162 = *((_DWORD *)v76 + 1);
                                    v200[0] = v161;
                                    v163 = *((_DWORD *)v76 + 4);
                                    v200[1] = v162;
                                    v164 = *((_DWORD *)v76 + 5);
                                    v200[2] = v163;
                                    v165 = *((_DWORD *)v76 + 12);
                                    v200[3] = v164;
                                    v166 = *((_DWORD *)v76 + 13);
                                    v200[4] = v165;
                                    v200[5] = v166;
                                    D2D1::Matrix3x2F::SetProduct(
                                      (D2D1::Matrix3x2F *)v202,
                                      (const struct D2D1::Matrix3x2F *)v201,
                                      (const struct D2D1::Matrix3x2F *)v200);
                                    CMILMatrix::Set2DAffineMatrix(
                                      v167,
                                      v202[0],
                                      v202[1],
                                      v202[2],
                                      v202[3],
                                      v202[4],
                                      v202[5]);
                                    v168 = v176;
                                    v45 = v180;
                                    *((float *)v180 + 10) = v155 * v176[10];
                                    *((float *)v45 + 14) = (float)(v156 * v168[10]) + *((float *)v76 + 14);
                                  }
                                  else
                                  {
                                    v169 = (_OWORD *)Windows::Foundation::Numerics::operator*(
                                                       (__int64)v198,
                                                       (__int128 *)v180,
                                                       (__m128 *)v76);
                                    *(_OWORD *)v45 = *v169;
                                    *((_OWORD *)v45 + 1) = v169[1];
                                    *((_OWORD *)v45 + 2) = v169[2];
                                    *((_OWORD *)v45 + 3) = v169[3];
                                    *((_DWORD *)v45 + 16) = 0;
                                  }
                                  goto LABEL_161;
                                }
                                v138 = *((float *)v76 + 12);
                                v139 = *((float *)v76 + 13);
                                v140 = *((float *)v76 + 14);
                                CMILMatrix::Scale(v180, *(float *)v76, *((float *)v76 + 5), v176[10]);
                                CMILMatrix::Translate(v141, v138, v139, v140);
                                v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
                                v45 = v180;
                              }
LABEL_102:
                              v61 = *(struct CMILMatrix **)(a1 + 40);
                              if ( v61 != v45 )
                              {
                                CVisual::GetRootTransform((CVisual *)a3, v61, 0);
                                CMILMatrix::Multiply(*(CMILMatrix **)(a1 + 40), v180);
                              }
                              goto LABEL_104;
                            }
                            v176 = (float *)v179;
                            if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v76) )
                            {
                              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v76 - 1.0) & _xmm) >= 0.000081380211 )
                              {
                                v57 = v182;
                                v175 = v182;
                                v176 = (float *)v179;
                              }
                              else
                              {
                                v153 = *((float *)v76 + 5);
                                v57 = v182;
                                v176 = (float *)v179;
                                v175 = v182;
                                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v153 - 1.0) & _xmm) < 0.000081380211 )
                                {
                                  v78 = 1;
LABEL_370:
                                  *v152 &= 0xCFu;
                                  *v152 |= (-16 - 32 * v78) & 0x30;
                                  goto LABEL_158;
                                }
                                v175 = v182;
                                v176 = (float *)v179;
                              }
                            }
                            else
                            {
                              v57 = (struct CMILMatrix *)v175;
                            }
                            v78 = 0;
                            goto LABEL_370;
                          }
LABEL_374:
                          v76 = v177;
                          goto LABEL_239;
                        }
                        v76 = v56;
                        v176 = (float *)v183;
                      }
                      else
                      {
                        v57 = (struct CMILMatrix *)v175;
                        v76 = v177;
                      }
                      *v185 |= 0xCu;
                      goto LABEL_239;
                    }
                    v176 = (float *)EffectInternal;
                    IsTranslateAndScaleIgnore = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v180);
                    v45 = v180;
                    if ( IsTranslateAndScaleIgnore )
                    {
                      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v180 - 1.0) & _xmm) >= 0.000081380211 )
                      {
                        v57 = v182;
                        v58 = (CCpuClippingData::CpuClipRealization *)EffectInternal;
                        v175 = v182;
                        v176 = (float *)EffectInternal;
                        v177 = v56;
                      }
                      else
                      {
                        v58 = (CCpuClippingData::CpuClipRealization *)EffectInternal;
                        v151 = *((float *)v180 + 5);
                        v57 = v182;
                        v176 = (float *)EffectInternal;
                        v175 = v182;
                        v177 = v56;
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v151 - 1.0) & _xmm) < 0.000081380211 )
                        {
                          v85 = 1;
LABEL_351:
                          *((_BYTE *)v180 + 64) &= 0xCFu;
                          *((_BYTE *)v45 + 64) |= (-16 - 32 * v85) & 0x30;
                          goto LABEL_176;
                        }
                        v177 = v56;
                        v175 = v182;
                        v176 = (float *)EffectInternal;
                      }
                    }
                    else
                    {
                      v57 = (struct CMILMatrix *)v175;
                      v58 = (CCpuClippingData::CpuClipRealization *)v176;
                    }
                    v85 = 0;
                    goto LABEL_351;
                  }
                  v148 = CMILMatrix::IsAffine<1>((__int64)v45, 0);
                  v45 = v180;
                  if ( v148 && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v180 + 8) - 0.0) & _xmm) < 0.000081380211 )
                  {
                    v58 = v183;
                    v149 = *((float *)v180 + 9);
                    v57 = v182;
                    v176 = (float *)v183;
                    v175 = v182;
                    v177 = v56;
                    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v149 - 0.0) & _xmm) < 0.000081380211 )
                    {
                      *((_BYTE *)v180 + 65) &= ~8u;
                      *((_BYTE *)v45 + 65) |= 4u;
                      goto LABEL_173;
                    }
                    v177 = v56;
                    v175 = v182;
                    v176 = (float *)v183;
                  }
                  else
                  {
                    v58 = (CCpuClippingData::CpuClipRealization *)v176;
                    v57 = (struct CMILMatrix *)v175;
                  }
                  *((_BYTE *)v180 + 65) |= 0xCu;
                  goto LABEL_180;
                }
                if ( !(_DWORD)EffectInternal )
                {
LABEL_335:
                  if ( !v173 || !v174 && !v55 )
                  {
                    goto LABEL_96;
                  }
                }
                v51 = v179;
LABEL_337:
                v45 = v180;
                v56 = v177;
                v57 = (struct CMILMatrix *)v175;
                v58 = (CCpuClippingData::CpuClipRealization *)v176;
                v146 = *((_BYTE *)v180 + 64);
                *((_QWORD *)v180 + 4) = 0LL;
                *((_QWORD *)v45 + 5) = 0LL;
                *((_BYTE *)v45 + 64) = v146 & 0xF0 | 3;
                goto LABEL_97;
              }
LABEL_39:
              v33 = *v28;
              *v28 = 0LL;
              if ( v33 )
              {
                CCpuClippingData::CpuClipRealization::~CpuClipRealization(v33);
                operator delete(v33);
              }
              v34 = (CCpuClippingData::CpuClipRealization **)(a1 + 64);
              goto LABEL_42;
            }
            v37 = (CTransform3D *)*((_QWORD *)EffectInternal + 11);
          }
          if ( v37 )
          {
            v145 = CTransform3D::GetMatrix(v37, (const struct D2D_SIZE_F *)(a3 + 140));
            if ( !CCpuClippingData::IsScopePreservingTransform(v145) )
            {
              v38 = 3;
              goto LABEL_66;
            }
          }
          goto LABEL_58;
        }
        v69 = v182;
        v70 = *((char *)v182 + 64) >> 6;
        if ( v70 )
        {
          if ( v70 == 1 )
          {
LABEL_136:
            *(_OWORD *)&v199.m11 = 0LL;
            if ( (*(int (__fastcall **)(struct CShape *, struct D2D_MATRIX_3X2_F *, struct CMILMatrix *))(*(_QWORD *)v181 + 48LL))(
                   v181,
                   &v199,
                   v69) >= 0
              && (TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite < v199.m11
               || v199.m21 < *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2))
              && (*(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1) < v199.m12
               || v199.m22 < *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3)) )
            {
              v71 = v199.m21 <= v199.m11 || v199.m22 <= v199.m12
                  ? 0.0
                  : (float)(v199.m22 - v199.m12) * (float)(v199.m21 - v199.m11);
              if ( v71 >= (float)CCommonRegistryData::CpuClipAreaThreshold )
              {
                goto LABEL_143;
              }
            }
            goto LABEL_26;
          }
        }
        else
        {
          if ( CMILMatrix::IsAffine<1>((__int64)v182, 1)
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v69 + 1) - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v69 + 4) - 0.0) & _xmm) < 0.000081380211 )
          {
            *((_BYTE *)v69 + 64) &= 0x3Fu;
            *((_BYTE *)v69 + 64) |= 0x40u;
            goto LABEL_136;
          }
          *((_BYTE *)v69 + 64) |= 0xC0u;
        }
        if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)v69) )
        {
          goto LABEL_26;
        }
        goto LABEL_136;
      }
      v173 = 0;
      if ( !*(_BYTE *)(v17 - 8) )
      {
        goto LABEL_229;
      }
      v20 = *(_QWORD *)(a3 + 88);
      v21 = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
      {
        v21 = (_QWORD *)(v20 + 336);
      }
      else
      {
        v108 = *(_QWORD *)(v20 + 232);
        if ( *(int *)v108 < 0 )
        {
          v109 = *(unsigned int *)(v108 + 4);
          v110 = (_BYTE *)(v108 + 8);
          for ( i = 0LL; (unsigned int)i < (unsigned int)v109; ++v110 )
          {
            if ( *v110 == 1 )
            {
              break;
            }
            i = (unsigned int)(i + 1);
          }
          v112 = (unsigned int)i >= (unsigned int)v109
               ? 0LL
               : (_QWORD **)(v109 + 15 + v108 + 8 * i - (((_BYTE)v109 + 15) & 7));
          v113 = *v112;
          if ( v113 )
          {
            v114 = (_QWORD *)*v113;
            if ( (_QWORD *)*v113 != v113 )
            {
              while ( (const struct CVisualTree *)v114[4] != a2 )
              {
                v114 = (_QWORD *)*v114;
                if ( v114 == v113 )
                {
                  goto LABEL_10;
                }
              }
              v21 = v114 - 45;
            }
          }
        }
      }
LABEL_10:
      if ( v21[13] > *(_QWORD *)(a1 + 16) )
      {
        *(_BYTE *)(a1 + 73) = 1;
      }
      v22 = 0LL;
      if ( a3 == *((_QWORD *)a2 + 8) )
      {
        goto LABEL_19;
      }
      v23 = *(_DWORD **)(a3 + 232);
      if ( (*v23 & 0x1000000) != 0 )
      {
        v128 = (unsigned int)v23[1];
        v129 = v23 + 2;
        for ( j = 0LL; (unsigned int)j < (unsigned int)v128; ++v129 )
        {
          if ( *v129 == 8 )
          {
            break;
          }
          j = (unsigned int)(j + 1);
        }
        if ( (unsigned int)j >= (unsigned int)v128 )
        {
          v131 = 0LL;
        }
        else
        {
          v131 = (_QWORD **)((char *)v23 + v128 + 8 * j - (((_BYTE)v128 + 15) & 7) + 15);
        }
        v132 = *v131;
        if ( v132 )
        {
          v22 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v132 + 184LL))(*v132);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
      {
        v24 = (_QWORD *)(a3 + 336);
      }
      else
      {
        v101 = *(_QWORD *)(a3 + 232);
        if ( *(int *)v101 >= 0 )
        {
          goto LABEL_19;
        }
        v102 = *(unsigned int *)(v101 + 4);
        v103 = (_BYTE *)(v101 + 8);
        for ( k = 0LL; (unsigned int)k < (unsigned int)v102; ++v103 )
        {
          if ( *v103 == 1 )
          {
            break;
          }
          k = (unsigned int)(k + 1);
        }
        v105 = (unsigned int)k >= (unsigned int)v102
             ? 0LL
             : (_QWORD **)(v102 + 15 + v101 + 8 * k - (((_BYTE)v102 + 15) & 7));
        v106 = *v105;
        if ( !v106 )
        {
          goto LABEL_19;
        }
        v107 = (_QWORD *)*v106;
        if ( (_QWORD *)*v106 == v106 )
        {
          goto LABEL_19;
        }
        while ( 1 )
        {
          v24 = v107 - 45;
          if ( (const struct CVisualTree *)v107[4] == a2 )
          {
            break;
          }
          v107 = (_QWORD *)*v107;
          if ( v107 == v106 )
          {
            goto LABEL_19;
          }
        }
      }
      if ( v24 && v24[32] != *(_QWORD *)(*(_QWORD *)(v24[33] + 16LL) + 496LL) && v22 )
      {
        v197 = 0;
        WorldTransform = CVisual::GetWorldTransform(v22, a2, 0, (struct CMILMatrix *)v196, 0LL, 0LL);
        v134 = WorldTransform;
        if ( WorldTransform < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            260LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
            (const char *)(unsigned int)WorldTransform);
          return v134;
        }
        CMILMatrix::Multiply((CMILMatrix *)v196, (const struct CMILMatrix *)(*((_QWORD *)a4 + 1) - 152LL));
        if ( !CCpuClippingData::CalcScopeTransformFromWorld(
                (const struct CMILMatrix *)(*((_QWORD *)a4 + 1) - 84LL),
                (const struct CMILMatrix *)v196,
                (struct CMILMatrix *)v194)
          || !CCpuClippingData::IsScopePreservingTransform((const struct CMILMatrix *)v194) )
        {
          v18 = 0LL;
LABEL_21:
          v19 = v21 + 11;
          if ( v21 == (_QWORD *)-88LL )
          {
            goto LABEL_229;
          }
          goto LABEL_22;
        }
        v18 = (struct CMILMatrix *)v194;
LABEL_20:
        v177 = v18;
        goto LABEL_21;
      }
LABEL_19:
      v18 = (struct CMILMatrix *)v21[16];
      goto LABEL_20;
    }
  }
  if ( !*(_QWORD *)(a1 + 64) )
  {
    return 0LL;
  }
  updated = CCpuClippingData::UpdateOnlyCpuClipRealization(
              (CCpuClippingData::CpuClipRealization **)a1,
              a2,
              (CVisual **)a3,
              a4,
              v12,
              v10,
              a8);
  v137 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    196LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
    (const char *)(unsigned int)updated);
  return v137;
}
