/*
 * XREFs of ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?Present@CLegacyRenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 *     ?Present@CLegacyRenderTarget@@$4PPPPPPPM@BA@EAAJ_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?CheckForOcclusionChange@CLegacyRenderTarget@@AEAAJJ@Z
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsPresent@COverlayContext@@QEBA_NXZ
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I_N@Z
 *     ?Ready@CTargetStats@@QEAA_NAEBUtagCOMPOSITION_TARGET_ID@@_KPEAVIOverlaySwapChain@@@Z
 *     ?ScheduleCompositionPass@@YAXKW4CompositionReason@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacyRenderTarget::Present(struct IOverlaySwapChain **this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  LARGE_INTEGER *v5; // r14
  struct IOverlaySwapChain **v6; // r15
  unsigned __int8 v7; // r12
  bool v8; // cl
  FastRegion::Internal::CRgnData **v9; // rcx
  char v10; // di
  unsigned int v11; // ebx
  unsigned int v12; // eax
  signed __int32 v13; // eax
  __int64 v14; // rcx
  _DWORD **v15; // rax
  unsigned int v16; // eax
  LARGE_INTEGER v17; // rax
  struct CComposition *v18; // rcx
  LARGE_INTEGER v19; // rax
  void *v20; // rcx
  void *v22[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v25; // [rsp+A0h] [rbp+50h] BYREF
  void *v26; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  if ( *(this - 2321) )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v5 = (LARGE_INTEGER *)(this - 33);
    v6 = this - 2344;
    v7 = CTargetStats::Ready(
           (CTargetStats *)(this - 33),
           (const struct tagCOMPOSITION_TARGET_ID *)(this - 40),
           PerformanceCount.QuadPart,
           *(this - 2321));
    v8 = *((_BYTE *)this - 52)
      || !*(_DWORD *)*(this - 21) && COverlayContext::NeedsPresent((COverlayContext *)(this - 2319));
    if ( *((_BYTE *)this - 51) | a2 || v7 && v8 )
    {
      v23 = 0LL;
      v9 = (FastRegion::Internal::CRgnData **)*(this - 12);
      *(_OWORD *)v22 = 0LL;
      if ( v9 )
      {
        CRegion::GetRectangles(v9, v22);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)*(this - 2321) + 40LL))(*(this - 2321), v22);
      }
      v10 = (*((__int64 (__fastcall **)(char *))*v6 + 30))((char *)this - 18752);
      v11 = *((_DWORD *)this - 65) + 1 + *((_DWORD *)this - 64);
      v12 = (*((__int64 (__fastcall **)(char *))*v6 + 31))((char *)this - 18752);
      v13 = COverlayContext::Present(this - 2319, *(this - 2321), v12, v22, v11, v10);
      v2 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x1DBu, 0LL);
        if ( v22[0] )
        {
          std::_Deallocate<16,0>(v22[0], (v23 - (unsigned __int64)v22[0]) & 0xFFFFFFFFFFFFFFF0uLL);
        }
      }
      else
      {
        QueryPerformanceCounter(&PerformanceCount);
        v15 = (_DWORD **)*(this - 12);
        *((_WORD *)this - 26) = 0;
        if ( v15 )
        {
          **v15 = 0;
        }
        v16 = CLegacyRenderTarget::CheckForOcclusionChange((CLegacyRenderTarget *)(this - 2344), v2);
        ++v5->LowPart;
        v2 = v16;
        v17 = PerformanceCount;
        ++v5->HighPart;
        v18 = g_pComposition;
        v5[7] = v17;
        v19.QuadPart = 0LL;
        if ( v18 )
        {
          v19 = *(LARGE_INTEGER *)((char *)v18 + 496);
        }
        v20 = v22[0];
        v5[8] = v19;
        if ( v20 )
        {
          v26 = v20;
          v25 = (v23 - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v25 >= 0x1000 )
          {
            std::_Adjust_manually_vector_aligned(&v26, &v25);
            v20 = v26;
          }
          operator delete(v20);
        }
      }
    }
    else if ( v8 )
    {
      ScheduleCompositionPass(0, 2u);
    }
  }
  if ( *((_BYTE *)this - 50) )
  {
    return 142213121;
  }
  return v2;
}
