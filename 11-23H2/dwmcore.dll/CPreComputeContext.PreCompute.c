/*
 * XREFs of ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callers:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@QEAAXJ@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@M$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@PEAX$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@QEAAXXZ
 *     ?Push@?$CWatermarkStack@M$01$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@PEAX$01$01$09@@QEAAJAEBQEAX@Z
 *     ?Push@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAAJAEBUD2D_VECTOR_2F@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilDepthMode@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateWindowInputSinkHints@CPreComputeContext@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CPreComputeContext::PreCompute(CPreComputeContext *this, struct CVisualTree *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _DWORD *v6; // r13
  signed __int32 v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int i; // edi
  __int64 v11; // rcx
  _BYTE *v12; // r12
  struct CThreadContext **v13; // r15
  unsigned __int64 *v14; // r8
  signed __int32 v15; // eax
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // eax
  _DWORD *v19; // rcx
  int v20; // eax
  _DWORD *v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // edx
  char *v26; // rsi
  unsigned __int8 v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct CThreadContext *v31; // rax
  const char **v32; // rdi
  __int64 *v33; // rbx
  void **v34; // rax
  char *v35; // rcx
  __int64 v36; // r8
  CVisualTree **v37; // rbx
  CVisualTree **v38; // r15
  bool v39; // [rsp+20h] [rbp-49h]
  struct CThreadContext *v40; // [rsp+30h] [rbp-39h] BYREF
  char *v41; // [rsp+38h] [rbp-31h] BYREF
  char *v42; // [rsp+40h] [rbp-29h] BYREF
  __int64 v43[3]; // [rsp+48h] [rbp-21h] BYREF
  char v44; // [rsp+60h] [rbp-9h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v28 = (*(__int64 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2);
    McTemplateU0xq_EventWriteTransfer(v29, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Start, (__int64)a2, v28);
  }
  v4 = *((_QWORD *)g_pComposition + 78);
  if ( v4 && *(_BYTE *)(v4 + 8) )
  {
    *(_BYTE *)(v4 + 10) = 1;
  }
  v5 = 0x823EE08FB823EE09uLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v5 )
  {
    detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this,
      0LL,
      v5);
  }
  v6 = (_DWORD *)((char *)this + 1392);
  LODWORD(v40) = 0;
  *((_DWORD *)this + 348) = 0;
  v7 = CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Push((unsigned int *)this + 348, &v40);
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x1B7u, 0LL);
    v12 = (char *)this + 1960;
LABEL_46:
    v37 = *(CVisualTree ***)this;
    v38 = (CVisualTree **)*((_QWORD *)this + 1);
    while ( v37 != v38 )
    {
      CPreComputeContext::SubTreeContext::EndWalk(v37, v9);
      v37 += 57;
    }
    goto LABEL_23;
  }
  LODWORD(v40) = (_DWORD)FLOAT_1_0;
  *((_DWORD *)this + 440) = 0;
  *((_DWORD *)this + 356) = 0;
  CWatermarkStack<float,2,2,10>::Push((unsigned int *)this + 356, &v40);
  *((_DWORD *)this + 364) = 0;
  v40 = (struct CThreadContext *)_mm_unpacklo_ps((__m128)0LL, (__m128)LODWORD(FLOAT_N1_0)).m128_u64[0];
  CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Push((unsigned int *)this + 364, &v40);
  v40 = 0LL;
  *((_DWORD *)this + 372) = 0;
  CWatermarkStack<void *,2,2,10>::Push((unsigned int *)this + 372, &v40);
  for ( i = 0; i < *((_DWORD *)this + 386); ++i )
  {
    v30 = *(_QWORD *)(*((_QWORD *)this + 190) + 16LL * i);
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
  }
  *((_DWORD *)this + 386) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 1520, 0x10u);
  v11 = *((_QWORD *)this + 203);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *((_QWORD *)this + 203) = 0LL;
  }
  *((_DWORD *)this + 432) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 1704, 8u);
  v12 = (char *)this + 1960;
  *((_BYTE *)this + 1960) = 0;
  v13 = (struct CThreadContext **)((char *)a2 + 64);
  if ( dword_1803E3760 )
  {
    v31 = *v13;
    v40 = v31;
    if ( (*((_BYTE *)v31 + 272) & 5) != 0 || *((int *)v31 + 66) > 0 || *((int *)v31 + 67) > 0 )
    {
      v32 = (const char **)DwmDbg::DbgString::DbgString(&v41, word_18033C470);
      v33 = (__int64 *)CVisualTreePath::CVisualTreePath((CVisualTreePath *)v43, a2);
      v34 = (void **)DwmDbg::DbgString::DbgString(&v42, "PreCompute-StartWalk");
      DwmDbg::Backdrops::LogTreeWalkEtwEvent(v34, (__int64)v40, (__int64 *)a2, v33, v32);
      v35 = (char *)v43[0];
      v36 = (v43[1] - v43[0]) >> 4;
      if ( v36 )
      {
        detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
          v43,
          0LL,
          v36);
        v35 = (char *)v43[0];
      }
      v43[0] = 0LL;
      if ( v35 == &v44 )
      {
        v35 = 0LL;
      }
      operator delete(v35);
    }
  }
  v14 = (unsigned __int64 *)*v13;
  *((_QWORD *)this + 243) = a2;
  v15 = CVisualTreeIterator::WalkSubtree<CPreComputeContext>((unsigned __int64)this + 1880, *v13, v14, this, v39);
  v9 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x1DCu, 0LL);
    goto LABEL_46;
  }
  if ( *v6 )
  {
    --*v6;
  }
  CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Optimize((__int64)this + 1392);
  CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,64,2,10>::Optimize((__int64)this + 1760);
  v17 = (_DWORD *)((char *)this + 1424);
  v18 = *((_DWORD *)this + 356);
  if ( v18 )
  {
    *v17 = v18 - 1;
  }
  CWatermarkStack<float,2,2,10>::Optimize((__int64)v17);
  v19 = (_DWORD *)((char *)this + 1456);
  v20 = *((_DWORD *)this + 364);
  if ( v20 )
  {
    *v19 = v20 - 1;
  }
  CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Optimize((__int64)v19);
  v21 = (_DWORD *)((char *)this + 1488);
  v22 = *((_DWORD *)this + 372);
  if ( v22 )
  {
    *v21 = v22 - 1;
  }
  CWatermarkStack<void *,2,2,10>::Optimize((__int64)v21);
LABEL_23:
  v23 = 0x823EE08FB823EE09uLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v23 )
  {
    detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this,
      0LL,
      v23);
  }
  *v12 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    CPreComputeContext::UpdateWindowInputSinkHints(this);
    v25 = *((_DWORD *)this + 462);
    v26 = (char *)this + 1824;
    if ( v25 )
    {
      NtUpdateInputSinkTransforms(*(_QWORD *)v26);
    }
    *((_DWORD *)v26 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v26, 0x48u);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v24, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Stop, (__int64)a2);
  }
  return v9;
}
