/*
 * XREFs of ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 *     ?AddMultipleAndSet@?$DynArray@UtagRECT@@$0A@@@QEAAJPEFBUtagRECT@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?GetDestinationRect@COcclusionContext@@AEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBV2@@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetLightAtNoRef@CVisual@@QEBAPEAVCCompositionLight@@IW4LightBehavior@@@Z
 *     ?GetLightsCount@CVisual@@QEBAIW4LightBehavior@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasProtectedContent@CVisual@@QEBA_NXZ
 *     ?IntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsPassiveUpdateMode@CVisual@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Pop@CLightStack@@QEAAJXZ
 *     ?PrependTranslate@CMILMatrix@@QEAAXMMM@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMMM@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ceilf_0
 *     floorf_0
 *     McTemplateU0dffffq_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COcclusionContext::PostSubgraph(COcclusionContext *this, const struct CVisualTree *a2, bool *a3)
{
  int v3; // eax
  unsigned __int32 v4; // r15d
  const struct CVisualTree *v5; // r14
  __int64 v6; // rdi
  __int64 v8; // rax
  _LIST_ENTRY *v9; // r12
  __int64 *v10; // rsi
  __int64 *v11; // r13
  __int64 v12; // r14
  __int64 k; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // r12d
  __int64 v17; // rsi
  signed __int32 v18; // eax
  __int64 v19; // rcx
  DWORD v20; // esi
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  _DWORD *v26; // r8
  int v27; // ecx
  __int64 v28; // rax
  float *v29; // rdx
  int v30; // ecx
  unsigned int v31; // eax
  float v32; // xmm6_4
  __int64 v33; // rax
  float v34; // xmm1_4
  float v35; // xmm0_4
  int *v37; // r8
  int v38; // edx
  unsigned int v39; // r13d
  int v40; // edx
  _QWORD *v41; // rcx
  _BYTE *LightAtNoRef; // rax
  signed __int32 v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  int *v46; // r14
  int *v47; // rax
  __int64 **v48; // r12
  __int64 *v49; // rcx
  __int64 v50; // r13
  int v51; // eax
  __int128 v52; // xmm0
  __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  float v56; // xmm2_4
  unsigned __int64 v57; // rcx
  __int64 v58; // rcx
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  char v63; // al
  char v64; // cl
  char v65; // cl
  char v66; // cl
  char v67; // cl
  bool v68; // dl
  bool v69; // cl
  char v70; // dl
  char v71; // al
  struct MilRectF *v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  float v75; // xmm0_4
  float v76; // xmm0_4
  float v77; // xmm0_4
  signed __int32 v78; // eax
  DWORD v79; // esi
  _QWORD *v80; // r10
  _QWORD *v81; // r11
  int *v82; // rsi
  char v83; // r12
  _LIST_ENTRY *v84; // rsi
  _LIST_ENTRY **p_Blink; // r11
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *v87; // rax
  _LIST_ENTRY *v88; // rdx
  char v89; // cl
  int v90; // eax
  int v91; // eax
  int v92; // eax
  int v93; // eax
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  __int128 v96; // xmm0
  __int128 v97; // xmm1
  __int64 v98; // rdx
  __int64 v99; // r14
  __int64 v100; // rcx
  CMILMatrix *v101; // r9
  __int64 v102; // rax
  float v103; // xmm1_4
  float v104; // xmm6_4
  float v105; // xmm7_4
  float v106; // xmm8_4
  __int64 v107; // rax
  unsigned int v108; // r8d
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  _BYTE *v112; // rax
  __int64 m; // rdx
  _QWORD *v114; // rdx
  _QWORD *v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  __int64 v118; // rax
  _BYTE *v119; // rcx
  __int64 j; // rdx
  _QWORD **v121; // rdx
  _QWORD *v122; // rcx
  _QWORD *v123; // rax
  float v124; // edx
  float *v125; // rcx
  char *v126; // rdx
  _LIST_ENTRY *v127; // r8
  __int64 v128; // r8
  __int64 v129; // rax
  signed __int32 v130; // eax
  __int64 v131; // rcx
  const struct tagRECT *v132; // rax
  signed __int32 v133; // eax
  struct CEffect *EffectInternal; // r13
  __int64 v135; // rdx
  __int128 *Bounds; // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v139; // r12
  __int64 v140; // rcx
  bool v141; // zf
  __int64 v142; // r12
  signed __int32 v143; // eax
  __int64 v144; // rcx
  DWORD v145; // r14d
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rcx
  __int128 v149; // xmm0
  __int128 v150; // xmm4
  float v151; // xmm1_4
  float v152; // xmm2_4
  float v153; // xmm3_4
  __int128 v154; // xmm0
  __int128 v155; // xmm4
  float v156; // xmm6_4
  float v157; // xmm7_4
  float v158; // xmm1_4
  __int128 *v159; // rax
  __int64 v160; // rcx
  int v161; // [rsp+48h] [rbp-C0h]
  float v162; // [rsp+48h] [rbp-C0h]
  int v163; // [rsp+48h] [rbp-C0h]
  int v164[2]; // [rsp+50h] [rbp-B8h] BYREF
  int *v165; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v166; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v167; // [rsp+78h] [rbp-90h]
  __int128 v168; // [rsp+88h] [rbp-80h]
  __int128 v169; // [rsp+98h] [rbp-70h]
  int v170; // [rsp+A8h] [rbp-60h]
  char v171[64]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v172; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v173; // [rsp+108h] [rbp+0h] BYREF
  __int128 v174; // [rsp+118h] [rbp+10h] BYREF
  __int128 v175; // [rsp+128h] [rbp+20h] BYREF
  float v176; // [rsp+138h] [rbp+30h]
  __int128 v177; // [rsp+140h] [rbp+38h] BYREF
  __int64 v178; // [rsp+150h] [rbp+48h]
  __m128 v179; // [rsp+158h] [rbp+50h] BYREF
  __int128 v180; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v181[3]; // [rsp+178h] [rbp+70h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  v3 = *((_DWORD *)this + 358);
  v4 = 0;
  *a3 = 1;
  v5 = a2;
  v6 = *((_QWORD *)this + 9);
  v164[0] = v3;
  v8 = *((_QWORD *)this + 177);
  *(_QWORD *)&v172 = a2;
  if ( !v8 )
  {
LABEL_2:
    v9 = (_LIST_ENTRY *)&CBackdropVisualImageKey::sc_NoBVIKey;
    goto LABEL_3;
  }
  v80 = *(_QWORD **)(v8 + 1960);
  v81 = *(_QWORD **)(v8 + 1968);
  v82 = (int *)*((_QWORD *)this + 2);
  v165 = v82;
  if ( v80 == v81 )
  {
LABEL_112:
    v83 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( v6 == *v80 )
      {
        v115 = (_QWORD *)v80[1];
        if ( (((v80[2] - (_QWORD)v115) ^ (*((_QWORD *)v82 + 1) - *(_QWORD *)v82)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
        {
          break;
        }
      }
LABEL_111:
      v80 += 8;
      if ( v80 == v81 )
      {
        goto LABEL_112;
      }
    }
    v116 = *(_QWORD *)v82 - (_QWORD)v115;
    while ( (_QWORD *)((char *)v115 + v116) != *((_QWORD **)v82 + 1) )
    {
      if ( *(_QWORD *)((char *)v115 + v116) != *v115 || *(_QWORD *)((char *)v115 + v116 + 8) != v115[1] )
      {
        goto LABEL_111;
      }
      v115 += 2;
    }
    v83 = 1;
  }
  v84 = *(_LIST_ENTRY **)(*((_QWORD *)v82 + 1) - 8LL);
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v84->Flink[11].Blink)(v84) )
  {
    p_Blink = (_LIST_ENTRY **)(v6 + 336);
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v6);
    if ( !TreeDataListHead )
    {
      goto LABEL_118;
    }
    Flink = TreeDataListHead->Flink;
    if ( TreeDataListHead->Flink == TreeDataListHead )
    {
      goto LABEL_118;
    }
    while ( 1 )
    {
      p_Blink = &Flink[-23].Blink;
      if ( Flink[2].Flink == v84 )
      {
        break;
      }
      Flink = Flink->Flink;
      if ( Flink == TreeDataListHead )
      {
        goto LABEL_118;
      }
    }
  }
  if ( p_Blink )
  {
    for ( i = p_Blink[21]; i != p_Blink[22]; i = (_LIST_ENTRY *)((char *)i + 8) )
    {
      v126 = *(char **)v165;
      v127 = i->Flink[112].Flink;
      if ( ((((char *)i->Flink[112].Blink - (char *)v127) ^ (*((_QWORD *)v165 + 1) - *(_QWORD *)v165)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
      {
        v128 = (char *)v127 - v126;
        while ( &v126[v128] != (char *)i->Flink[112].Blink )
        {
          if ( *(_QWORD *)&v126[v128] != *(_QWORD *)v126 || *(_QWORD *)&v126[v128 + 8] != *((_QWORD *)v126 + 1) )
          {
            goto LABEL_225;
          }
          v126 += 16;
        }
        i->Flink[124].Flink = p_Blink[33][1].Flink[31].Flink;
        v87 = i->Flink;
        goto LABEL_119;
      }
LABEL_225:
      ;
    }
  }
LABEL_118:
  v87 = 0LL;
LABEL_119:
  v88 = (_LIST_ENTRY *)*((_QWORD *)this + 177);
  if ( v87 == v88 )
  {
    goto LABEL_190;
  }
  v89 = *((_BYTE *)this + 1424);
  if ( !v89 && !v83 )
  {
    goto LABEL_190;
  }
  if ( !v89 && v83 )
  {
    *((_BYTE *)this + 1424) = 1;
  }
  if ( !v88 )
  {
    goto LABEL_2;
  }
  v9 = v88 + 118;
LABEL_3:
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v5 + 184LL))(v5) )
  {
    v10 = (__int64 *)(v6 + 336);
  }
  else
  {
    v117 = *(_QWORD *)(v6 + 232);
    if ( *(int *)v117 >= 0 )
    {
      goto LABEL_190;
    }
    v118 = *(unsigned int *)(v117 + 4);
    v119 = (_BYTE *)(v117 + 8);
    for ( j = 0LL; (unsigned int)j < (unsigned int)v118; ++v119 )
    {
      if ( *v119 == 1 )
      {
        break;
      }
      j = (unsigned int)(j + 1);
    }
    v121 = (unsigned int)j >= (unsigned int)v118
         ? 0LL
         : (_QWORD **)(v118 + 15 + v117 + 8 * j - (((_BYTE)v118 + 15) & 7));
    v122 = *v121;
    if ( !*v121 )
    {
      goto LABEL_190;
    }
    v123 = (_QWORD *)*v122;
    if ( (_QWORD *)*v122 == v122 )
    {
      goto LABEL_190;
    }
    while ( 1 )
    {
      v10 = v123 - 45;
      if ( (const struct CVisualTree *)v123[4] == v5 )
      {
        break;
      }
      v123 = (_QWORD *)*v123;
      if ( v123 == v122 )
      {
        goto LABEL_190;
      }
    }
  }
  if ( !v10 )
  {
LABEL_190:
    v16 = v164[0];
    goto LABEL_38;
  }
  v11 = v10 + 25;
  v12 = 0LL;
  for ( k = v10[25]; k != v10[26]; k += 8LL )
  {
    v14 = *(_QWORD *)k;
    if ( *(_LIST_ENTRY **)(*(_QWORD *)k + 8LL) == v9->Flink && *(_LIST_ENTRY **)(v14 + 16) == v9->Blink )
    {
      v12 = *(_QWORD *)k;
      if ( v14 )
      {
        *(_BYTE *)(v14 + 25) = 10;
      }
      break;
    }
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v10[33] + 16) + 496LL);
  if ( v10[30] != v15 )
  {
    v10[30] = v15;
    v139 = *v11;
    while ( v139 != v10[26] )
    {
      v140 = *(_QWORD *)v139;
      if ( *(_QWORD *)(*(_QWORD *)v139 + 8LL) == CBackdropVisualImageKey::sc_NoBVIKey
        && *(_QWORD *)(v140 + 16) == qword_1803E9F48
        || (v141 = *(_BYTE *)(v140 + 25) == 1, --*(_BYTE *)(v140 + 25), !v141) )
      {
        v139 += 8LL;
      }
      else
      {
        v142 = (v139 - *v11) >> 3;
        detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
          v10 + 25,
          v142,
          1LL);
        v139 = *v11 + 8 * v142;
      }
    }
  }
  if ( !v12
    || ((*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 8LL))(v12, *((unsigned int *)this + 357)),
        *((_BYTE *)g_pComposition + 1274))
    && CVisual::HasProtectedContent((CVisual *)v6) )
  {
    v5 = (const struct CVisualTree *)v172;
    goto LABEL_190;
  }
  v16 = v164[0];
  v17 = v12;
  if ( !v164[0] )
  {
    *((_QWORD *)this + 149) = v6;
    v18 = (*(__int64 (__fastcall **)(__int64, COcclusionContext *, __int64))(*(_QWORD *)v6 + 232LL))(v6, this, v12);
    v20 = v18;
    v4 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x2B6u, 0LL);
      *((_QWORD *)this + 149) = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(v148, 0LL, 0, v20, 0x21Au, 0LL);
      v5 = (const struct CVisualTree *)v172;
      *((_BYTE *)this + 1206) = 0;
      goto LABEL_40;
    }
    v17 = v12;
    v21 = (__int64)(*((_QWORD *)this + 106) - *((_QWORD *)this + 105)) >> 4;
    if ( (_DWORD)v21 )
    {
      while ( 1 )
      {
        v98 = *((unsigned int *)this + 357);
        v163 = v21 - 1;
        v164[0] = v98;
        v99 = (unsigned int)(v21 - 1);
        *((_DWORD *)this + 357) = v98 + 2;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          McTemplateU0dffffq_EventWriteTransfer(
            2 * v99,
            v98,
            (unsigned int)v98,
            *(float *)(*((_QWORD *)this + 105) + 16 * v99),
            *(_DWORD *)(*((_QWORD *)this + 105) + 16 * v99 + 4),
            *(_DWORD *)(*((_QWORD *)this + 105) + 16 * v99 + 8),
            *(_DWORD *)(*((_QWORD *)this + 105) + 16 * v99 + 12));
          LODWORD(v98) = v164[0];
        }
        v100 = 16 * v99;
        if ( *((_BYTE *)this + 1204) )
        {
          v101 = (COcclusionContext *)((char *)this + 1208);
        }
        else
        {
          v101 = 0LL;
        }
        v102 = *((_QWORD *)this + 105);
        LODWORD(v175) = v98;
        v174 = 0LL;
        v103 = *(float *)(v100 + v102);
        v104 = *(float *)(v100 + v102 + 4);
        v105 = *(float *)(v100 + v102 + 8);
        v106 = *(float *)(v100 + v102 + 12);
        *(_QWORD *)((char *)&v175 + 4) = __PAIR64__(LODWORD(v104), LODWORD(v103));
        *((float *)&v175 + 3) = v105;
        v176 = v106;
        if ( v101 )
        {
          CMILMatrix::Transform2DBoundsHelper<0>(v101, (struct MilRectF *)((char *)&v175 + 4), (float *)&v174);
          LODWORD(v103) = v174;
          v106 = *((float *)&v174 + 3);
          v105 = *((float *)&v174 + 2);
          v104 = *((float *)&v174 + 1);
        }
        if ( COERCE_FLOAT(LODWORD(v103) & _xmm) < 8388608.0 )
        {
          v103 = (float)(int)ceilf_0(v103);
        }
        *(float *)&v174 = v103;
        if ( COERCE_FLOAT(LODWORD(v104) & _xmm) < 8388608.0 )
        {
          v104 = (float)(int)ceilf_0(v104);
        }
        *((float *)&v174 + 1) = v104;
        if ( COERCE_FLOAT(LODWORD(v105) & _xmm) < 8388608.0 )
        {
          v105 = (float)(int)floorf_0(v105);
        }
        *((float *)&v174 + 2) = v105;
        if ( COERCE_FLOAT(LODWORD(v106) & _xmm) < 8388608.0 )
        {
          v106 = (float)(int)floorf_0(v106);
        }
        v107 = *((unsigned int *)this + 118);
        *((float *)&v174 + 3) = v106;
        v108 = v107 + 1;
        if ( (int)v107 + 1 < (unsigned int)v107 )
        {
          break;
        }
        if ( v108 > *((_DWORD *)this + 117) )
        {
          v143 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 448, 0x24u, 1, &v174);
          v145 = v143;
          if ( v143 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v144, 0LL, 0, v143, 0xC0u, 0LL);
            goto LABEL_238;
          }
        }
        else
        {
          v109 = *((_QWORD *)this + 56);
          v110 = 9 * v107;
          *(_OWORD *)(v109 + 4 * v110) = v174;
          *(_OWORD *)(v109 + 4 * v110 + 16) = v175;
          *(float *)(v109 + 4 * v110 + 32) = v176;
          *((_DWORD *)this + 118) = v108;
        }
        LODWORD(v21) = v163;
        if ( !v163 )
        {
          goto LABEL_18;
        }
      }
      v145 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v100, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_238:
      MilInstrumentationCheckHR_MaybeFailFast(v146, 0LL, 0, v145, 0x25u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v147, 0LL, 0, v145, 0x2E8u, 0LL);
    }
LABEL_18:
    v22 = (__int64)(*((_QWORD *)this + 106) - *((_QWORD *)this + 105)) >> 4;
    if ( v22 )
    {
      *((_QWORD *)this + 106) -= 16 * v22;
    }
    *((_QWORD *)this + 149) = 0LL;
  }
  if ( (*(_BYTE *)(v17 + 24) & 1) == 0 )
  {
LABEL_28:
    if ( (*(_BYTE *)(v17 + 24) & 4) != 0 )
    {
      v45 = *((_DWORD *)this + 8);
      if ( v45 )
      {
        *((_DWORD *)this + 8) = v45 - 1;
      }
    }
    if ( (*(_BYTE *)(v17 + 24) & 2) != 0 )
    {
      v90 = *((_DWORD *)this + 360);
      if ( v90 )
      {
        *((_DWORD *)this + 360) = v90 - 1;
      }
      v91 = *((_DWORD *)this + 36);
      if ( v91 )
      {
        *((_DWORD *)this + 36) = v91 - 1;
      }
      v92 = *((_DWORD *)this + 44);
      if ( v92 )
      {
        *((_DWORD *)this + 44) = v92 - 1;
      }
    }
    if ( (*(_BYTE *)(v17 + 24) & 8) != 0 )
    {
      v93 = *((_DWORD *)this + 376);
      if ( v93 )
      {
        *((_DWORD *)this + 376) = v93 - 1;
      }
    }
    if ( !v16
      && ((unsigned int)((__int64)(*(_QWORD *)(v6 + 288) - *(_QWORD *)(v6 + 280)) >> 4)
       || (unsigned int)((__int64)(*(_QWORD *)(v6 + 312) - *(_QWORD *)(v6 + 304)) >> 4)) )
    {
      v37 = v164;
      v164[0] = 0;
      v165 = v164;
      v164[1] = 1;
      while ( 2 )
      {
        v38 = *v37;
        v39 = 0;
        v161 = *v37;
        while ( v39 < (unsigned int)CVisual::GetLightsCount((_QWORD *)v6, v38) )
        {
          LightAtNoRef = (_BYTE *)CVisual::GetLightAtNoRef(v41, v39, v40);
          if ( LightAtNoRef[170] )
          {
            v5 = (const struct CVisualTree *)v172;
            if ( (*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD, __int64))(*(_QWORD *)LightAtNoRef + 240LL))(
                   LightAtNoRef,
                   v172,
                   v6) )
            {
              v43 = CLightStack::Pop((COcclusionContext *)((char *)this + 208));
              if ( v43 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v43, 0x69u, 0LL);
                goto LABEL_33;
              }
            }
          }
          v38 = v161;
          ++v39;
        }
        v37 = v165 + 1;
        v165 = v37;
        if ( v37 != (int *)&v165 )
        {
          continue;
        }
        break;
      }
    }
    v5 = (const struct CVisualTree *)v172;
LABEL_33:
    v26 = *(_DWORD **)(v6 + 232);
    if ( (*v26 & 0x2000000) != 0 )
    {
      goto LABEL_164;
    }
    v27 = *(_DWORD *)(*(_QWORD *)(v6 + 224) + 4LL);
    if ( (v27 & 0x2000000) != 0 || (v27 & 0x4000000) != 0 )
    {
      goto LABEL_164;
    }
    if ( (*v26 & 0x400000) != 0 )
    {
      v111 = (unsigned int)v26[1];
      v112 = v26 + 2;
      for ( m = 0LL; (unsigned int)m < (unsigned int)v111; ++v112 )
      {
        if ( *v112 == 10 )
        {
          break;
        }
        m = (unsigned int)(m + 1);
      }
      v114 = (unsigned int)m >= (unsigned int)v111
           ? 0LL
           : (_QWORD *)((char *)v26 + 8 * m - (((_BYTE)v111 + 15) & 7) + v111 + 15);
      if ( *v114 && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v114 + 56LL))(*v114, 61LL) )
      {
        goto LABEL_164;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 93LL)
      && (*(_QWORD *)(v6 + 712) || *(_QWORD *)(v6 + 704)) )
    {
LABEL_164:
      --*((_DWORD *)this + 359);
    }
    goto LABEL_38;
  }
  v23 = *((_DWORD *)this + 368);
  if ( !v23
    || !*(_DWORD *)(*((_QWORD *)this + 186) + 4LL * (unsigned int)(v23 - 1))
    || (v24 = *((_DWORD *)this + 376)) == 0
    || !*(_BYTE *)((unsigned int)(v24 - 1) + *((_QWORD *)this + 190)) )
  {
LABEL_26:
    v25 = *((_DWORD *)this + 368);
    if ( v25 )
    {
      *((_DWORD *)this + 368) = v25 - 1;
    }
    goto LABEL_28;
  }
  v129 = *(_QWORD *)v6;
  v180 = 0LL;
  v130 = (*(__int64 (__fastcall **)(__int64, __int128 *))(v129 + 224))(v6, &v180);
  v4 = v130;
  if ( v130 >= 0 )
  {
    v179 = *COcclusionContext::GetDestinationRect((__int64)this, &v179, (__int64)&v180);
    v132 = (const struct tagRECT *)PixelAlign((int *)&v173, (_EVENT_DATA_DESCRIPTOR *)&v179);
    v133 = CRegion::TryAddRectangle((void **)this + 168, v132);
    if ( v133 < 0 )
    {
      ModuleFailFastForHRESULT(v133, retaddr);
    }
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v131, 0LL, 0, v130, 0x22Cu, 0LL);
  v5 = (const struct CVisualTree *)v172;
LABEL_38:
  *((_BYTE *)this + 1206) = 0;
  if ( v16 )
  {
    --*((_DWORD *)this + 358);
  }
LABEL_40:
  if ( !*((_BYTE *)this + 1205)
    || *((_DWORD *)this + 358)
    || (*(_BYTE *)(v6 + 102) & 2) != 0
    || (*(_DWORD *)(v6 + 96) & 0x100) == 0 )
  {
    goto LABEL_60;
  }
  v28 = *((_QWORD *)v5 + 8);
  if ( v6 == v28 )
  {
    if ( v28 )
    {
      v29 = (float *)((char *)v5 + 72);
    }
    else
    {
      v29 = (float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    }
  }
  else
  {
    v29 = (float *)(v6 + 148);
  }
  v30 = (v29[5] <= v29[4]) + 1;
  if ( v29[2] > *v29 )
  {
    v30 = v29[5] <= v29[4];
  }
  v31 = v30 + 1;
  if ( v29[3] > v29[1] )
  {
    v31 = v30;
  }
  if ( v31 > 1 )
  {
    goto LABEL_60;
  }
  v32 = *(float *)&FLOAT_1_0;
  if ( (**(_DWORD **)(v6 + 232) & 0x400000) != 0 )
  {
    EffectInternal = CVisual::GetEffectInternal((CVisual *)v6);
    if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
           EffectInternal,
           58LL) )
    {
      v32 = *((float *)EffectInternal + 20);
    }
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(v32, 0.0))) & _xmm) < 0.0000011920929 )
  {
    goto LABEL_60;
  }
  if ( v6 == *((_QWORD *)v5 + 8) )
  {
    v35 = *(float *)&FLOAT_1_0;
  }
  else
  {
    v33 = *(_QWORD *)(v6 + 224);
    if ( (*(_DWORD *)(v33 + 4) & 0x8000000) != 0 )
    {
      v124 = *(float *)(v33 + 12);
      v125 = (float *)(v33 + 12);
      if ( (LODWORD(v124) & 0x7F000000) != 0x5000000 )
      {
        do
        {
          v125 = (float *)((char *)v125 + (LODWORD(v124) & 0xFFFFFF) + 4);
          v124 = *v125;
        }
        while ( (*(_DWORD *)v125 & 0x7F000000) != 0x5000000 );
      }
      v34 = v125[1];
    }
    else
    {
      v34 = *(float *)&FLOAT_1_0;
    }
    v35 = fminf(1.0, fmaxf(v34, 0.0));
  }
  if ( COERCE_FLOAT(LODWORD(v35) & _xmm) < 0.0000011920929
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 256LL))(v6) && !v16 )
  {
    goto LABEL_60;
  }
  v46 = (int *)*((_QWORD *)this + 193);
  v47 = &v46[2 * *((_QWORD *)this + 192)];
  v165 = v47;
  if ( v46 == v47 )
  {
    goto LABEL_60;
  }
  while ( 1 )
  {
    v48 = *(__int64 ***)v46;
    if ( !*(_BYTE *)(*(_QWORD *)v46 + 11302LL) )
    {
      goto LABEL_107;
    }
    v49 = *v48;
    v164[0] = 0;
    v172 = 0LL;
    v50 = (*(__int64 (__fastcall **)(__int64 *))(*v49 + 160))(v49) + 48;
    v51 = *((_DWORD *)this + 36);
    v52 = v51
        ? *(_OWORD *)(*((_QWORD *)this + 20) + 16LL * (unsigned int)(v51 - 1))
        : TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    v172 = v52;
    v173 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v50, (struct MilRectF *)&v172, (float *)&v173);
    v53 = *v48;
    v54 = **v48;
    v172 = v173;
    v55 = (*(__int64 (__fastcall **)(__int64 *))(v54 + 160))(v53);
    v56 = (float)(int)HIDWORD(*(_QWORD *)(v55 + 20));
    v57 = _mm_srli_si128(*(__m128i *)(v55 + 20), 8).m128i_u64[0];
    v179.m128_f32[0] = (float)(int)*(_OWORD *)(v55 + 20);
    v179.m128_f32[1] = v56;
    v179.m128_f32[2] = (float)(int)v57;
    v179.m128_f32[3] = (float)SHIDWORD(v57);
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v172, v179.m128_f32);
    if ( *((float *)&v172 + 2) > *(float *)&v172 && *((float *)&v172 + 3) > *((float *)&v172 + 1) )
    {
      break;
    }
LABEL_105:
    v79 = v164[0];
    if ( v164[0] < 0 )
    {
      goto LABEL_284;
    }
    v47 = v165;
LABEL_107:
    v46 += 2;
    if ( v46 == v47 )
    {
      goto LABEL_60;
    }
  }
  v60 = *((_DWORD *)this + 8);
  v170 = 0;
  v173 = 0LL;
  if ( v60 )
  {
    v61 = (unsigned int)(v60 - 1);
    v62 = *((_QWORD *)this + 6);
    v166 = *(_OWORD *)(68 * v61 + v62);
    v167 = *(_OWORD *)(68 * v61 + v62 + 16);
    v168 = *(_OWORD *)(68 * v61 + v62 + 32);
    v169 = *(_OWORD *)(68 * v61 + v62 + 48);
    v170 = *(_DWORD *)(68 * v61 + v62 + 64);
  }
  else
  {
    CMILMatrix::SetToIdentity((CMILMatrix *)&v166);
  }
  v63 = v170;
  v64 = (char)((_BYTE)v170 << 6) >> 6;
  if ( !v64 )
  {
    v65 = (char)(16 * BYTE1(v170)) >> 6;
    if ( v65 )
    {
      if ( v65 != 1 )
      {
        goto LABEL_92;
      }
    }
    else
    {
      if ( !CMILMatrix::IsAffine<1>((__int64)&v166, 0)
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v168 - 0.0) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v168 + 1) - 0.0) & _xmm) >= 0.000081380211 )
      {
        BYTE1(v170) |= 0xCu;
        v63 = v170;
        goto LABEL_92;
      }
      BYTE1(v170) = BYTE1(v170) & 0xF3 | 4;
      v63 = v170;
    }
    v66 = (char)(16 * v63) >> 6;
    if ( v66 )
    {
      if ( v66 != 1 )
      {
        goto LABEL_92;
      }
    }
    else
    {
      if ( !CMILMatrix::IsAffine<1>((__int64)&v166, 1)
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v166 + 2) - 0.0) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v167 + 2) - 0.0) & _xmm) >= 0.000081380211 )
      {
        v63 = v170 | 0xC;
        goto LABEL_92;
      }
      v63 = v170 & 0xF3 | 4;
      LOBYTE(v170) = v63;
    }
    v67 = (char)(4 * v63) >> 6;
    if ( v67 )
    {
      v68 = v67 == 1;
    }
    else
    {
      v68 = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v166)
         && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v166 - 1.0) & _xmm) < 0.000081380211
         && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v167 + 1) - 1.0) & _xmm) < 0.000081380211;
      v63 = (v170 ^ (-16 - 32 * v68)) & 0x30 ^ v170;
    }
    if ( v68
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v168 + 2) - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v169 - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v169 + 1) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v169 + 2) - 0.0) & _xmm) < 0.000081380211 )
    {
      v69 = 1;
      v70 = 1;
      goto LABEL_93;
    }
LABEL_92:
    v69 = 0;
    v70 = 3;
LABEL_93:
    LOBYTE(v170) = v70 | v63 & 0xFC;
    goto LABEL_94;
  }
  v69 = v64 == 1;
LABEL_94:
  if ( v69 )
  {
    v94 = *(_OWORD *)v50;
    v95 = *(_OWORD *)(v50 + 16);
    v170 = *(_DWORD *)(v50 + 64);
    v166 = v94;
    v96 = *(_OWORD *)(v50 + 32);
    v167 = v95;
    v97 = *(_OWORD *)(v50 + 48);
    v168 = v96;
LABEL_138:
    v169 = v97;
    goto LABEL_97;
  }
  v71 = (char)(*(_BYTE *)(v50 + 64) << 6) >> 6;
  if ( !v71 )
  {
    if ( CMILMatrix::IsTranslate<1>(v50)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v50 + 48) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v50 + 52) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v50 + 56) - 0.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(v50 + 64) &= ~2u;
      *(_BYTE *)(v50 + 64) |= 1u;
      goto LABEL_97;
    }
    *(_BYTE *)(v50 + 64) |= 3u;
    goto LABEL_271;
  }
  if ( v71 != 1 )
  {
LABEL_271:
    if ( CMILMatrix::IsTranslate<1>(v50) )
    {
      CMILMatrix::Translate((CMILMatrix *)&v166, *(float *)(v50 + 48), *(float *)(v50 + 52), *(float *)(v50 + 56));
      goto LABEL_97;
    }
    if ( CMILMatrix::IsTranslate<1>((__int64)&v166) )
    {
      v149 = *(_OWORD *)v50;
      v150 = *(_OWORD *)(v50 + 16);
      v170 = *(_DWORD *)(v50 + 64);
      v151 = *(float *)&v169;
      v152 = *((float *)&v169 + 1);
      v153 = *((float *)&v169 + 2);
      v166 = v149;
      v154 = *(_OWORD *)(v50 + 32);
      v167 = v150;
      v155 = *(_OWORD *)(v50 + 48);
      v168 = v154;
      v169 = v155;
      CMILMatrix::PrependTranslate((CMILMatrix *)&v166, v151, v152, v153);
      goto LABEL_97;
    }
    if ( CMILMatrix::IsTranslateAndScale<1>(v50) )
    {
      CMILMatrix::Scale((CMILMatrix *)&v166, *(float *)v50, *(float *)(v50 + 20), *(float *)(v50 + 40));
      CMILMatrix::Translate((CMILMatrix *)&v166, *(float *)(v50 + 48), *(float *)(v50 + 52), *(float *)(v50 + 56));
      goto LABEL_97;
    }
    if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v166) && CMILMatrix::IsPure2DUniformZ<1>(v50) )
    {
      v156 = *((float *)&v168 + 2);
      v157 = *((float *)&v169 + 2);
      v181[0] = v166;
      v181[1] = v167;
      v181[2] = v169;
      *(_QWORD *)&v177 = *(_QWORD *)v50;
      *((_QWORD *)&v177 + 1) = *(_QWORD *)(v50 + 16);
      v178 = *(_QWORD *)(v50 + 48);
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v174,
        (const struct D2D1::Matrix3x2F *)v181,
        (const struct D2D1::Matrix3x2F *)&v177);
      CMILMatrix::Set2DAffineMatrix(
        (CMILMatrix *)&v166,
        *(float *)&v174,
        *((float *)&v174 + 1),
        *((float *)&v174 + 2),
        *((float *)&v174 + 3),
        *(float *)&v175,
        *((float *)&v175 + 1));
      v158 = (float)(*(float *)(v50 + 40) * v157) + *(float *)(v50 + 56);
      *((float *)&v168 + 2) = *(float *)(v50 + 40) * v156;
      *((float *)&v169 + 2) = v158;
      goto LABEL_97;
    }
    v159 = (__int128 *)Windows::Foundation::Numerics::operator*((__int64)v171, &v166, (__m128 *)v50);
    v166 = *v159;
    v167 = v159[1];
    v168 = v159[2];
    v97 = v159[3];
    v170 = 0;
    goto LABEL_138;
  }
LABEL_97:
  v72 = (struct MilRectF *)(v6 + 148);
  if ( *(float *)(v6 + 168) == 0.0 && *(float *)(v6 + 164) == 0.0 )
  {
    v73 = *((_QWORD *)this + 1);
    v74 = *(_QWORD *)(v73 + 64);
    if ( v6 == v74 )
    {
      v72 = (struct MilRectF *)(v73 + 72);
      if ( !v74 )
      {
        v72 = (struct MilRectF *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
      }
    }
    CMILMatrix::Transform2DBoundsHelper<1>((CMILMatrix *)&v166, v72, (float *)&v173);
  }
  else
  {
    v135 = *((_QWORD *)this + 1);
    v178 = 0LL;
    v177 = 0LL;
    Bounds = CVisual::GetBounds(v6, v135);
    CMILMatrix::Transform3DBoundsHelper<1>((CMILMatrix *)&v166, (float *)Bounds, (float *)&v177);
    v173 = v177;
  }
  TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v173, (float *)&v172);
  if ( *((float *)&v173 + 2) <= *(float *)&v173 || *((float *)&v173 + 3) <= *((float *)&v173 + 1) )
  {
    goto LABEL_105;
  }
  v75 = *(float *)&v173 + 6291456.25;
  LODWORD(v180) = (int)(LODWORD(v75) << 10) >> 11;
  v76 = *((float *)&v173 + 1) + 6291456.25;
  DWORD1(v180) = (int)(LODWORD(v76) << 10) >> 11;
  v77 = *((float *)&v173 + 2) + 6291456.25;
  DWORD2(v180) = (int)(LODWORD(v77) << 10) >> 11;
  v162 = *((float *)&v173 + 3) + 6291456.25;
  HIDWORD(v180) = (int)(LODWORD(v162) << 10) >> 11;
  v78 = DynArray<tagRECT,0>::AddMultipleAndSet((unsigned __int64)(v48 + 1406), &v180);
  v164[0] = v78;
  if ( v78 >= 0 )
  {
    if ( *((_BYTE *)v48 + 11311) && !CVisual::IsPassiveUpdateMode((CVisual *)v6) )
    {
      *((_BYTE *)v48 + 11311) = 0;
    }
    goto LABEL_105;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v58, 0LL, 0, v78, 0x601u, 0LL);
  v79 = v164[0];
  MilInstrumentationCheckHR_MaybeFailFast(v160, 0LL, 0, v164[0], 0x1AEu, 0LL);
LABEL_284:
  MilInstrumentationCheckHR_MaybeFailFast(v58, 0LL, 0, v79, 0x158u, 0LL);
LABEL_60:
  *((_DWORD *)this + 357) += 2;
  return v4;
}
