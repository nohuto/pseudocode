/*
 * XREFs of ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 * Callees:
 *     ??1?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderProjectedShadows@CVisual@@QEAAXPEAVCDrawingContext@@W4Enum@ProjectedShadowDrawOrder@@@Z
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::PostSubgraph(CDrawingContext *this, const struct CVisualTree *a2, bool *a3)
{
  bool *v4; // rbp
  DWORD v5; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // r10
  _QWORD *v19; // r11
  char **v20; // r13
  _LIST_ENTRY *v21; // r15
  _LIST_ENTRY **p_Blink; // r11
  _LIST_ENTRY *j; // rcx
  _LIST_ENTRY *v24; // rax
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  _BYTE *v30; // rdx
  __int64 i; // rcx
  _QWORD **v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rdx
  char *v36; // rdx
  _LIST_ENTRY *v37; // r8
  __int64 v38; // r8
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *Flink; // rcx
  int v41; // eax
  __int64 v42; // rcx
  signed __int32 v43; // eax
  __int64 v44; // rcx
  void **DirtyRegionVisualizationData; // rbp

  v4 = a3;
  v5 = 0;
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
  *v4 = 1;
  v8 = *((_QWORD *)this + 25);
  if ( !v8 )
  {
LABEL_2:
    if ( (*(_BYTE *)(v7 + 102) & 2) != 0 || (*(_DWORD *)(v7 + 96) & 0x100) == 0 )
    {
      goto LABEL_19;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      goto LABEL_5;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v35 = v7 + 336;
    }
    else
    {
      v28 = *(_QWORD *)(v7 + 232);
      if ( *(int *)v28 >= 0 )
      {
        goto LABEL_5;
      }
      v29 = *(unsigned int *)(v28 + 4);
      v30 = (_BYTE *)(v28 + 8);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v29; ++v30 )
      {
        if ( *v30 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v32 = (unsigned int)i >= (unsigned int)v29 ? 0LL : (_QWORD **)(v29 + 15 + v28 + 8 * i - (((_BYTE)v29 + 15) & 7));
      v33 = *v32;
      if ( !v33 || (v34 = (_QWORD *)*v33, (_QWORD *)*v33 == v33) )
      {
LABEL_5:
        if ( *((_BYTE *)this + 8172) )
        {
          v9 = *((_DWORD *)this + 820);
          if ( v9 )
          {
            if ( *(_BYTE *)((unsigned int)(v9 - 1) + *((_QWORD *)this + 412)) )
            {
              CVisual::RenderProjectedShadows(v7, this, 0);
            }
          }
        }
        if ( (*(_BYTE *)(v7 + 101) & 0x18) != 0 )
        {
          v41 = *((_DWORD *)g_pComposition + 278);
          if ( v41 )
          {
            *((_DWORD *)g_pComposition + 278) = v41 - 1;
          }
        }
        while ( 1 )
        {
          v10 = *((_DWORD *)this + 92);
          if ( !v10
            || _mm_srli_si128(*(__m128i *)(*((_QWORD *)this + 48) + 16LL * (unsigned int)(v10 - 1)), 8).m128i_u64[0] != v7 )
          {
            break;
          }
          v16 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 96LL))((char *)this + 16);
          v5 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0xDFAu, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v5, 0x1813u, 0LL);
            goto LABEL_19;
          }
        }
        v11 = *((_DWORD *)this + 848);
        v12 = 0LL;
        v13 = (unsigned int)(v11 - 1);
        if ( v11 )
        {
          v12 = (_QWORD *)(*((_QWORD *)this + 426) + 16LL * (unsigned int)v13);
        }
        if ( *v12 == v7 && v11 )
        {
          *((_DWORD *)this + 848) = v13;
        }
        if ( (*(_BYTE *)(v7 + 101) & 2) == 0 )
        {
          goto LABEL_16;
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1007) + 184LL))(
               *((_QWORD *)this + 1007),
               v13,
               (unsigned int)v13) )
        {
          v43 = CDrawingContext::DrawDirtyRegionVisualizationForCurrentNode(this);
          v5 = v43;
          if ( v43 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v43, 0x181Fu, 0LL);
            goto LABEL_19;
          }
          goto LABEL_17;
        }
        if ( (*(_BYTE *)(v7 + 101) & 2) == 0 )
        {
LABEL_16:
          if ( (**(_DWORD **)(v7 + 232) & 0x80000) != 0 )
          {
            DirtyRegionVisualizationData = (void **)CVisual::GetDirtyRegionVisualizationData(v7);
            std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>::_Tidy(DirtyRegionVisualizationData);
            if ( DirtyRegionVisualizationData )
            {
              std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>::~deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>(DirtyRegionVisualizationData);
              operator delete(DirtyRegionVisualizationData);
            }
            CVisual::SetDirtyRegionVisualizationData(v7, 0LL);
            v4 = a3;
          }
        }
LABEL_17:
        if ( *((_BYTE *)this + 193) )
        {
          *v4 = 0;
        }
        goto LABEL_19;
      }
      while ( 1 )
      {
        v35 = (__int64)(v34 - 45);
        if ( (const struct CVisualTree *)v34[4] == a2 )
        {
          break;
        }
        v34 = (_QWORD *)*v34;
        if ( v34 == v33 )
        {
          goto LABEL_5;
        }
      }
    }
    if ( v35 && *(_QWORD *)(v35 + 256) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 264) + 16LL) + 496LL) )
    {
      goto LABEL_19;
    }
    goto LABEL_5;
  }
  v18 = *(_QWORD **)(v8 + 1960);
  v19 = *(_QWORD **)(v8 + 1968);
  v20 = (char **)*((_QWORD *)this + 1010);
  if ( v18 != v19 )
  {
    while ( 1 )
    {
      if ( v7 == *v18 )
      {
        v26 = (char *)v18[1];
        if ( (((v18[2] - (_QWORD)v26) ^ (v20[1] - *v20)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
        {
          break;
        }
      }
LABEL_26:
      v18 += 8;
      if ( v18 == v19 )
      {
        goto LABEL_27;
      }
    }
    v27 = *v20 - v26;
    while ( &v26[v27] != v20[1] )
    {
      if ( *(_QWORD *)&v26[v27] != *(_QWORD *)v26 || *(_QWORD *)&v26[v27 + 8] != *((_QWORD *)v26 + 1) )
      {
        goto LABEL_26;
      }
      v26 += 16;
    }
    if ( !*((_BYTE *)this + 193) )
    {
      v5 = -2147221184;
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v26, 0LL, 0, 0x80040140, 0x17E1u, 0LL);
      goto LABEL_19;
    }
  }
LABEL_27:
  v21 = (_LIST_ENTRY *)*((_QWORD *)v20[1] - 1);
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v21->Flink[11].Blink)(v21) )
  {
    p_Blink = (_LIST_ENTRY **)(v7 + 336);
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v7);
    if ( !TreeDataListHead )
    {
      goto LABEL_74;
    }
    Flink = TreeDataListHead->Flink;
    if ( TreeDataListHead->Flink == TreeDataListHead )
    {
      goto LABEL_74;
    }
    while ( 1 )
    {
      p_Blink = &Flink[-23].Blink;
      if ( Flink[2].Flink == v21 )
      {
        break;
      }
      Flink = Flink->Flink;
      if ( Flink == TreeDataListHead )
      {
        goto LABEL_74;
      }
    }
  }
  if ( !p_Blink )
  {
LABEL_74:
    v24 = 0LL;
    goto LABEL_34;
  }
  for ( j = p_Blink[21]; ; j = (_LIST_ENTRY *)((char *)j + 8) )
  {
    if ( j == p_Blink[22] )
    {
      v24 = 0LL;
      goto LABEL_33;
    }
    v36 = *v20;
    v37 = j->Flink[112].Flink;
    if ( (((v20[1] - *v20) ^ ((char *)j->Flink[112].Blink - (char *)v37)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      break;
    }
LABEL_77:
    ;
  }
  v38 = (char *)v37 - v36;
  while ( &v36[v38] != (char *)j->Flink[112].Blink )
  {
    if ( *(_QWORD *)&v36[v38] != *(_QWORD *)v36 || *(_QWORD *)&v36[v38 + 8] != *((_QWORD *)v36 + 1) )
    {
      goto LABEL_77;
    }
    v36 += 16;
  }
  j->Flink[124].Flink = p_Blink[33][1].Flink[31].Flink;
  v24 = j->Flink;
LABEL_33:
  v4 = a3;
LABEL_34:
  if ( v24 != *((_LIST_ENTRY **)this + 25) )
  {
    goto LABEL_2;
  }
  v25 = *((_QWORD *)this + 26);
  *v4 = 0;
  if ( v25 )
  {
    *(_BYTE *)(v25 + 193) = 1;
  }
LABEL_19:
  v14 = *((_DWORD *)this + 820);
  if ( v14 )
  {
    *((_DWORD *)this + 820) = v14 - 1;
  }
  return v5;
}
