/*
 * XREFs of ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??3@YAXPEAX@Z
 *     ?AdjustInputTypeForInteraction@CHitTestContext@@AEBA?AW4InputType@@W42@PEBVCInteraction@@@Z
 *     ?BspHitTest@CHitTestContext@@AEAAJAEBVCMILMatrix@@PEAVCPolygon@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?GetBspPolygonListCount@CVisual@@IEBAIXZ
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetPointInLocalSpace@CHitTestContext@@SA_NAEBUD2D_POINT_2F@@AEBVCMILMatrix@@PEAU2@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWorldTransform@CTreeData@@IEBAXPEAVCMILMatrix@@PEA_N0@Z
 *     ?HasBspPolygonList@CVisual@@IEBA_NXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?InputTransparencyEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?InteractionMatchesHitTest@CHitTestContext@@AEBA_NW4InputType@@PEBVCInteraction@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 *     ?PushHoverPointer@CInteraction@@QEBAXAEBUD2D_POINT_2F@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?UpdateWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CHitTestContext::PreSubgraph(CHitTestContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v3; // r13
  __int64 p_Blink; // rbx
  __int64 v5; // rdi
  __int64 v7; // rax
  unsigned int v10; // r12d
  __int64 v11; // rax
  __int128 *v12; // rax
  int v13; // r15d
  __int64 v14; // rax
  void *v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // eax
  _QWORD *v18; // r15
  _DWORD *v19; // r8
  bool v20; // zf
  char v21; // bl
  bool v22; // al
  __int64 v23; // rdx
  __int64 v24; // rcx
  int *v25; // r9
  __m128 *v26; // rbx
  __int64 **v27; // r13
  _DWORD *v28; // r8
  __int64 v29; // rdx
  CVisual *v30; // r12
  __int64 *v31; // rax
  struct D2D_POINT_2F v32; // rcx
  __int32 v33; // eax
  __m128 v34; // xmm0
  __int64 v35; // r12
  __int64 **v36; // r13
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct CTreeData *v40; // rbx
  _DWORD *v41; // r8
  _LIST_ENTRY **v42; // rdx
  __int64 *v43; // rax
  float v44; // xmm1_4
  float v45; // xmm1_4
  _DWORD *v46; // r8
  char v47; // r15
  bool v48; // r13
  CGeometry *v49; // rcx
  __int64 v51; // rax
  _BYTE *v52; // rdx
  __int64 i; // rcx
  __int64 *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  _BYTE *v57; // rdx
  __int64 m; // rcx
  _QWORD *v59; // rax
  CInteraction *v60; // rax
  unsigned __int64 v61; // rax
  __int128 v62; // xmm1
  __m128 v63; // xmm0
  __m128 v64; // xmm1
  __int32 v65; // eax
  signed __int32 ShapeData; // eax
  __int64 v67; // rcx
  signed __int32 v68; // eax
  __int64 v69; // rcx
  __m128 v70; // xmm1
  _BYTE *v71; // r10
  unsigned int j; // r9d
  _QWORD **v73; // rcx
  _QWORD *v74; // rcx
  _BYTE *v75; // r10
  unsigned int k; // r9d
  _QWORD **v77; // rcx
  _QWORD *v78; // rcx
  struct CEffect *EffectInternal; // rbx
  struct CEffect *v80; // rax
  unsigned int v81; // r13d
  signed __int32 v82; // eax
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  struct D2D_POINT_2F v85; // rbx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  _LIST_ENTRY *Flink; // rcx
  HANDLE ProcessHeap; // rax
  __int64 **TreeData; // rax
  struct CInteraction *InteractionInternal; // rbx
  unsigned int v91; // eax
  unsigned int v92; // r13d
  __int64 *v93; // rax
  __int64 v94; // rcx
  struct _LIST_ENTRY *v95; // rax
  _LIST_ENTRY *v96; // rcx
  struct _LIST_ENTRY *v97; // rax
  _LIST_ENTRY *v98; // rcx
  __int64 *v99; // rax
  __int64 v100; // rcx
  struct _LIST_ENTRY *v101; // rax
  _LIST_ENTRY *v102; // rcx
  struct _LIST_ENTRY *v103; // rax
  _LIST_ENTRY *v104; // rcx
  CInteraction *v105; // rax
  __int64 v106; // rbx
  _QWORD *BspPolygonList; // rax
  signed __int32 v108; // eax
  __int64 v109; // rcx
  bool v110; // [rsp+30h] [rbp-D0h] BYREF
  char v111; // [rsp+31h] [rbp-CFh]
  struct D2D_POINT_2F v112; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v113; // [rsp+40h] [rbp-C0h]
  bool *v114; // [rsp+48h] [rbp-B8h]
  CGeometry *v115; // [rsp+50h] [rbp-B0h] BYREF
  char v116; // [rsp+58h] [rbp-A8h]
  __int64 v117; // [rsp+60h] [rbp-A0h]
  __m128 v118[4]; // [rsp+70h] [rbp-90h] BYREF
  __int32 v119; // [rsp+B0h] [rbp-50h]
  _BYTE v120[64]; // [rsp+C0h] [rbp-40h] BYREF
  int v121; // [rsp+100h] [rbp+0h]
  _BYTE v122[64]; // [rsp+110h] [rbp+10h] BYREF
  int v123; // [rsp+150h] [rbp+50h]
  __int128 v124; // [rsp+160h] [rbp+60h] BYREF
  __int64 v125; // [rsp+170h] [rbp+70h]
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = *((_QWORD *)this + 3);
  p_Blink = 0LL;
  v5 = *((_QWORD *)this + 2);
  v7 = *(_QWORD *)a2;
  v113 = v3;
  v117 = 0LL;
  v10 = 0;
  v114 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v7 + 184))(a2) )
  {
    p_Blink = v5 + 336;
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v5);
    if ( !TreeDataListHead )
    {
      goto LABEL_4;
    }
    Flink = TreeDataListHead->Flink;
    if ( TreeDataListHead->Flink == TreeDataListHead )
    {
      goto LABEL_4;
    }
    while ( (const struct CVisualTree *)Flink[2].Flink != a2 )
    {
      Flink = Flink->Flink;
      if ( Flink == TreeDataListHead )
      {
        goto LABEL_4;
      }
    }
    p_Blink = (__int64)&Flink[-23].Blink;
  }
  v117 = p_Blink;
LABEL_4:
  v11 = *((_QWORD *)a2 + 8);
  if ( v5 == v11 )
  {
    if ( v11 )
    {
      v12 = (__int128 *)((char *)a2 + 72);
    }
    else
    {
      v12 = &TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    }
  }
  else
  {
    v12 = (__int128 *)(v5 + 148);
  }
  v124 = *v12;
  v125 = *((_QWORD *)v12 + 2);
  *(_BYTE *)(v5 + 101) &= ~1u;
  *(_BYTE *)(p_Blink + 360) = 0;
  *a3 = 1;
  v13 = *(_DWORD *)(v5 + 208);
  if ( v13 == -1 )
  {
    goto LABEL_13;
  }
  v14 = *((unsigned int *)this + 45);
  v15 = 0LL;
  v112 = 0LL;
  if ( *((_DWORD *)this + 44) != (_DWORD)v14 )
  {
    goto LABEL_8;
  }
  v81 = 2 * v14;
  if ( (unsigned __int64)(2 * v14) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x64u, 0LL);
    v3 = v113;
  }
  else
  {
    if ( v81 <= 0x40 )
    {
      v81 = 64;
    }
    v82 = HrMalloc(4uLL, v81, (void **)&v112);
    if ( v82 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v83, 0LL, 0, v82, 0x6Bu, 0LL);
    }
    else
    {
      v84 = 4LL * *((unsigned int *)this + 44);
      if ( v84 <= 0xFFFFFFFF )
      {
        v85 = v112;
        memcpy_0(*(void **)&v112, *((const void **)this + 24), (unsigned int)v84);
        operator delete(*((void **)this + 24));
        *((struct D2D_POINT_2F *)this + 24) = v85;
        v15 = 0LL;
        *((_DWORD *)this + 45) = v81;
        v3 = v113;
LABEL_8:
        *(_DWORD *)(*((_QWORD *)this + 24) + 4LL * *((unsigned int *)this + 44)) = v13;
        v16 = *((_DWORD *)this + 50);
        if ( v16 <= ++*((_DWORD *)this + 44) )
        {
          v16 = *((_DWORD *)this + 44);
        }
        *((_DWORD *)this + 50) = v16;
        goto LABEL_11;
      }
      MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x6Du, 0LL);
    }
    v15 = (void *)v112;
    v3 = v113;
  }
LABEL_11:
  if ( v15 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v15);
  }
LABEL_13:
  v17 = *((float *)&v125 + 1) <= *(float *)&v125;
  if ( *((float *)&v124 + 2) <= *(float *)&v124 )
  {
    ++v17;
  }
  if ( *((float *)&v124 + 3) <= *((float *)&v124 + 1) )
  {
    ++v17;
  }
  if ( v17 > 1 || (*(_BYTE *)(v5 + 101) & 0x20) != 0 )
  {
    goto LABEL_85;
  }
  if ( !*(_DWORD *)(v5 + 108) && (**(_DWORD **)(v5 + 232) & 0x400000) != 0 )
  {
    EffectInternal = CVisual::GetEffectInternal((CVisual *)v5);
    if ( !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
            EffectInternal,
            187LL) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
              EffectInternal,
              58LL) )
      {
        goto LABEL_21;
      }
      EffectInternal = (struct CEffect *)*((_QWORD *)EffectInternal + 11);
    }
    if ( EffectInternal )
    {
LABEL_85:
      *v114 = 0;
      return v10;
    }
  }
LABEL_21:
  v18 = (_QWORD *)(v5 + 232);
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    TreeData = CVisual::FindTreeData((CVisual *)v5, a2);
    if ( TreeData )
    {
      if ( TreeData[32] == *(__int64 **)(TreeData[33][2] + 496) )
      {
        goto LABEL_85;
      }
    }
  }
  v19 = (_DWORD *)*v18;
  if ( (*(_DWORD *)*v18 & 0x800000) != 0 )
  {
    v51 = (unsigned int)v19[1];
    v52 = v19 + 2;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v51; ++v52 )
    {
      if ( *v52 == 9 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    v54 = (unsigned int)i >= (unsigned int)v51
        ? 0LL
        : (__int64 *)((char *)v19 + 8 * i - (((_BYTE)v51 + 15) & 7) + v51 + 15);
    v55 = *v54;
    if ( v55 )
    {
      if ( (*(_BYTE *)(v55 + 192) & 8) != 0 )
      {
        InteractionInternal = CVisual::GetInteractionInternal((CVisual *)v5);
        v91 = CHitTestContext::AdjustInputTypeForInteraction(
                (__int64)this,
                *((_DWORD *)this + 24),
                (__int64)InteractionInternal);
        v92 = v91;
        if ( (*((_DWORD *)this + 24) == 2
           || *((_DWORD *)this + 24) == 3
           || *((_DWORD *)this + 24) == 4
           || (unsigned int)(*((_DWORD *)this + 24) - 5) <= 1)
          && (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)InteractionInternal + 8) + 80LL))(
               (__int64)InteractionInternal + 64,
               v91,
               0LL)
          && CHitTestContext::InteractionMatchesHitTest((__int64)this, v92, (__int64)InteractionInternal) )
        {
          InputTraceLogging::DWM::InputTransparencyEvaluation((__int64)InteractionInternal, 1u);
        }
        else
        {
          InputTraceLogging::DWM::InputTransparencyEvaluation((__int64)InteractionInternal, 0);
          if ( *((_BYTE *)this + 128) || *((_DWORD *)this + 24) != 2 || (*((_BYTE *)InteractionInternal + 192) & 3) == 0 )
          {
            *v114 = 0;
            return v10;
          }
          if ( !*((_QWORD *)this + 15) )
          {
            *((_QWORD *)this + 15) = v5;
          }
        }
        v3 = v113;
      }
    }
  }
  if ( !*v114 )
  {
    return v10;
  }
  v20 = *(_DWORD *)(v5 + 108) == 1;
  v119 = 0;
  v121 = 0;
  v21 = v20;
  if ( v3 && *(_DWORD *)(v3 + 108) == 1 )
  {
    LOBYTE(v10) = 1;
  }
  v22 = 1;
  if ( !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 216LL))(v5) )
  {
    if ( (*(_DWORD *)*v18 & 0x400000) == 0
      || (v80 = CVisual::GetEffectInternal((CVisual *)v5),
          !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v80 + 56LL))(v80, 61LL)) )
    {
      v22 = 0;
    }
  }
  if ( !v21 )
  {
    goto LABEL_33;
  }
  if ( (_BYTE)v10 )
  {
    if ( !v22 )
    {
LABEL_33:
      v111 = 0;
      goto LABEL_34;
    }
  }
  else if ( !(unsigned int)CPtrArrayBase::GetCount((CPtrArrayBase *)(v5 + 80)) )
  {
    goto LABEL_33;
  }
  v111 = 1;
LABEL_34:
  v115 = (CGeometry *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 208LL))(v5);
  if ( v115 )
  {
    v112 = (struct D2D_POINT_2F)v120;
  }
  else
  {
    v112 = 0LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v26 = (__m128 *)(v5 + 336);
  }
  else
  {
    v93 = (__int64 *)CVisual::GetTreeDataListHead((CVisual *)v5);
    if ( !v93 )
    {
      goto LABEL_198;
    }
    v24 = *v93;
    if ( (__int64 *)*v93 == v93 )
    {
      goto LABEL_198;
    }
    while ( 1 )
    {
      v26 = (__m128 *)(v24 - 360);
      if ( *(const struct CVisualTree **)(v24 + 32) == a2 )
      {
        break;
      }
      v24 = *(_QWORD *)v24;
      if ( (__int64 *)v24 == v93 )
      {
        goto LABEL_198;
      }
    }
  }
  if ( !v26 )
  {
LABEL_198:
    v10 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, 0x88982F04, 0x6AEu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v94, 0LL, 0, 0x88982F04, 0x89u, 0LL);
    return v10;
  }
  v27 = 0LL;
  LOBYTE(v23) = 0;
  if ( v5 == *((_QWORD *)a2 + 8) )
  {
    goto LABEL_88;
  }
  v28 = (_DWORD *)*v18;
  if ( (*(_DWORD *)*v18 & 0x1000000) != 0 )
  {
    v23 = (unsigned int)v28[1];
    v71 = v28 + 2;
    for ( j = 0; j < (unsigned int)v23; ++v71 )
    {
      if ( *v71 == 8 )
      {
        break;
      }
      ++j;
    }
    if ( j >= (unsigned int)v23 )
    {
      v73 = 0LL;
    }
    else
    {
      v23 += 15LL;
      v73 = (_QWORD **)((char *)v28 + 8LL * j - (v23 & 7) + v23);
    }
    v74 = *v73;
    if ( v74 )
    {
      v27 = (__int64 **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v74 + 184LL))(*v74);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *, __int64))(*(_QWORD *)a2 + 184LL))(a2, v23) )
  {
    v29 = v5 + 336;
  }
  else
  {
    v95 = CVisual::GetTreeDataListHead((CVisual *)v5);
    if ( !v95 )
    {
      goto LABEL_46;
    }
    v96 = v95->Flink;
    if ( v95->Flink == v95 )
    {
      goto LABEL_46;
    }
    while ( 1 )
    {
      v29 = (__int64)&v96[-23].Blink;
      if ( (const struct CVisualTree *)v96[2].Flink == a2 )
      {
        break;
      }
      v96 = v96->Flink;
      if ( v96 == v95 )
      {
        goto LABEL_46;
      }
    }
  }
  if ( v29 && *(_QWORD *)(v29 + 256) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 264) + 16LL) + 496LL) && v27 )
  {
    v27 = CVisual::FindTreeData((CVisual *)v27, a2);
    LOBYTE(v23) = 1;
    goto LABEL_49;
  }
LABEL_46:
  v30 = *(CVisual **)(v5 + 88);
  v27 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v27 = (__int64 **)((char *)v30 + 336);
  }
  else
  {
    v97 = CVisual::GetTreeDataListHead(v30);
    if ( v97 )
    {
      v98 = v97->Flink;
      if ( v97->Flink != v97 )
      {
        while ( (const struct CVisualTree *)v98[2].Flink != a2 )
        {
          v98 = v98->Flink;
          if ( v98 == v97 )
          {
            goto LABEL_48;
          }
        }
        v27 = (__int64 **)&v98[-23].Blink;
      }
    }
  }
LABEL_48:
  LOBYTE(v23) = 0;
LABEL_49:
  if ( v27 )
  {
    v31 = v27[31];
    goto LABEL_51;
  }
LABEL_88:
  v31 = 0LL;
  if ( g_pComposition )
  {
    v31 = (__int64 *)*((_QWORD *)g_pComposition + 62);
  }
LABEL_51:
  if ( v26[15].m128_u64[1] < (unsigned __int64)v31 )
  {
    CVisual::UpdateWorldTransform(
      (CVisual *)v5,
      (CVisual **)a2,
      (struct CTreeData *)v26,
      v23,
      (const struct CTreeData *)v27);
  }
  if ( !v26[15].m128_u64[1] )
  {
    ModuleFailFastForHRESULT(0x88982F04, retaddr);
  }
  v32 = v112;
  v33 = v26[22].m128_i32[0];
  v118[0] = v26[18];
  v119 = v33;
  v34 = v26[20];
  v118[1] = v26[19];
  v118[2] = v34;
  v118[3] = v26[21];
  if ( v112 )
  {
    v61 = v26[17].m128_u64[0];
    if ( v61 )
    {
      v62 = *(_OWORD *)(v61 + 16);
      *(_OWORD *)*(_QWORD *)&v112 = *(_OWORD *)v61;
      v63 = *(__m128 *)(v61 + 32);
      *(_OWORD *)(*(_QWORD *)&v32 + 16LL) = v62;
      v64 = *(__m128 *)(v61 + 48);
      v65 = *(_DWORD *)(v61 + 64);
    }
    else
    {
      v65 = v26[22].m128_i32[0];
      v70 = v26[19];
      *(__m128 *)*(_QWORD *)&v112 = v26[18];
      v63 = v26[20];
      *(__m128 *)(*(_QWORD *)&v32 + 16LL) = v70;
      v64 = v26[21];
    }
    *(__m128 *)(*(_QWORD *)&v32 + 32LL) = v63;
    *(__m128 *)(*(_QWORD *)&v32 + 48LL) = v64;
    *(_DWORD *)(*(_QWORD *)&v32 + 64LL) = v65;
  }
  v10 = 0;
  if ( v5 != *((_QWORD *)a2 + 8) )
  {
    v35 = *(_QWORD *)(v5 + 88);
    v36 = 0LL;
    v37 = *(_QWORD *)a2;
    v123 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *, __int64))(v37 + 184))(a2, v23) )
    {
      v40 = (struct CTreeData *)(v35 + 336);
    }
    else
    {
      v99 = (__int64 *)CVisual::GetTreeDataListHead((CVisual *)v35);
      if ( !v99 )
      {
        goto LABEL_215;
      }
      v39 = *v99;
      if ( (__int64 *)*v99 == v99 )
      {
        goto LABEL_215;
      }
      while ( 1 )
      {
        v40 = (struct CTreeData *)(v39 - 360);
        if ( *(const struct CVisualTree **)(v39 + 32) == a2 )
        {
          break;
        }
        v39 = *(_QWORD *)v39;
        if ( (__int64 *)v39 == v99 )
        {
          goto LABEL_215;
        }
      }
    }
    if ( v40 )
    {
      LOBYTE(v38) = 0;
      v110 = 0;
      if ( v35 == *((_QWORD *)a2 + 8) )
      {
        goto LABEL_90;
      }
      v41 = *(_DWORD **)(v35 + 232);
      if ( (*v41 & 0x1000000) != 0 )
      {
        v38 = (unsigned int)v41[1];
        v75 = v41 + 2;
        for ( k = 0; k < (unsigned int)v38; ++v75 )
        {
          if ( *v75 == 8 )
          {
            break;
          }
          ++k;
        }
        if ( k >= (unsigned int)v38 )
        {
          v77 = 0LL;
        }
        else
        {
          v38 += 15LL;
          v77 = (_QWORD **)((char *)v41 + 8LL * k - (v38 & 7) + v38);
        }
        v78 = *v77;
        if ( v78 )
        {
          v36 = (__int64 **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v78 + 184LL))(*v78);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *, __int64))(*(_QWORD *)a2 + 184LL))(a2, v38) )
      {
        v42 = (_LIST_ENTRY **)(v35 + 336);
      }
      else
      {
        v101 = CVisual::GetTreeDataListHead((CVisual *)v35);
        if ( !v101 )
        {
          goto LABEL_66;
        }
        v102 = v101->Flink;
        if ( v101->Flink == v101 )
        {
          goto LABEL_66;
        }
        while ( 1 )
        {
          v42 = &v102[-23].Blink;
          if ( (const struct CVisualTree *)v102[2].Flink == a2 )
          {
            break;
          }
          v102 = v102->Flink;
          if ( v102 == v101 )
          {
            goto LABEL_66;
          }
        }
      }
      if ( v42 && v42[32] != v42[33][1].Flink[31].Flink && v36 )
      {
        v36 = CVisual::FindTreeData((CVisual *)v36, a2);
        LOBYTE(v38) = 1;
        goto LABEL_69;
      }
LABEL_66:
      v36 = 0LL;
      v112 = *(struct D2D_POINT_2F *)(v35 + 88);
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
      {
        v36 = (__int64 **)(*(_QWORD *)&v112 + 336LL);
      }
      else
      {
        v103 = CVisual::GetTreeDataListHead(*(CVisual **)&v112);
        if ( v103 )
        {
          v104 = v103->Flink;
          if ( v103->Flink != v103 )
          {
            while ( (const struct CVisualTree *)v104[2].Flink != a2 )
            {
              v104 = v104->Flink;
              if ( v104 == v103 )
              {
                goto LABEL_68;
              }
            }
            v36 = (__int64 **)&v104[-23].Blink;
          }
        }
      }
LABEL_68:
      LOBYTE(v38) = 0;
LABEL_69:
      if ( v36 )
      {
        v43 = v36[31];
LABEL_71:
        if ( *((_QWORD *)v40 + 31) < (unsigned __int64)v43 )
        {
          CVisual::UpdateWorldTransform((CVisual *)v35, (CVisual **)a2, v40, v38, (const struct CTreeData *)v36);
        }
        CTreeData::GetWorldTransform(v40, (struct CMILMatrix *)v122, &v110, 0LL);
        v10 = 0;
        CMILMatrix::Transform3DBoundsHelper<1>((CMILMatrix *)v122, (float *)&v124, (float *)&v124);
        goto LABEL_74;
      }
LABEL_90:
      v43 = 0LL;
      if ( g_pComposition )
      {
        v43 = (__int64 *)*((_QWORD *)g_pComposition + 62);
      }
      goto LABEL_71;
    }
LABEL_215:
    v10 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, 0x88982F04, 0x6AEu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v100, 0LL, 0, 0x88982F04, 0x91u, 0LL);
    return v10;
  }
LABEL_74:
  v44 = *((float *)this + 22);
  if ( v44 < *(float *)&v124
    || *((float *)&v124 + 2) <= v44
    || (v45 = *((float *)this + 23), v45 < *((float *)&v124 + 1))
    || *((float *)&v124 + 3) <= v45 )
  {
    if ( v111 )
    {
      return v10;
    }
    goto LABEL_83;
  }
  v46 = (_DWORD *)*v18;
  if ( (*(_DWORD *)*v18 & 0x800000) == 0 )
  {
    goto LABEL_79;
  }
  v56 = (unsigned int)v46[1];
  v57 = v46 + 2;
  for ( m = 0LL; (unsigned int)m < (unsigned int)v56; ++v57 )
  {
    if ( *v57 == 9 )
    {
      break;
    }
    m = (unsigned int)(m + 1);
  }
  v59 = (unsigned int)m >= (unsigned int)v56
      ? 0LL
      : (_QWORD *)((char *)v46 + 8 * m - (((_BYTE)v56 + 15) & 7) + v56 + 15);
  if ( *v59 && *((_QWORD *)CVisual::GetInteractionInternal((CVisual *)v5) + 35) )
  {
    v47 = 1;
  }
  else
  {
LABEL_79:
    v47 = 0;
  }
  v48 = (*((_BYTE *)this + 240) & 2) != 0;
  *(_BYTE *)(v5 + 101) |= 1u;
  v49 = v115;
  if ( !v115 )
  {
    if ( v47
      && v48
      && CHitTestContext::GetPointInLocalSpace(
           (const struct D2D_POINT_2F *)this + 11,
           (const struct CMILMatrix *)v118,
           &v112) )
    {
      v60 = CVisual::GetInteractionInternal((CVisual *)v5);
      CInteraction::PushHoverPointer(v60, &v112);
    }
    goto LABEL_82;
  }
  v115 = 0LL;
  v116 = 0;
  ShapeData = CGeometry::GetShapeData(v49, (const struct D2D_SIZE_F *)(v5 + 140), (struct CShapePtr *)&v115, v25);
  v10 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v67, 0LL, 0, ShapeData, 0xA7u, 0LL);
    goto LABEL_233;
  }
  if ( v115
    && CHitTestContext::GetPointInLocalSpace(
         (const struct D2D_POINT_2F *)this + 11,
         (const struct CMILMatrix *)v120,
         &v112) )
  {
    v68 = CShapePtr::FillContainsPoint(&v115, &v112, &v110);
    v10 = v68;
    if ( v68 >= 0 )
    {
      *(_BYTE *)(v5 + 101) ^= (*(_BYTE *)(v5 + 101) ^ v110) & 1;
      if ( (*(_BYTE *)(v5 + 101) & 1) != 0 && v47 && v48 )
      {
        v105 = CVisual::GetInteractionInternal((CVisual *)v5);
        CInteraction::PushHoverPointer(v105, &v112);
      }
      goto LABEL_121;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v69, 0LL, 0, v68, 0xAFu, 0LL);
LABEL_233:
    CShapePtr::Release((CShapePtr *)&v115);
    return v10;
  }
LABEL_121:
  CShapePtr::Release((CShapePtr *)&v115);
LABEL_82:
  if ( !v111 )
  {
LABEL_83:
    *v114 = *(_BYTE *)(v5 + 101) & 1;
    return v10;
  }
  if ( CVisual::HasBspPolygonList((CVisual *)v5) && (*(_BYTE *)(v5 + 101) & 1) != 0 )
  {
    v121 = 0;
    v110 = 0;
    CVisual::CalcTransform((CVisual *)v5, (CVisual **)a2, 0LL, &v110, (struct CMILMatrix *)v120, 0LL);
    CMatrixStack::Push((CHitTestContext *)((char *)this + 208), (const struct CMILMatrix *)v120, 0);
    *(_BYTE *)(v117 + 360) = 1;
    LODWORD(v106) = CVisual::GetBspPolygonListCount((CVisual *)v5);
    if ( (_DWORD)v106 )
    {
      while ( !*((_QWORD *)this + 14) )
      {
        v106 = (unsigned int)(v106 - 1);
        BspPolygonList = (_QWORD *)CVisual::GetBspPolygonList(v5);
        v108 = CHitTestContext::BspHitTest(
                 (const struct D2D_POINT_2F *)this,
                 v118,
                 *(struct CPolygon **)(*BspPolygonList + 8 * v106));
        v10 = v108;
        if ( v108 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v109, 0LL, 0, v108, 0xD6u, 0LL);
          return v10;
        }
        if ( !(_DWORD)v106 )
        {
          break;
        }
      }
    }
  }
  *v114 = 0;
  return v10;
}
