/*
 * XREFs of ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$IsEqualTo@$0A@@CMILMatrix@@AEBA_NAEBV0@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??3@YAXPEAX@Z
 *     ??R?$default_delete@VCOcclusionInfo@@@std@@QEBAXPEAVCOcclusionInfo@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetLightAtNoRef@CVisual@@QEBAPEAVCCompositionLight@@IW4LightBehavior@@@Z
 *     ?GetLightsCount@CVisual@@QEBAIW4LightBehavior@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasProtectedContent@CVisual@@QEBA_NXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?IntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsOpaque@CFilterEffect@@QEAA_NPEBVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMidManipulationPropertyChange@CVisual@@AEAAXPEBVCMILMatrix@@@Z
 *     ?Push@CLightStack@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 *     ?reserve_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COcclusionContext::PreSubgraph(COcclusionContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v3; // rdi
  bool v4; // zf
  __int64 v6; // rax
  _QWORD *v8; // r14
  __int64 v9; // r8
  __int64 *v10; // r8
  __int64 *v11; // r15
  void **j; // rax
  void *v13; // r13
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 k; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned int v19; // r12d
  __int64 v20; // r15
  _BYTE *v21; // rbx
  struct CComposition *v22; // r8
  float *v23; // r9
  __int64 v24; // rax
  float *v25; // rdx
  char v26; // bl
  __int64 n; // rcx
  unsigned int v28; // eax
  int v29; // eax
  int v30; // eax
  CMILMatrix *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  float v34; // xmm5_4
  float v35; // xmm7_4
  float v36; // xmm8_4
  float v37; // xmm1_4
  int v38; // eax
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm6_4
  float v42; // xmm3_4
  float v43; // xmm5_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  unsigned __int64 v46; // rdx
  float v47; // xmm4_4
  float v48; // xmm3_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  bool v51; // r14
  _DWORD *v52; // rdx
  char v53; // al
  float v54; // xmm7_4
  __int64 v55; // rax
  float v56; // xmm1_4
  _BYTE *v57; // r14
  _DWORD *v58; // r8
  __int64 v59; // rax
  __int64 **v60; // r14
  void *v61; // rbx
  unsigned int v62; // eax
  _OWORD *v63; // r13
  CVisual *v64; // r15
  __int64 v65; // rax
  __int64 v66; // rcx
  int *v67; // r9
  _QWORD *v68; // rbx
  _DWORD *v69; // rdx
  CVisual *v70; // r14
  _QWORD *v71; // rdx
  __int64 v72; // r13
  __int64 *v73; // rax
  __int64 v74; // rcx
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  _BYTE *v77; // r15
  CGeometry *v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  bool v81; // al
  DWORD v82; // r12d
  __int64 v84; // rax
  __int64 v85; // rbx
  unsigned __int8 v86; // dl
  __int64 v87; // rax
  void *v88; // rbx
  signed __int32 v89; // r8d
  __int64 v90; // rcx
  __int128 v91; // xmm1
  __int64 v92; // rdx
  int v93; // eax
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  unsigned int v96; // eax
  const struct CMILMatrix *v97; // r12
  struct CMILMatrix *v98; // rax
  _BOOL8 v99; // r8
  _BYTE *v100; // r9
  _DWORD *v101; // rdx
  __int64 v102; // rcx
  _BYTE *v103; // r8
  unsigned int nn; // eax
  _QWORD *v105; // r8
  __int64 v106; // r15
  _LIST_ENTRY *v107; // rbx
  _LIST_ENTRY **p_Blink; // r11
  __int64 v109; // rax
  __int64 v110; // r11
  __int64 v111; // rax
  __int128 v112; // xmm1
  __int128 v113; // xmm0
  __int128 v114; // xmm1
  int v115; // eax
  signed __int32 v116; // eax
  __int64 v117; // rcx
  void (__fastcall ***v118)(void *, __int64); // rcx
  bool v119; // bl
  CGeometry *v120; // rcx
  signed __int32 ShapeData; // eax
  __int64 v122; // rcx
  __int64 v123; // rcx
  signed __int32 v124; // ebx
  signed __int32 v125; // eax
  int v126; // eax
  __int128 v127; // xmm0
  __int64 v128; // rcx
  __int64 v129; // rax
  void *v130; // rbx
  signed __int32 v131; // r12d
  unsigned int v132; // eax
  __int64 v133; // rcx
  __int64 v134; // rcx
  DWORD v135; // r12d
  int v136; // eax
  __int128 v137; // xmm0
  __int64 v138; // rcx
  __int64 v139; // rax
  void *v140; // rbx
  signed __int32 v141; // r12d
  unsigned int v142; // eax
  __int64 v143; // rcx
  __int64 v144; // rax
  void *v145; // rbx
  signed __int32 v146; // r8d
  unsigned int v147; // eax
  __int64 v148; // rcx
  __int64 v149; // rax
  void *v150; // rbx
  unsigned int v151; // eax
  bool IsEqual; // al
  __int64 v153; // rdx
  __int64 *v154; // rcx
  __int64 v155; // rax
  _QWORD *v156; // r10
  _QWORD *v157; // r11
  _QWORD *v158; // rbx
  __int64 v159; // rax
  _BYTE *v160; // rcx
  __int64 ii; // rdx
  _QWORD *v162; // rdx
  __int64 v163; // rdx
  __int64 v164; // r8
  __int64 v165; // rax
  _BYTE *v166; // rcx
  __int64 i; // rdx
  _QWORD **v168; // rdx
  _QWORD *v169; // rax
  _QWORD *v170; // rcx
  __int64 v171; // r8
  __int64 v172; // rax
  __int64 jj; // rdx
  __int64 **v174; // rdx
  __int64 *v175; // rax
  __int64 v176; // r8
  __int64 v177; // rax
  _BYTE *v178; // rcx
  __int64 mm; // rdx
  _QWORD **v180; // rdx
  _QWORD *v181; // rax
  _QWORD *v182; // rcx
  unsigned int Slot; // eax
  __int64 v184; // r10
  __int64 v185; // rcx
  _QWORD **v186; // rdx
  _QWORD *v187; // rax
  _QWORD *v188; // rcx
  __int64 **TreeData; // rax
  int v190; // edx
  __int64 *v191; // r13
  int v192; // r12d
  unsigned int i1; // r15d
  _QWORD *v194; // rcx
  _BYTE *LightAtNoRef; // rax
  __int64 v196; // r14
  signed __int32 v197; // eax
  _QWORD *v198; // rdx
  __int64 v199; // r8
  __int64 v200; // r8
  _BYTE *v201; // rbx
  struct CEffect *v202; // rax
  struct CEffect *EffectInternal; // rbx
  __int64 v204; // rcx
  _BYTE *v205; // r9
  __int64 kk; // r8
  _QWORD **v207; // r8
  CFilterEffect *v208; // rbx
  unsigned int v209; // r14d
  signed __int32 v210; // eax
  __int64 v211; // rcx
  unsigned __int64 v212; // rcx
  void *v213; // rbx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *m; // rcx
  unsigned int v216; // r14d
  signed __int32 v217; // eax
  __int64 v218; // rcx
  unsigned __int64 v219; // rax
  void *v220; // rbx
  unsigned int v221; // r14d
  signed __int32 v222; // eax
  __int64 v223; // rcx
  unsigned __int64 v224; // rax
  void *v225; // rbx
  unsigned int v226; // r14d
  signed __int32 v227; // eax
  __int64 v228; // rcx
  unsigned __int64 v229; // rax
  void *v230; // rbx
  unsigned int v231; // r14d
  signed __int32 v232; // eax
  __int64 v233; // rcx
  unsigned __int64 v234; // rax
  void *v235; // rbx
  unsigned int v236; // r14d
  signed __int32 v237; // eax
  void *v238; // rbx
  bool IsOpaque; // al
  HANDLE ProcessHeap; // rax
  __int128 v241; // xmm1
  HANDLE v242; // rax
  __int64 v243; // rcx
  HANDLE v244; // rax
  __int64 v245; // rcx
  HANDLE v246; // rax
  __int64 v247; // rcx
  HANDLE v248; // rax
  int v249; // eax
  HANDLE v250; // rax
  bool v251; // [rsp+30h] [rbp-D0h]
  int v252; // [rsp+34h] [rbp-CCh]
  DWORD v253; // [rsp+34h] [rbp-CCh]
  bool v254; // [rsp+38h] [rbp-C8h] BYREF
  char v255; // [rsp+39h] [rbp-C7h] BYREF
  bool v256; // [rsp+3Ah] [rbp-C6h] BYREF
  char v257; // [rsp+3Bh] [rbp-C5h]
  void *v258[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct CVisualTree *v259; // [rsp+50h] [rbp-B0h]
  __int64 v260; // [rsp+58h] [rbp-A8h] BYREF
  float v261; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v262; // [rsp+70h] [rbp-90h] BYREF
  __int128 v263; // [rsp+80h] [rbp-80h]
  __int128 v264; // [rsp+90h] [rbp-70h]
  __int128 v265; // [rsp+A0h] [rbp-60h]
  int v266; // [rsp+B0h] [rbp-50h]
  float v267[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v268[64]; // [rsp+110h] [rbp+10h] BYREF
  int v269; // [rsp+150h] [rbp+50h]
  _BYTE v270[64]; // [rsp+160h] [rbp+60h] BYREF
  int v271; // [rsp+1A0h] [rbp+A0h]
  void *v272[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v273; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v274; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v275; // [rsp+1E0h] [rbp+E0h]
  void *retaddr; // [rsp+268h] [rbp+168h]

  v3 = *((_QWORD *)this + 9);
  v4 = *((_DWORD *)this + 358) == 0;
  v261 = *((float *)this + 358);
  v6 = *(_QWORD *)a2;
  v251 = v4;
  v272[0] = a3;
  v259 = a2;
  v8 = 0LL;
  v252 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v6 + 184))(a2) )
  {
    v8 = (_QWORD *)(v3 + 336);
  }
  else
  {
    v164 = *(_QWORD *)(v3 + 232);
    if ( *(int *)v164 < 0 )
    {
      v165 = *(unsigned int *)(v164 + 4);
      v166 = (_BYTE *)(v164 + 8);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v165; ++v166 )
      {
        if ( *v166 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v168 = (unsigned int)i >= (unsigned int)v165
           ? 0LL
           : (_QWORD **)(v164 + v165 + 15 + 8 * i - (((_BYTE)v165 + 15) & 7));
      v169 = *v168;
      if ( *v168 )
      {
        v170 = (_QWORD *)*v169;
        if ( (_QWORD *)*v169 != v169 )
        {
          while ( (const struct CVisualTree *)v170[4] != a2 )
          {
            v170 = (_QWORD *)*v170;
            if ( v170 == v169 )
            {
              goto LABEL_3;
            }
          }
          v8 = v170 - 45;
        }
      }
    }
  }
LABEL_3:
  v9 = *((_QWORD *)this + 177);
  if ( v9 )
  {
    v10 = (__int64 *)(v9 + 1888);
  }
  else
  {
    v10 = (__int64 *)&CBackdropVisualImageKey::sc_NoBVIKey;
  }
  v11 = v8 + 25;
  for ( j = (void **)v8[25]; ; ++j )
  {
    if ( j == (void **)v8[26] )
    {
      goto LABEL_255;
    }
    v13 = *j;
    v14 = *v10;
    v258[0] = v13;
    if ( *((_QWORD *)v13 + 1) == v14 && *((_QWORD *)v13 + 2) == v10[1] )
    {
      break;
    }
  }
  if ( v13 )
  {
    v15 = v8 + 33;
LABEL_11:
    *((_BYTE *)v13 + 25) = 10;
    goto LABEL_12;
  }
LABEL_255:
  v15 = v8 + 33;
  (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *))(*(_QWORD *)v8[33] + 344LL))(v8[33], &v260, v10);
  v13 = (void *)v260;
  v153 = (__int64)(v8[26] - v8[25]) >> 3;
  v258[0] = (void *)v260;
  v154 = detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::reserve_region(
           (detail::liberal_expansion_policy *)(v8 + 25),
           v153);
  v155 = v260;
  v260 = 0LL;
  *v154 = v155;
  if ( v260 )
  {
    std::default_delete<COcclusionInfo>::operator()((__int64)v154, (__int64 (__fastcall ***)(_QWORD, __int64))v260);
  }
  if ( v13 )
  {
    goto LABEL_11;
  }
LABEL_12:
  k = *(_QWORD *)(*v15 + 16LL);
  v17 = *(_QWORD *)(k + 496);
  if ( v8[30] != v17 )
  {
    v8[30] = v17;
    v18 = *v11;
    while ( v18 != v8[26] )
    {
      k = *(_QWORD *)v18;
      if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) == CBackdropVisualImageKey::sc_NoBVIKey
        && *(_QWORD *)(k + 16) == qword_1803E9F48
        || (v4 = *(_BYTE *)(k + 25) == 1, --*(_BYTE *)(k + 25), !v4) )
      {
        v18 += 8LL;
      }
      else
      {
        v85 = (v18 - *v11) >> 3;
        detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
          v8 + 25,
          v85,
          1LL);
        v18 = *v11 + 8 * v85;
      }
    }
  }
  v4 = *((_QWORD *)this + 177) == 0LL;
  v19 = -1;
  v20 = *((_QWORD *)this + 10);
  *(_QWORD *)&v273 = v20;
  if ( v4 )
  {
    goto LABEL_19;
  }
  v106 = *((_QWORD *)this + 2);
  v107 = *(_LIST_ENTRY **)(*(_QWORD *)(v106 + 8) - 8LL);
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v107->Flink[11].Blink)(v107) )
  {
    p_Blink = (_LIST_ENTRY **)(v3 + 336);
LABEL_184:
    if ( p_Blink )
    {
      for ( k = (__int64)p_Blink[21]; (_LIST_ENTRY *)k != p_Blink[22]; k += 8LL )
      {
        v198 = *(_QWORD **)v106;
        v199 = *(_QWORD *)(*(_QWORD *)k + 1792LL);
        if ( (((*(_QWORD *)(v106 + 8) - *(_QWORD *)v106) ^ (*(_QWORD *)(*(_QWORD *)k + 1800LL) - v199)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
        {
          v200 = v199 - (_QWORD)v198;
          while ( (_QWORD *)((char *)v198 + v200) != *(_QWORD **)(*(_QWORD *)k + 1800LL) )
          {
            if ( *(_QWORD *)((char *)v198 + v200) != *v198 || *(_QWORD *)((char *)v198 + v200 + 8) != v198[1] )
            {
              goto LABEL_428;
            }
            v198 += 2;
          }
          *(_QWORD *)(*(_QWORD *)k + 1984LL) = p_Blink[33][1].Flink[31].Flink;
          v109 = *(_QWORD *)k;
          goto LABEL_188;
        }
LABEL_428:
        ;
      }
    }
    goto LABEL_187;
  }
  TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v3);
  if ( TreeDataListHead )
  {
    for ( m = TreeDataListHead->Flink; m != TreeDataListHead; m = m->Flink )
    {
      p_Blink = &m[-23].Blink;
      if ( m[2].Flink == v107 )
      {
        goto LABEL_184;
      }
    }
  }
LABEL_187:
  k = 0LL;
  v109 = 0LL;
LABEL_188:
  v110 = *((_QWORD *)this + 177);
  if ( v109 == v110 )
  {
    v201 = v272[0];
    v81 = v251;
    v82 = 0;
    *((_BYTE *)this + 1424) = 1;
    *v201 = 0;
    goto LABEL_128;
  }
  if ( !*((_BYTE *)this + 1424) )
  {
    v156 = *(_QWORD **)(v110 + 1960);
    v157 = *(_QWORD **)(v110 + 1968);
    if ( v156 == v157 )
    {
LABEL_264:
      v81 = v251;
      v82 = 0;
      *(_BYTE *)v272[0] = 0;
      goto LABEL_128;
    }
    v158 = (_QWORD *)*((_QWORD *)this + 2);
    while ( 1 )
    {
      if ( v3 == *v156 )
      {
        k = v156[1];
        if ( (((v156[2] - k) ^ (v158[1] - *v158)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
        {
          break;
        }
      }
LABEL_263:
      v156 += 8;
      if ( v156 == v157 )
      {
        goto LABEL_264;
      }
    }
    v163 = *v158 - k;
    while ( k + v163 != v158[1] )
    {
      if ( *(_QWORD *)(k + v163) != *(_QWORD *)k || *(_QWORD *)(v163 + k + 8) != *(_QWORD *)(k + 8) )
      {
        goto LABEL_263;
      }
      k += 16LL;
    }
  }
  v20 = v273;
  v13 = v258[0];
LABEL_19:
  if ( !v13 )
  {
    v82 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(k, 0LL, 0, 0x8007000E, 0x10Eu, 0LL);
    return v82;
  }
  *((_BYTE *)v13 + 24) &= 0xF0u;
  v21 = v272[0];
  v22 = g_pComposition;
  *((_DWORD *)v13 + 7) = *((_DWORD *)this + 357);
  *v21 = 1;
  if ( *((_BYTE *)v22 + 1274) )
  {
    if ( !CVisual::HasProtectedContent((CVisual *)v3) )
    {
      v22 = g_pComposition;
      goto LABEL_21;
    }
    v81 = v251;
    v82 = 0;
    *v21 = 0;
LABEL_128:
    if ( !v81 )
    {
      ++*((_DWORD *)this + 358);
    }
    return v82;
  }
LABEL_21:
  v23 = (float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v24 = *((_QWORD *)v259 + 8);
  if ( v3 == v24 )
  {
    if ( v24 )
    {
      v25 = (float *)((char *)v259 + 72);
    }
    else
    {
      v25 = (float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    }
  }
  else
  {
    v25 = (float *)(v3 + 148);
  }
  v26 = 0;
  n = (unsigned int)(v25[5] <= v25[4]) + 1;
  if ( v25[2] > *v25 )
  {
    n = v25[5] <= v25[4];
  }
  v28 = n + 1;
  if ( v25[3] > v25[1] )
  {
    v28 = n;
  }
  if ( v28 > 1 )
  {
LABEL_134:
    v19 = 0;
    goto LABEL_135;
  }
  v29 = *((_DWORD *)this + 368);
  if ( !v29 || (n = (unsigned int)(v29 - 1), (v19 = *(_DWORD *)(*((_QWORD *)this + 186) + 4 * n)) != 0) )
  {
    v30 = *((_DWORD *)this + 8);
    v275 = 0LL;
    v274 = 0LL;
    if ( v30 )
    {
      v31 = (CMILMatrix *)(*((_QWORD *)this + 6) + 68LL * (unsigned int)(v30 - 1));
    }
    else
    {
      v31 = (CMILMatrix *)&CMILMatrix::Identity;
    }
    v32 = *((_QWORD *)this + 1);
    v33 = *(_QWORD *)(v32 + 64);
    if ( v3 == v33 )
    {
      if ( v33 )
      {
        v23 = (float *)(v32 + 72);
      }
    }
    else
    {
      v23 = (float *)(v3 + 148);
    }
    CMILMatrix::Transform3DBoundsHelper<1>(v31, v23, (float *)&v274);
    v34 = *(float *)&v274;
    v35 = *((float *)&v274 + 2);
    if ( *((float *)&v274 + 2) > *(float *)&v274 )
    {
      v36 = *((float *)&v274 + 3);
      v37 = *((float *)&v274 + 1);
      if ( *((float *)&v274 + 3) > *((float *)&v274 + 1) )
      {
        v38 = *((_DWORD *)this + 36);
        if ( v38 )
        {
          v274 = *(_OWORD *)(*((_QWORD *)this + 20) + 16LL * (unsigned int)(v38 - 1));
          v39 = *(float *)&v274;
          if ( v34 > *(float *)&v274 )
          {
            v39 = v34;
          }
          v40 = *((float *)&v274 + 1);
          v41 = *((float *)&v274 + 1);
          if ( v37 > *((float *)&v274 + 1) )
          {
            v40 = v37;
            v41 = v37;
          }
          v42 = *((float *)&v274 + 2);
          v43 = *((float *)&v274 + 2);
          if ( *((float *)&v274 + 2) > v35 )
          {
            v42 = v35;
            v43 = v35;
          }
          v44 = *((float *)&v274 + 3);
          v45 = *((float *)&v274 + 3);
          if ( *((float *)&v274 + 3) > v36 )
          {
            v44 = v36;
            v45 = v36;
          }
          v36 = v45;
          if ( v43 <= v39 || v44 <= v41 )
          {
            v42 = 0.0;
            v40 = 0.0;
            v39 = 0.0;
            v36 = 0.0;
          }
          v34 = v39;
          v37 = v40;
          v35 = v42;
        }
        v46 = *((_QWORD *)this + 128);
        for ( n = 0LL; (unsigned int)n < v46; n = (unsigned int)(n + 1) )
        {
          if ( ((v19 >> n) & 1) != 0 )
          {
            v47 = v34;
            if ( *((float *)this + 4 * (unsigned int)n + 258) > v34 )
            {
              v47 = *((float *)this + 4 * (unsigned int)n + 258);
            }
            v48 = v37;
            if ( *((float *)this + 4 * (unsigned int)n + 259) > v37 )
            {
              v48 = *((float *)this + 4 * (unsigned int)n + 259);
            }
            v49 = v35;
            if ( v35 > *((float *)this + 4 * (unsigned int)n + 260) )
            {
              v49 = *((float *)this + 4 * (unsigned int)n + 260);
            }
            v50 = v36;
            if ( v36 > *((float *)this + 4 * (unsigned int)n + 261) )
            {
              v50 = *((float *)this + 4 * (unsigned int)n + 261);
            }
            if ( v49 <= v47 || v50 <= v48 )
            {
              v48 = 0.0;
              v47 = 0.0;
              v49 = 0.0;
              v50 = 0.0;
            }
            if ( v49 > v47 && v50 > v48 )
            {
              goto LABEL_62;
            }
            v19 &= ~(1 << n);
          }
        }
      }
    }
    v22 = g_pComposition;
    goto LABEL_134;
  }
LABEL_135:
  if ( *((_BYTE *)this + 1206) )
  {
LABEL_62:
    if ( v261 != 0.0 )
    {
      goto LABEL_86;
    }
    if ( (*(_BYTE *)(v3 + 102) & 2) != 0
      || (*(_DWORD *)(v3 + 96) & 0x100) == 0
      || (*(_BYTE *)(v3 + 101) & 0x18) != 0
      || ((*(_DWORD *)(v3 + 200) - 2) & 0xFFFFFFFD) == 0 )
    {
      goto LABEL_181;
    }
    if ( *(_DWORD *)(v3 + 108) == 1 )
    {
      v26 = 1;
    }
    v51 = v20 && *(_DWORD *)(v20 + 108) == 1;
    if ( !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 216LL))(v3) )
    {
      v52 = *(_DWORD **)(v3 + 232);
      if ( (*v52 & 0x400000) == 0 )
      {
LABEL_74:
        v53 = 0;
LABEL_75:
        if ( v26 )
        {
          if ( v51 )
          {
            if ( v53 )
            {
              goto LABEL_181;
            }
          }
          else if ( (unsigned int)CPtrArrayBase::GetCount((CPtrArrayBase *)(v3 + 80)) )
          {
            goto LABEL_181;
          }
        }
        v54 = *(float *)&FLOAT_1_0;
        if ( (*v52 & 0x400000) != 0 )
        {
          EffectInternal = CVisual::GetEffectInternal((CVisual *)v3);
          if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                 EffectInternal,
                 58LL) )
          {
            v54 = *((float *)EffectInternal + 20);
          }
        }
        if ( fminf(1.0, fmaxf(v54, 0.0)) >= 1.0 )
        {
          if ( v3 == *((_QWORD *)v259 + 8) )
          {
            goto LABEL_494;
          }
          v55 = *(_QWORD *)(v3 + 224);
          if ( (*(_DWORD *)(v55 + 4) & 0x8000000) != 0 )
          {
            v190 = *(_DWORD *)(v55 + 12);
            n = v55 + 12;
            if ( (v190 & 0x7F000000) != 0x5000000 )
            {
              do
              {
                n += (v190 & 0xFFFFFF) + 4LL;
                v190 = *(_DWORD *)n;
              }
              while ( (*(_DWORD *)n & 0x7F000000) != 0x5000000 );
            }
            v261 = *(float *)(n + 4);
            v56 = v261;
          }
          else
          {
            v56 = *(float *)&FLOAT_1_0;
          }
          if ( fminf(1.0, fmaxf(v56, 0.0)) >= 1.0 )
          {
LABEL_494:
            if ( !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 216LL))(v3) )
            {
              if ( (**(_DWORD **)(v3 + 232) & 0x400000) == 0
                || (v208 = CVisual::GetEffectInternal((CVisual *)v3),
                    !(*(unsigned __int8 (__fastcall **)(CFilterEffect *, __int64))(*(_QWORD *)v208 + 56LL))(v208, 61LL))
                || (IsOpaque = CFilterEffect::IsOpaque(v208, (const struct CVisual *)v3)) )
              {
                if ( !(*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v259 + 184LL))(v259) )
                {
                  TreeData = CVisual::FindTreeData((CVisual *)v3, v259);
                  if ( TreeData )
                  {
                    n = TreeData[33][2];
                    if ( TreeData[32] != *(__int64 **)(n + 496) )
                    {
                      goto LABEL_86;
                    }
                    goto LABEL_181;
                  }
                }
                n = v251;
LABEL_86:
                v57 = v272[0];
                goto LABEL_87;
              }
            }
          }
        }
LABEL_181:
        v251 = 0;
        goto LABEL_86;
      }
      v202 = CVisual::GetEffectInternal((CVisual *)v3);
      if ( !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v202 + 56LL))(v202, 61LL) )
      {
        v52 = *(_DWORD **)(v3 + 232);
        goto LABEL_74;
      }
    }
    v52 = *(_DWORD **)(v3 + 232);
    v53 = 1;
    goto LABEL_75;
  }
  v251 = 0;
  v84 = 0LL;
  if ( v22 )
  {
    v84 = *((_QWORD *)v22 + 62);
  }
  v4 = v8[29] == v84;
  v57 = v272[0];
  if ( !v4 )
  {
    *(_BYTE *)v272[0] = 0;
  }
LABEL_87:
  v58 = *(_DWORD **)(v3 + 232);
  if ( (*v58 & 0x2000000) != 0 )
  {
    goto LABEL_271;
  }
  n = *(unsigned int *)(*(_QWORD *)(v3 + 224) + 4LL);
  if ( (n & 0x2000000) != 0 || (n & 0x4000000) != 0 )
  {
    goto LABEL_271;
  }
  if ( (*v58 & 0x400000) != 0 )
  {
    v159 = (unsigned int)v58[1];
    v160 = v58 + 2;
    for ( ii = 0LL; (unsigned int)ii < (unsigned int)v159; ++v160 )
    {
      if ( *v160 == 10 )
      {
        break;
      }
      ii = (unsigned int)(ii + 1);
    }
    v162 = (unsigned int)ii >= (unsigned int)v159
         ? 0LL
         : (_QWORD *)((char *)v58 + v159 + 8 * ii - (((_BYTE)v159 + 15) & 7) + 15);
    if ( *v162 && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v162 + 56LL))(*v162, 61LL) )
    {
      goto LABEL_271;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 56LL))(v3, 93LL)
    && (*(_QWORD *)(v3 + 712) || *(_QWORD *)(v3 + 704)) )
  {
LABEL_271:
    ++*((_DWORD *)this + 359);
    *((_BYTE *)this + 1206) = 0;
  }
  if ( *v57 != 1 )
  {
    goto LABEL_126;
  }
  v59 = *((unsigned int *)this + 369);
  v60 = 0LL;
  v61 = 0LL;
  v272[0] = 0LL;
  if ( *((_DWORD *)this + 368) == (_DWORD)v59 )
  {
    v216 = 2 * v59;
    if ( (unsigned __int64)(2 * v59) > 0xFFFFFFFF )
    {
      v60 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(n, 0LL, 0, 0x80070216, 0x64u, 0LL);
      goto LABEL_97;
    }
    if ( v216 <= 0x40 )
    {
      v216 = 64;
    }
    v217 = HrMalloc(4uLL, v216, v272);
    if ( v217 < 0 )
    {
      v60 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(v218, 0LL, 0, v217, 0x6Bu, 0LL);
      v61 = v272[0];
      goto LABEL_97;
    }
    v219 = 4LL * *((unsigned int *)this + 368);
    if ( v219 > 0xFFFFFFFF )
    {
      v60 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(v218, 0LL, 0, 0x80070216, 0x6Du, 0LL);
      v61 = v272[0];
      goto LABEL_97;
    }
    v220 = v272[0];
    memcpy_0(v272[0], *((const void **)this + 186), (unsigned int)v219);
    operator delete(*((void **)this + 186));
    *((_DWORD *)this + 369) = v216;
    v60 = 0LL;
    *((_QWORD *)this + 186) = v220;
    v61 = 0LL;
  }
  *(_DWORD *)(*((_QWORD *)this + 186) + 4LL * *((unsigned int *)this + 368)) = v19;
  v62 = *((_DWORD *)this + 374);
  if ( v62 <= ++*((_DWORD *)this + 368) )
  {
    v62 = *((_DWORD *)this + 368);
  }
  *((_DWORD *)this + 374) = v62;
LABEL_97:
  if ( v61 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v61);
  }
  *((_BYTE *)v13 + 24) |= 1u;
  if ( v19 || *((_BYTE *)this + 1206) )
  {
    v63 = v268;
    v64 = (CVisual *)*((_QWORD *)this + 9);
    if ( !*(_QWORD *)(v3 + 248) )
    {
      v63 = 0LL;
    }
    v272[0] = v63;
    v266 = 0;
    v65 = *(_QWORD *)v259;
    v269 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(v65 + 184))(v259) )
    {
      v68 = (_QWORD *)((char *)v64 + 336);
    }
    else
    {
      v171 = *((_QWORD *)v64 + 29);
      if ( *(int *)v171 >= 0 )
      {
        goto LABEL_452;
      }
      v172 = *(unsigned int *)(v171 + 4);
      v66 = v171 + 8;
      for ( jj = 0LL; (unsigned int)jj < (unsigned int)v172; ++v66 )
      {
        if ( *(_BYTE *)v66 == 1 )
        {
          break;
        }
        jj = (unsigned int)(jj + 1);
      }
      if ( (unsigned int)jj >= (unsigned int)v172 )
      {
        v174 = 0LL;
      }
      else
      {
        v66 = v172 + 15;
        v174 = (__int64 **)(v171 + v172 + 15 + 8 * jj - (((_BYTE)v172 + 15) & 7));
      }
      v175 = *v174;
      if ( !*v174 )
      {
        goto LABEL_452;
      }
      v66 = *v175;
      if ( (__int64 *)*v175 == v175 )
      {
        goto LABEL_452;
      }
      while ( 1 )
      {
        v68 = (_QWORD *)(v66 - 360);
        if ( *(struct CVisualTree **)(v66 + 32) == v259 )
        {
          break;
        }
        v66 = *(_QWORD *)v66;
        if ( (__int64 *)v66 == v175 )
        {
          goto LABEL_452;
        }
      }
    }
    if ( v68 )
    {
      v257 = 0;
      if ( v64 == *((CVisual **)v259 + 8) )
      {
        goto LABEL_272;
      }
      v69 = (_DWORD *)*((_QWORD *)v64 + 29);
      v70 = 0LL;
      if ( (*v69 & 0x1000000) != 0 )
      {
        v204 = (unsigned int)v69[1];
        v205 = v69 + 2;
        for ( kk = 0LL; (unsigned int)kk < (unsigned int)v204; ++v205 )
        {
          if ( *v205 == 8 )
          {
            break;
          }
          kk = (unsigned int)(kk + 1);
        }
        if ( (unsigned int)kk >= (unsigned int)v204 )
        {
          v207 = 0LL;
        }
        else
        {
          v207 = (_QWORD **)((char *)v69 + v204 + 8 * kk - (((_BYTE)v204 + 15) & 7) + 15);
        }
        if ( *v207 )
        {
          v70 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD **, _BYTE *))(*(_QWORD *)**v207 + 184LL))(
                             **v207,
                             v69,
                             v207,
                             v205);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v259 + 184LL))(v259) )
      {
        v71 = (_QWORD *)((char *)v64 + 336);
      }
      else
      {
        v176 = *((_QWORD *)v64 + 29);
        if ( *(int *)v176 >= 0 )
        {
          goto LABEL_112;
        }
        v177 = *(unsigned int *)(v176 + 4);
        v178 = (_BYTE *)(v176 + 8);
        for ( mm = 0LL; (unsigned int)mm < (unsigned int)v177; ++v178 )
        {
          if ( *v178 == 1 )
          {
            break;
          }
          mm = (unsigned int)(mm + 1);
        }
        v180 = (unsigned int)mm >= (unsigned int)v177
             ? 0LL
             : (_QWORD **)(v177 + 15 + v176 + 8 * mm - (((_BYTE)v177 + 15) & 7));
        v181 = *v180;
        if ( !*v180 )
        {
          goto LABEL_112;
        }
        v182 = (_QWORD *)*v181;
        if ( (_QWORD *)*v181 == v181 )
        {
          goto LABEL_112;
        }
        while ( 1 )
        {
          v71 = v182 - 45;
          if ( (struct CVisualTree *)v182[4] == v259 )
          {
            break;
          }
          v182 = (_QWORD *)*v182;
          if ( v182 == v181 )
          {
            goto LABEL_112;
          }
        }
      }
      if ( v71 && v71[32] != *(_QWORD *)(*(_QWORD *)(v71[33] + 16LL) + 496LL) && v70 )
      {
        v60 = CVisual::FindTreeData(v70, v259);
        v257 = 1;
        goto LABEL_115;
      }
LABEL_112:
      v72 = *((_QWORD *)v64 + 11);
      v60 = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v259 + 184LL))(v259) )
      {
        v60 = (__int64 **)(v72 + 336);
      }
      else if ( **(int **)(v72 + 232) < 0 )
      {
        Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*(_QWORD *)(v72 + 232), 1);
        v185 = *(unsigned int *)(v184 + 4);
        v186 = Slot >= (unsigned int)v185 ? 0LL : (_QWORD **)(v185 + 15 + v184 + 8LL * Slot - (((_BYTE)v185 + 15) & 7));
        v187 = *v186;
        if ( *v186 )
        {
          v188 = (_QWORD *)*v187;
          if ( (_QWORD *)*v187 != v187 )
          {
            while ( (struct CVisualTree *)v188[4] != v259 )
            {
              v188 = (_QWORD *)*v188;
              if ( v188 == v187 )
              {
                goto LABEL_114;
              }
            }
            v60 = (__int64 **)(v188 - 45);
          }
        }
      }
LABEL_114:
      v63 = v272[0];
LABEL_115:
      if ( v60 )
      {
        v73 = v60[31];
LABEL_117:
        if ( v68[31] < (unsigned __int64)v73 )
        {
          v97 = (const struct CMILMatrix *)(v60 + 36);
          v98 = (struct CMILMatrix *)v270;
          if ( !v60 )
          {
            v97 = 0LL;
          }
          v267[16] = 0.0;
          v4 = *((_QWORD *)v64 + 31) == 0LL;
          v271 = 0;
          if ( v4 )
          {
            v98 = 0LL;
          }
          CVisual::CalcTransform(v64, (CVisual **)v259, v97, &v256, (struct CMILMatrix *)v267, v98);
          if ( v257 || !v97 )
          {
            LOBYTE(v99) = 1;
          }
          else if ( v256 )
          {
            IsEqual = CMILMatrix::IsEqualTo<0>((float *)v97, v267);
            v99 = IsEqual;
            LOBYTE(v99) = !IsEqual;
          }
          else
          {
            LOBYTE(v99) = 0;
          }
          v100 = v270;
          if ( !*((_QWORD *)v64 + 31) )
          {
            v100 = 0LL;
          }
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, float *, _BOOL8, _BYTE *))(*v68 + 48LL))(
                 v68,
                 v267,
                 v99,
                 v100) )
          {
            v101 = (_DWORD *)*((_QWORD *)v64 + 29);
            if ( (*v101 & 0x800000) != 0 )
            {
              v102 = (unsigned int)v101[1];
              v103 = v101 + 2;
              for ( nn = 0; nn < (unsigned int)v102; ++v103 )
              {
                if ( *v103 == 9 )
                {
                  break;
                }
                ++nn;
              }
              if ( nn >= (unsigned int)v102 )
              {
                v105 = 0LL;
              }
              else
              {
                v105 = (_QWORD *)((char *)v101 + v102 + 8LL * nn - (((_BYTE)v102 + 15) & 7) + 15);
              }
              if ( *v105 )
              {
                CVisual::NotifyMidManipulationPropertyChange(v64, (const struct CMILMatrix *)v267);
              }
            }
          }
        }
        if ( !v68[31] )
        {
          ModuleFailFastForHRESULT(0x88982F04, retaddr);
        }
        v74 = *((unsigned __int8 *)v68 + 11);
        v266 = *((_DWORD *)v68 + 88);
        v75 = *((_OWORD *)v68 + 19);
        v262 = *((_OWORD *)v68 + 18);
        v263 = v75;
        v76 = *((_OWORD *)v68 + 21);
        v264 = *((_OWORD *)v68 + 20);
        v265 = v76;
        if ( v63 )
        {
          v111 = v68[34];
          if ( v111 )
          {
            v112 = *(_OWORD *)(v111 + 16);
            *v63 = *(_OWORD *)v111;
            v113 = *(_OWORD *)(v111 + 32);
            v63[1] = v112;
            v114 = *(_OWORD *)(v111 + 48);
            v115 = *(_DWORD *)(v111 + 64);
          }
          else
          {
            v115 = *((_DWORD *)v68 + 88);
            v241 = *((_OWORD *)v68 + 19);
            *v63 = *((_OWORD *)v68 + 18);
            v113 = *((_OWORD *)v68 + 20);
            v63[1] = v241;
            v114 = *((_OWORD *)v68 + 21);
          }
          v63[2] = v113;
          v63[3] = v114;
          *((_DWORD *)v63 + 16) = v115;
        }
LABEL_120:
        if ( !(_BYTE)v74 )
        {
          v77 = v258[0];
          goto LABEL_122;
        }
        if ( v251 )
        {
          if ( (char)v266 >> 6 )
          {
            v86 = (char)v266 >> 6 == 1;
          }
          else
          {
            v86 = CMILMatrix::IsAffine<1>((__int64)&v262, 1)
               && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v262 + 1) - 0.0) & _xmm) < 0.000081380211
               && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v263 - 0.0) & _xmm) < 0.000081380211;
            v74 = v86;
            LOBYTE(v74) = v266 & 0x3F | ((v86 << 7) - 64);
            LOBYTE(v266) = v74;
          }
          if ( !v86 && !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v262) )
          {
            v251 = 0;
          }
        }
        v87 = *((unsigned int *)this + 9);
        v88 = 0LL;
        v89 = 0;
        v253 = 0;
        v272[0] = 0LL;
        if ( *((_DWORD *)this + 8) != (_DWORD)v87 )
        {
          goto LABEL_151;
        }
        v209 = 2 * v87;
        if ( (unsigned __int64)(2 * v87) > 0xFFFFFFFF )
        {
          v253 = -2147024362;
          MilInstrumentationCheckHR_MaybeFailFast(v74, 0LL, 0, 0x80070216, 0x64u, 0LL);
          v89 = -2147024362;
        }
        else
        {
          if ( v209 <= 8 )
          {
            v209 = 8;
          }
          v210 = HrMalloc(0x44uLL, v209, v272);
          v253 = v210;
          if ( v210 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v211, 0LL, 0, v210, 0x6Bu, 0LL);
          }
          else
          {
            v212 = 68LL * *((unsigned int *)this + 8);
            if ( v212 <= 0xFFFFFFFF )
            {
              v213 = v272[0];
              v253 = 0;
              memcpy_0(v272[0], *((const void **)this + 6), (unsigned int)v212);
              operator delete(*((void **)this + 6));
              *((_DWORD *)this + 9) = v209;
              *((_QWORD *)this + 6) = v213;
              v89 = 0;
              v88 = 0LL;
LABEL_151:
              v90 = *((_QWORD *)this + 6);
              v91 = v263;
              v92 = 68LL * *((unsigned int *)this + 8);
              v93 = v266;
              *(_OWORD *)(v92 + v90) = v262;
              v94 = v264;
              *(_OWORD *)(v92 + v90 + 16) = v91;
              v95 = v265;
              *(_OWORD *)(v92 + v90 + 32) = v94;
              *(_OWORD *)(v92 + v90 + 48) = v95;
              *(_DWORD *)(v92 + v90 + 64) = v93;
              v96 = *((_DWORD *)this + 14);
              if ( v96 <= ++*((_DWORD *)this + 8) )
              {
                v96 = *((_DWORD *)this + 8);
              }
              *((_DWORD *)this + 14) = v96;
              goto LABEL_154;
            }
            v253 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(v212, 0LL, 0, 0x80070216, 0x6Du, 0LL);
          }
          v89 = v253;
          v88 = v272[0];
        }
LABEL_154:
        if ( v88 )
        {
          v242 = GetProcessHeap();
          HeapFree(v242, 0, v88);
          v89 = v253;
        }
        if ( v89 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v90, 0LL, 0, v89, 0x36u, 0LL);
          v82 = v253;
          MilInstrumentationCheckHR_MaybeFailFast(v243, 0LL, 0, v253, 0x19Du, 0LL);
          return v82;
        }
        v77 = v258[0];
        v252 = v89;
        *((_BYTE *)v258[0] + 24) |= 4u;
LABEL_122:
        v78 = *(CGeometry **)(v3 + 248);
        if ( !v78 )
        {
          goto LABEL_123;
        }
        if ( !v251 )
        {
LABEL_209:
          v120 = *(CGeometry **)(v3 + 248);
          *(_QWORD *)&v274 = 0LL;
          BYTE8(v274) = 0;
          *(_OWORD *)v272 = 0LL;
          ShapeData = CGeometry::GetShapeData(
                        v120,
                        (const struct D2D_SIZE_F *)(v3 + 140),
                        (struct CShapePtr *)&v274,
                        v67);
          v252 = ShapeData;
          if ( ShapeData < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v122, 0LL, 0, ShapeData, 0x56Au, 0LL);
            goto LABEL_484;
          }
          v123 = v274;
          v124 = -2003292412;
          if ( (_QWORD)v274
            && (v125 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)v274 + 48LL))(v274, v272, 0LL),
                v252 = v125,
                v124 = v125,
                v125 < 0) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v123, 0LL, 0, v125, 0x140u, 0LL);
          }
          else
          {
            v252 = v124;
            if ( v124 >= 0 )
            {
              CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v268, (struct MilRectF *)v272, (float *)v272);
              v126 = *((_DWORD *)this + 36);
              v273 = 0LL;
              if ( v126 )
              {
                v127 = *(_OWORD *)(*((_QWORD *)this + 20) + 16LL * (unsigned int)(v126 - 1));
              }
              else
              {
                v127 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
              }
              v273 = v127;
              *(_OWORD *)v258 = *(_OWORD *)v272;
              TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe(
                (float *)&v273,
                (float *)v258);
              v129 = *((unsigned int *)this + 37);
              v130 = 0LL;
              v131 = 0;
              v252 = 0;
              v258[0] = 0LL;
              if ( *((_DWORD *)this + 36) == (_DWORD)v129 )
              {
                v221 = 2 * v129;
                if ( (unsigned __int64)(2 * v129) > 0xFFFFFFFF )
                {
                  v131 = -2147024362;
                  v252 = -2147024362;
                  MilInstrumentationCheckHR_MaybeFailFast(v128, 0LL, 0, 0x80070216, 0x64u, 0LL);
                  goto LABEL_219;
                }
                if ( v221 <= 8 )
                {
                  v221 = 8;
                }
                v222 = HrMalloc(0x10uLL, v221, v258);
                v252 = v222;
                v131 = v222;
                if ( v222 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v223, 0LL, 0, v222, 0x6Bu, 0LL);
                  v130 = v258[0];
                  goto LABEL_219;
                }
                v224 = 16LL * *((unsigned int *)this + 36);
                if ( v224 > 0xFFFFFFFF )
                {
                  v131 = -2147024362;
                  v252 = -2147024362;
                  MilInstrumentationCheckHR_MaybeFailFast(v223, 0LL, 0, 0x80070216, 0x6Du, 0LL);
                  v130 = v258[0];
                  goto LABEL_219;
                }
                v225 = v258[0];
                v131 = 0;
                v252 = 0;
                memcpy_0(v258[0], *((const void **)this + 20), (unsigned int)v224);
                operator delete(*((void **)this + 20));
                *((_DWORD *)this + 37) = v221;
                *((_QWORD *)this + 20) = v225;
                v130 = 0LL;
              }
              *(_OWORD *)(*((_QWORD *)this + 20) + 16LL * *((unsigned int *)this + 36)) = v273;
              v132 = *((_DWORD *)this + 42);
              v133 = (unsigned int)++*((_DWORD *)this + 36);
              if ( v132 <= (unsigned int)v133 )
              {
                v132 = *((_DWORD *)this + 36);
              }
              *((_DWORD *)this + 42) = v132;
LABEL_219:
              if ( v130 )
              {
                v244 = GetProcessHeap();
                HeapFree(v244, 0, v130);
              }
              if ( v131 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v133, 0LL, 0, v131, 0x31u, 0LL);
                MilInstrumentationCheckHR_MaybeFailFast(v245, 0LL, 0, v131, 0x570u, 0LL);
                goto LABEL_484;
              }
              if ( (_QWORD)v274 )
              {
                v252 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v274 + 88LL))(v274, v272);
                v135 = v252;
                if ( v252 >= 0 )
                {
                  CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v268, (struct MilRectF *)v272, (float *)v272);
                  v136 = *((_DWORD *)this + 44);
                  v273 = 0LL;
                  if ( v136 )
                  {
                    v137 = *(_OWORD *)(*((_QWORD *)this + 24) + 16LL * (unsigned int)(v136 - 1));
                  }
                  else
                  {
                    v137 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
                  }
                  v273 = v137;
                  *(_OWORD *)v258 = *(_OWORD *)v272;
                  TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe(
                    (float *)&v273,
                    (float *)v258);
                  v139 = *((unsigned int *)this + 45);
                  v140 = 0LL;
                  v141 = 0;
                  v252 = 0;
                  v258[0] = 0LL;
                  if ( *((_DWORD *)this + 44) == (_DWORD)v139 )
                  {
                    v226 = 2 * v139;
                    if ( (unsigned __int64)(2 * v139) > 0xFFFFFFFF )
                    {
                      v141 = -2147024362;
                      v252 = -2147024362;
                      MilInstrumentationCheckHR_MaybeFailFast(v138, 0LL, 0, 0x80070216, 0x64u, 0LL);
                      goto LABEL_230;
                    }
                    if ( v226 <= 8 )
                    {
                      v226 = 8;
                    }
                    v227 = HrMalloc(0x10uLL, v226, v258);
                    v252 = v227;
                    v141 = v227;
                    if ( v227 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v228, 0LL, 0, v227, 0x6Bu, 0LL);
                      v140 = v258[0];
                      goto LABEL_230;
                    }
                    v229 = 16LL * *((unsigned int *)this + 44);
                    if ( v229 > 0xFFFFFFFF )
                    {
                      v141 = -2147024362;
                      v252 = -2147024362;
                      MilInstrumentationCheckHR_MaybeFailFast(v228, 0LL, 0, 0x80070216, 0x6Du, 0LL);
                      v140 = v258[0];
                      goto LABEL_230;
                    }
                    v230 = v258[0];
                    v141 = 0;
                    v252 = 0;
                    memcpy_0(v258[0], *((const void **)this + 24), (unsigned int)v229);
                    operator delete(*((void **)this + 24));
                    *((_DWORD *)this + 45) = v226;
                    *((_QWORD *)this + 24) = v230;
                    v140 = 0LL;
                  }
                  *(_OWORD *)(*((_QWORD *)this + 24) + 16LL * *((unsigned int *)this + 44)) = v273;
                  v142 = *((_DWORD *)this + 50);
                  v143 = (unsigned int)++*((_DWORD *)this + 44);
                  if ( v142 <= (unsigned int)v143 )
                  {
                    v142 = *((_DWORD *)this + 44);
                  }
                  *((_DWORD *)this + 50) = v142;
LABEL_230:
                  if ( v140 )
                  {
                    v246 = GetProcessHeap();
                    HeapFree(v246, 0, v140);
                  }
                  if ( v141 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v143, 0LL, 0, v141, 0x31u, 0LL);
                    MilInstrumentationCheckHR_MaybeFailFast(v247, 0LL, 0, v141, 0x577u, 0LL);
                    goto LABEL_484;
                  }
                  v144 = *((unsigned int *)this + 361);
                  v145 = 0LL;
                  v146 = 0;
                  v252 = 0;
                  v258[0] = 0LL;
                  if ( *((_DWORD *)this + 360) != (_DWORD)v144 )
                  {
                    goto LABEL_234;
                  }
                  v231 = 2 * v144;
                  if ( (unsigned __int64)(2 * v144) > 0xFFFFFFFF )
                  {
                    v252 = -2147024362;
                    MilInstrumentationCheckHR_MaybeFailFast(v143, 0LL, 0, 0x80070216, 0x64u, 0LL);
                    v146 = -2147024362;
                  }
                  else
                  {
                    if ( v231 <= 0x40 )
                    {
                      v231 = 64;
                    }
                    v232 = HrMalloc(4uLL, v231, v258);
                    v252 = v232;
                    if ( v232 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v233, 0LL, 0, v232, 0x6Bu, 0LL);
                    }
                    else
                    {
                      v234 = 4LL * *((unsigned int *)this + 360);
                      if ( v234 <= 0xFFFFFFFF )
                      {
                        v235 = v258[0];
                        v252 = 0;
                        memcpy_0(v258[0], *((const void **)this + 182), (unsigned int)v234);
                        operator delete(*((void **)this + 182));
                        *((_DWORD *)this + 361) = v231;
                        *((_QWORD *)this + 182) = v235;
                        v146 = 0;
                        v145 = 0LL;
LABEL_234:
                        *(_DWORD *)(*((_QWORD *)this + 182) + 4LL * *((unsigned int *)this + 360)) = 0;
                        v147 = *((_DWORD *)this + 366);
                        v148 = (unsigned int)++*((_DWORD *)this + 360);
                        if ( v147 <= (unsigned int)v148 )
                        {
                          v147 = *((_DWORD *)this + 360);
                        }
                        *((_DWORD *)this + 366) = v147;
                        goto LABEL_237;
                      }
                      v252 = -2147024362;
                      MilInstrumentationCheckHR_MaybeFailFast(v233, 0LL, 0, 0x80070216, 0x6Du, 0LL);
                    }
                    v146 = v252;
                    v145 = v258[0];
                  }
LABEL_237:
                  if ( v145 )
                  {
                    v248 = GetProcessHeap();
                    HeapFree(v248, 0, v145);
                    v146 = v252;
                  }
                  if ( v146 >= 0 )
                  {
                    goto LABEL_240;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(v148, 0LL, 0, v146, 0x579u, 0LL);
LABEL_484:
                  v146 = v252;
LABEL_240:
                  if ( BYTE8(v274) )
                  {
                    v148 = v274;
                    if ( (_QWORD)v274 )
                    {
                      (**(void (__fastcall ***)(_QWORD, __int64))v274)(v274, 1LL);
                      v146 = v252;
                    }
                  }
                  if ( v146 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v148, 0LL, 0, v146, 0x1B4u, 0LL);
                    return (DWORD)v252;
                  }
                  v77[24] |= 2u;
LABEL_123:
                  v79 = *(_QWORD *)(v3 + 256);
                  v255 = 1;
                  v254 = 0;
                  if ( !v79
                    || ((*(void (__fastcall **)(__int64, char *, bool *))(*(_QWORD *)v79 + 280LL))(v79, &v255, &v254),
                        v255) )
                  {
                    v80 = *(_DWORD *)(v3 + 104);
                    if ( (v80 & 0x10) != 0 )
                    {
                      v4 = *(_DWORD *)(v3 + 200) == 0;
                      v255 = 0;
                      v254 = !v4;
                    }
                    else
                    {
                      if ( (v80 & 4) == 0 )
                      {
                        goto LABEL_126;
                      }
                      v255 = 0;
                      v249 = v80 & 0x7C000;
                      if ( !v249 || (v254 = 1, v249 == 0x4000) )
                      {
                        v254 = 0;
                      }
                    }
                  }
                  v149 = *((unsigned int *)this + 377);
                  v150 = 0LL;
                  v258[0] = 0LL;
                  if ( *((_DWORD *)this + 376) != (_DWORD)v149 )
                  {
                    goto LABEL_247;
                  }
                  v236 = 2 * v149;
                  if ( (unsigned __int64)(2 * v149) > 0xFFFFFFFF )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v79, 0LL, 0, 0x80070216, 0x64u, 0LL);
                  }
                  else
                  {
                    if ( v236 <= 0x40 )
                    {
                      v236 = 64;
                    }
                    v237 = HrMalloc(1uLL, v236, v258);
                    if ( v237 >= 0 )
                    {
                      v238 = v258[0];
                      memcpy_0(v258[0], *((const void **)this + 190), *((unsigned int *)this + 376));
                      operator delete(*((void **)this + 190));
                      *((_QWORD *)this + 190) = v238;
                      v150 = 0LL;
                      *((_DWORD *)this + 377) = v236;
LABEL_247:
                      *(_BYTE *)(*((unsigned int *)this + 376) + *((_QWORD *)this + 190)) = v254;
                      v151 = *((_DWORD *)this + 382);
                      if ( v151 <= ++*((_DWORD *)this + 376) )
                      {
                        v151 = *((_DWORD *)this + 376);
                      }
                      *((_DWORD *)this + 382) = v151;
                      goto LABEL_250;
                    }
                    MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, v237, 0x6Bu, 0LL);
                    v150 = v258[0];
                  }
LABEL_250:
                  if ( v150 )
                  {
                    v250 = GetProcessHeap();
                    HeapFree(v250, 0, v150);
                  }
                  v77[24] |= 8u;
                  goto LABEL_126;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)retaddr,
                  302LL,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\geometry\\Shape.h",
                  (const char *)0x88982F04LL);
                v135 = -2003292412;
                v252 = -2003292412;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v134, 0LL, 0, v135, 0x575u, 0LL);
              goto LABEL_484;
            }
          }
          MilInstrumentationCheckHR_MaybeFailFast(v123, 0LL, 0, v124, 0x56Eu, 0LL);
          goto LABEL_484;
        }
        v258[0] = 0LL;
        LOBYTE(v258[1]) = 0;
        v116 = CGeometry::GetShapeData(v78, (const struct D2D_SIZE_F *)(v3 + 140), (struct CShapePtr *)v258, v67);
        v82 = v116;
        if ( v116 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v117, 0LL, 0, v116, 0x558u, 0LL);
          v119 = v256;
          goto LABEL_202;
        }
        v118 = (void (__fastcall ***)(void *, __int64))v258[0];
        if ( v258[0] )
        {
          if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v258[0] + 16LL))(v258[0]) )
          {
LABEL_376:
            v118 = (void (__fastcall ***)(void *, __int64))v258[0];
            goto LABEL_377;
          }
          v118 = (void (__fastcall ***)(void *, __int64))v258[0];
          if ( v258[0] )
          {
            if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v258[0] + 72LL))(v258[0]) )
            {
              v119 = 1;
LABEL_202:
              v118 = (void (__fastcall ***)(void *, __int64))v258[0];
              goto LABEL_203;
            }
            goto LABEL_376;
          }
        }
LABEL_377:
        v119 = 0;
LABEL_203:
        if ( LOBYTE(v258[1]) && v118 )
        {
          (**v118)(v118, 1LL);
        }
        if ( (v82 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast((__int64)v118, 0LL, 0, v82, 0x1AAu, 0LL);
          return v82;
        }
        if ( !v119 )
        {
          v251 = 0;
        }
        goto LABEL_209;
      }
LABEL_272:
      v73 = 0LL;
      if ( g_pComposition )
      {
        v73 = (__int64 *)*((_QWORD *)g_pComposition + 62);
      }
      goto LABEL_117;
    }
LABEL_452:
    MilInstrumentationCheckHR_MaybeFailFast(v66, 0LL, 0, 0x88982F04, 0x6AEu, 0LL);
    v74 = v256;
    goto LABEL_120;
  }
LABEL_126:
  v81 = v251;
  if ( v251 )
  {
    if ( (unsigned int)((__int64)(*(_QWORD *)(v3 + 288) - *(_QWORD *)(v3 + 280)) >> 4)
      || (unsigned int)((__int64)(*(_QWORD *)(v3 + 312) - *(_QWORD *)(v3 + 304)) >> 4) )
    {
      v260 = 0x100000000LL;
      v191 = &v260;
LABEL_338:
      v192 = *(_DWORD *)v191;
      for ( i1 = 0; ; ++i1 )
      {
        if ( i1 >= (unsigned int)CVisual::GetLightsCount((_QWORD *)v3, v192) )
        {
          v191 = (__int64 *)((char *)v191 + 4);
          if ( v191 == (__int64 *)&v261 )
          {
            goto LABEL_133;
          }
          goto LABEL_338;
        }
        LightAtNoRef = (_BYTE *)CVisual::GetLightAtNoRef(v194, i1, v192);
        v196 = (__int64)LightAtNoRef;
        if ( LightAtNoRef[170] )
        {
          if ( (*(unsigned __int8 (__fastcall **)(_BYTE *, struct CVisualTree *, __int64))(*(_QWORD *)LightAtNoRef
                                                                                         + 240LL))(
                 LightAtNoRef,
                 v259,
                 v3) )
          {
            v197 = CLightStack::Push((unsigned __int64)this + 208, v196, v192);
            if ( v197 < 0 )
            {
              break;
            }
          }
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, v197, 0x4Bu, 0LL);
    }
LABEL_133:
    v81 = v251;
  }
  v82 = v252;
  if ( v252 >= 0 )
  {
    goto LABEL_128;
  }
  return v82;
}
