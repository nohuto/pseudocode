/*
 * XREFs of ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callers:
 *     ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 *     ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callees:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAAJXZ
 *     ?clear_region@?$vector_facade@VCVIRenderList@@V?$buffer_impl@VCVIRenderList@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAJPEBVCVisualTree@@AEBVCDirtyRegion@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(CDesktopTree *this, __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 *v4; // rcx
  unsigned int v5; // r14d
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  COverlayContext **v10; // rbx
  COverlayContext **v11; // r14
  gsl::details *v12; // rcx
  __int64 v13; // rax
  float v14; // xmm3_4
  signed __int32 v15; // eax
  __int64 v16; // rcx
  COverlayContext **v17; // rbx
  COverlayContext **v18; // r15
  HANDLE CurrentThread; // rax
  BOOL v20; // eax
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  char *v23; // [rsp+38h] [rbp-18h]
  __int128 v24; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 CycleTime; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0LL;
  v4 = (__int64 *)((char *)this + 4816);
  v5 = 0;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((v4[1] - *v4) >> 3);
  if ( v6 )
  {
    detail::vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>::clear_region(
      v4,
      a2,
      v6);
  }
  v7 = 0LL;
  if ( g_pComposition )
  {
    v7 = *((_QWORD *)g_pComposition + 62);
  }
  if ( *((_QWORD *)this + 14) != v7 )
  {
    v5 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x88982F04, 0xE8u, 0LL);
    return v5;
  }
  v8 = 0LL;
  if ( g_pComposition )
  {
    v8 = *((_QWORD *)g_pComposition + 62);
  }
  if ( *((_QWORD *)this + 592) != v8 )
  {
    v9 = 0LL;
    if ( g_pComposition )
    {
      v9 = *((_QWORD *)g_pComposition + 62);
    }
    *((_QWORD *)this + 592) = v9;
    v10 = (COverlayContext **)*((_QWORD *)this + 594);
    v11 = (COverlayContext **)*((_QWORD *)this + 595);
    while ( v10 != v11 )
    {
      COverlayContext::BeginOverlayCandidateCollection(*v10++);
    }
    v12 = (gsl::details *)*((_QWORD *)this + 594);
    v13 = (__int64)(*((_QWORD *)this + 595) - (_QWORD)v12) >> 3;
    *(_QWORD *)&v24 = v13;
    if ( v13 != -1 )
    {
      *((_QWORD *)&v24 + 1) = v12;
      if ( v12 || !v13 )
      {
        v14 = 0.0;
        if ( *((_BYTE *)this + 4524) )
        {
          v22 = 1LL;
          v23 = (char *)this + 4504;
          if ( this != (CDesktopTree *)-4504LL )
          {
LABEL_19:
            v15 = COcclusionContext::Compute((CDesktopTree *)((char *)this + 120), (__int64)this, &v22, v14, &v24);
            v5 = v15;
            if ( v15 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xDBu, 0LL);
            }
            v17 = (COverlayContext **)*((_QWORD *)this + 594);
            v18 = (COverlayContext **)*((_QWORD *)this + 595);
            while ( v17 != v18 )
            {
              COverlayContext::EndOverlayCandidateCollection(*v17++, this, (CDesktopTree *)((char *)this + 104));
            }
            goto LABEL_25;
          }
        }
        else
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 1130) - 1.0) & _xmm) >= 0.0000011920929
            || *((_BYTE *)this + 4525) )
          {
            v14 = *((float *)this + 1130);
          }
          v12 = (gsl::details *)*((unsigned int *)this + 731);
          v22 = (__int64)v12;
          v23 = (char *)this + 2764;
          if ( this != (CDesktopTree *)-2764LL || !v12 )
          {
            goto LABEL_19;
          }
        }
      }
    }
    gsl::details::terminate(v12);
    __debugbreak();
  }
LABEL_25:
  CycleTime = 0LL;
  if ( ::CycleTime )
  {
    CurrentThread = GetCurrentThread();
    v20 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v2 = CycleTime;
    if ( v20 )
    {
      qword_1803E5A78 += CycleTime - ::CycleTime;
    }
  }
  ::CycleTime = v2;
  return v5;
}
