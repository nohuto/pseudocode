/*
 * XREFs of ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyStereoRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$?0$0?0V?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@$0A@@?$span@PEBVCVisual@@$0?0@gsl@@QEAA@AEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAJAEBVCDirtyRegion@@PEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@PEA_N2@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?DoesIntersect@CDirtyRegion@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EnqueueSuperWetScribbleLocally@CSuperWetInkManager@@AEAAJPEAVIMonitorTarget@@PEAVCComputeScribble@@@Z
 *     ?ForceFullDirty@CDirtyRegion@@QEBAXXZ
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetOptimizedRect@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IAEBV2@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEBVCOcclusionContext@@@Z
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsPresent@COverlayContext@@QEBA_NXZ
 *     ?PostRender@CComputeScribbleRenderer@@QEAAXXZ
 *     ?Ready@CTargetStats@@QEAA_NAEBUtagCOMPOSITION_TARGET_ID@@_KPEAVIOverlaySwapChain@@@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDebugFrameCounter@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleCompositionPass@@YAXKW4CompositionReason@@@Z
 *     ?ScheduleScribble@CComputeScribbleRenderer@@QEAAJXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TryLookupDataForSource@CSuperWetInkManager@@AEAAPEAUSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     ?TryReadyForCurrentFrame@CSuperWetInkManager@@AEAAJPEAUSuperWetStroke@1@PEA_N@Z
 *     ?UpdateRenderStateClip@CSuperWetInkManager@@CA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@PEAUD2D_RECT_U@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::Render(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        char a3,
        bool *a4)
{
  char *v4; // r14
  __int64 v6; // rcx
  struct CDrawingContext *v9; // rsi
  signed __int32 v10; // ebx
  char v11; // r12
  __int64 v12; // rax
  struct CComposeTop *v13; // r13
  __int64 v14; // rsi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  char v17; // di
  unsigned __int8 v18; // al
  float *v19; // rdx
  __int64 v20; // r8
  float *v21; // r9
  unsigned int v22; // edi
  bool DoesIntersectUnsafe; // al
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // ecx
  char v27; // bl
  struct IDeviceTarget *v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rcx
  signed __int64 v31; // rax
  __int64 v32; // r9
  struct CDrawingContext *v33; // rdi
  signed __int32 v34; // eax
  __int64 v35; // rcx
  CLegacyRenderTarget *v36; // rsi
  __int64 v37; // rcx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  struct IMonitorTarget *v42; // rdi
  CSuperWetInkManager *v43; // r12
  struct CSuperWetSource *v44; // rdx
  unsigned int i; // ebx
  gsl::details *v47; // rax
  char v48; // r9
  signed __int32 v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  signed __int32 v52; // eax
  __int64 v53; // rcx
  struct CSuperWetSource **v54; // rcx
  struct CSuperWetInkManager::SuperWetStroke *v55; // r13
  bool v56; // al
  CMILMatrix *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdi
  __int64 v62; // rsi
  int (__fastcall *v63)(__int64, __int64, char *, struct CComputeScribble **); // rbx
  CSuperWetInkManager *v64; // rcx
  struct IMonitorTarget *v65; // rdi
  int v66; // eax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rbx
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  CComputeScribbleRenderer *v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 (__fastcall ***v76)(_QWORD); // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // [rsp+30h] [rbp-79h]
  __int64 v80; // [rsp+38h] [rbp-71h]
  bool v81; // [rsp+50h] [rbp-59h] BYREF
  char v82; // [rsp+51h] [rbp-58h] BYREF
  _WORD v83[7]; // [rsp+52h] [rbp-57h] BYREF
  struct CComputeScribble *v84; // [rsp+60h] [rbp-49h] BYREF
  gsl::details *v85[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v86; // [rsp+78h] [rbp-31h]
  _QWORD *v87; // [rsp+80h] [rbp-29h] BYREF
  CComputeScribbleRenderer *v88; // [rsp+88h] [rbp-21h]
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp-19h] BYREF
  bool *v90; // [rsp+98h] [rbp-11h]
  int v91[4]; // [rsp+A0h] [rbp-9h] BYREF
  struct IMonitorTarget *v92; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = 0LL;
  v90 = a4;
  *(_QWORD *)&v83[3] = a2;
  v6 = *((_QWORD *)this - 2321);
  v88 = 0LL;
  v9 = a2;
  v10 = 0;
  v11 = 0;
  if ( v6 )
  {
    v88 = (CComputeScribbleRenderer *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 280LL))(v6);
  }
  *a4 = 0;
  if ( *((_QWORD *)this - 2321) )
  {
    v12 = *((_QWORD *)this - 2323);
    if ( v12 )
    {
      if ( a3 || !*((_BYTE *)this - 50) )
      {
        v13 = *(struct CComposeTop **)(v12 + 4744);
        v14 = v12 + 104;
        if ( v13 && CComposeTop::HasNewContent(*(CComposeTop **)(v12 + 4744)) )
        {
          v51 = *((_QWORD *)this - 2321);
          v81 = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
        }
        else
        {
          v81 = 0;
        }
        v86 = 0LL;
        v82 = 0;
        LOBYTE(v83[0]) = 0;
        *(_OWORD *)v85 = 0LL;
        v15 = COverlayContext::ApplyConfiguration((CLegacyRenderTarget *)((char *)this - 18552), v14, v85, &v82, v83);
        v10 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x112u, 0LL);
        }
        else
        {
          *((_BYTE *)this - 51) |= LOBYTE(v83[0]);
          v17 = v82 | a3;
          QueryPerformanceCounter(&PerformanceCount);
          v18 = CTargetStats::Ready(
                  (CLegacyRenderTarget *)((char *)this - 264),
                  (CLegacyRenderTarget *)((char *)this - 320),
                  PerformanceCount.QuadPart,
                  *((struct IOverlaySwapChain **)this - 2321));
          v21 = (float *)((char *)this - 580);
          if ( !v17 && !v18 )
          {
LABEL_56:
            if ( CDirtyRegion::DoesIntersect(v14, v21) )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000000) != 0 )
              {
                McTemplateU0q_EventWriteTransfer(
                  &Microsoft_Windows_Dwm_Core_Provider_Context,
                  &RENDERTARGET_RENDERSKIPPED,
                  *((unsigned int *)this - 65));
              }
              if ( (unsigned int)COverlayContext::GetEffectiveDirectFlipMode((__int64)this - 18552) != 2 )
              {
                for ( i = 0; i < *(_DWORD *)(v14 + 2820); ++i )
                {
                  v47 = gsl::span<CVisual const *,-1>::span<CVisual const *,-1>((gsl::details *)v91, (__int64 *)v85);
                  CDirtyRegion::GetOptimizedRect(
                    v14,
                    &v92,
                    i,
                    (float *)this - 145,
                    (void **)this - 21,
                    0LL,
                    0,
                    v47,
                    0LL);
                }
              }
            }
            goto LABEL_35;
          }
          if ( *((_BYTE *)this - 7242) )
          {
            CDirtyRegion::ForceFullDirty((CDirtyRegion *)v14);
            v21 = (float *)((char *)this - 580);
            *((_BYTE *)this - 7242) = 0;
          }
          v22 = 0;
          if ( *(_BYTE *)(v14 + 4420) )
          {
            v22 = 1;
          }
          else
          {
            if ( *(_DWORD *)(v14 + 2820) )
            {
              v19 = (float *)(v14 + 2660);
              do
              {
                DoesIntersectUnsafe = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(
                                        v21,
                                        v19);
                v26 = v22 + 1;
                if ( !DoesIntersectUnsafe )
                {
                  v26 = v22;
                }
                v19 = (float *)(v24 + 16);
                v22 = v26;
                v20 = v25 - 1;
              }
              while ( v20 );
            }
            if ( !v22 && !v81 )
            {
              goto LABEL_56;
            }
          }
          v27 = *((_BYTE *)this - 7527);
          v28 = (struct IDeviceTarget *)(***((__int64 (__fastcall ****)(_QWORD, float *, __int64, float *))this - 2321))(
                                          *((_QWORD *)this - 2321),
                                          v19,
                                          v20,
                                          v21);
          v29 = CDrawingContext::BeginFrame(
                  *(CDrawingContext **)&v83[3],
                  v28,
                  (CLegacyRenderTarget *)((char *)this + (v27 != 0 ? -400LL : -536LL)),
                  (const struct _D3DCOLORVALUE *)((char *)this - 18628),
                  (CLegacyRenderTarget *)((char *)this - 18552));
          v10 = v29;
          if ( v29 >= 0 )
          {
            v11 = 1;
            if ( v22 )
            {
              v31 = (v85[1] - v85[0]) >> 3;
              *(_QWORD *)v91 = v31;
              if ( v31 == -1 || (*(gsl::details **)&v91[2] = v85[0]) == 0LL && v31 )
              {
                gsl::details::terminate(v85[0]);
                JUMPOUT(0x180079318LL);
              }
              v32 = v22;
              v33 = *(struct CDrawingContext **)&v83[3];
              v34 = CLegacyRenderTarget::RenderDirtyRegion(
                      (__int64)this - 18752,
                      *(CDrawingContext **)&v83[3],
                      v14,
                      v32,
                      v91,
                      (__int64)v13,
                      v79,
                      v80);
              v10 = v34;
              if ( v34 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v35, 0LL, 0, v34, 0x13Du, 0LL);
                goto LABEL_72;
              }
            }
            else
            {
              v33 = *(struct CDrawingContext **)&v83[3];
            }
            if ( v13 )
            {
              v48 = *(_BYTE *)(v14 + 4420);
              v36 = (CLegacyRenderTarget *)((char *)this - 18752);
              v49 = CLegacyRenderTarget::RenderComposeTop((CLegacyRenderTarget *)((char *)this - 18752), v33, v13, v48);
              v10 = v49;
              if ( v49 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v49, 0x146u, 0LL);
                goto LABEL_72;
              }
            }
            else
            {
              v36 = (CLegacyRenderTarget *)((char *)this - 18752);
            }
            if ( CLegacyRenderTarget::IsPrimaryMonitor((CLegacyRenderTarget *)((char *)this - 18608))
              && (v37 = *(_QWORD *)(*((_QWORD *)this - 2342) + 624LL)) != 0
              && *(_BYTE *)(v37 + 8)
              && (v52 = CLegacyRenderTarget::RenderDebugFrameCounter(v36, v33), v10 = v52, v52 < 0) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, v52, 0x14Eu, 0LL);
            }
            else
            {
              v11 = 0;
              v38 = CDrawingContext::EndFrame(v33);
              v10 = v38;
              if ( v38 >= 0 )
              {
                v41 = (__int64)v33 + 8096;
                if ( **((_DWORD **)v33 + 1012) )
                {
                  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this - 2321) + 328LL))(*((_QWORD *)this - 2321));
                }
LABEL_35:
                if ( *((_BYTE *)this - 7242) || **((_DWORD **)this - 21) )
                {
                  ScheduleCompositionPass(0, 1u);
                }
                CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications(
                  (CLegacyRenderTarget *)((char *)this - 18752),
                  v41,
                  v40);
                if ( v88 )
                {
                  CComputeScribbleRenderer::PostRender(v88);
                  v88 = 0LL;
                }
                if ( *((_BYTE *)this - 7527) )
                {
                  v91[2] = *((_DWORD *)this - 137);
                  v91[3] = *((_DWORD *)this - 136);
                  *(_QWORD *)v91 = 0LL;
                }
                else
                {
                  *(_OWORD *)v91 = *(_OWORD *)((char *)this - 564);
                }
                v42 = (CLegacyRenderTarget *)((char *)this - 18608);
                v43 = *(CSuperWetInkManager **)(*((_QWORD *)this - 2342) + 256LL);
                if ( this == (CLegacyRenderTarget *)18752 )
                {
                  v42 = 0LL;
                }
                v44 = (struct CSuperWetSource *)*((_QWORD *)v43 + 1);
                v92 = v42;
                if ( !v44 )
                {
                  goto LABEL_44;
                }
                v55 = CSuperWetInkManager::TryLookupDataForSource(v43, v44);
                if ( *((struct IMonitorTarget **)v55 + 1) != v42 )
                {
                  goto LABEL_44;
                }
                if ( *(_QWORD *)(*(_QWORD *)v43 + 496LL) - *((_QWORD *)v55 + 11) >= 0xAuLL )
                {
                  CSuperWetInkManager::DeactivateCurrentSource(v54);
LABEL_44:
                  v10 = 0;
                  goto LABEL_45;
                }
                if ( !*((_BYTE *)v55 + 96) )
                {
                  v81 = 0;
                  if ( (int)CSuperWetInkManager::TryReadyForCurrentFrame((CSuperWetInkManager *)v54, v55, &v81) >= 0 )
                  {
                    v56 = v81;
                  }
                  else
                  {
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
                    {
                      McTemplateU0q_EventWriteTransfer(
                        &Microsoft_Windows_Dwm_Core_Provider_Context,
                        &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
                        18LL);
                    }
                    CSuperWetInkManager::DeactivateCurrentSource((struct CSuperWetSource **)v43);
                    v56 = 0;
                  }
                  if ( !v56 )
                  {
                    goto LABEL_44;
                  }
                }
                *((_BYTE *)v55 + 96) = 0;
                v57 = (CMILMatrix *)(*(__int64 (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)v42 + 24LL))(v42);
                if ( !CSuperWetInkManager::UpdateRenderStateClip(
                        (struct CSuperWetInkManager::SuperWetStroke *)((char *)v55 + 72),
                        (__m128i *)v91,
                        v57,
                        (__m128i *)((char *)v55 + 44)) )
                {
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
                  {
                    McTemplateU0q_EventWriteTransfer(
                      &Microsoft_Windows_Dwm_Core_Provider_Context,
                      &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
                      17LL);
                  }
                  goto LABEL_44;
                }
                v58 = (*(__int64 (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)v42 + 144LL))(v42);
                v59 = *(int *)(*(_QWORD *)(v58 + 8) + 12LL) + v58 + 8;
                v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 8LL))(v59);
                v61 = *((_QWORD *)v43 + 1);
                v84 = 0LL;
                v62 = v60;
                v63 = *(int (__fastcall **)(__int64, __int64, char *, struct CComputeScribble **))(*(_QWORD *)v61 + 296LL);
                wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset((__int64 *)&v84);
                if ( v63(v61, v62, (char *)v55 + 16, &v84) < 0 )
                {
                  CSuperWetInkManager::DeactivateCurrentSource((struct CSuperWetSource **)v43);
                  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)&v84);
                  goto LABEL_44;
                }
                v65 = v92;
                v66 = CSuperWetInkManager::EnqueueSuperWetScribbleLocally(v64, v92, v84);
                v10 = v66;
                if ( v66 >= 0 )
                {
                  v67 = *(_QWORD *)v65;
                  v87 = 0LL;
                  v68 = (*(__int64 (__fastcall **)(struct IMonitorTarget *))(v67 + 144))(v65);
                  v69 = v68 + *(int *)(*(_QWORD *)(v68 + 8) + 4LL);
                  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v87);
                  v70 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))(v69 + 8))(
                          v69 + 8,
                          &GUID_d1f4aa89_764d_40c8_b46d_5c9e9777fb37,
                          &v87);
                  v10 = v70;
                  if ( v70 >= 0 )
                  {
                    v73 = (CComputeScribbleRenderer *)(*(__int64 (__fastcall **)(_QWORD *))(*v87 + 280LL))(v87);
                    v70 = CComputeScribbleRenderer::ScheduleScribble(v73);
                    v10 = v70;
                    if ( v70 >= 0 )
                    {
                      if ( v87 )
                      {
                        v74 = (__int64)v87 + *(int *)(v87[1] + 4LL) + 8;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
                      }
                      v10 = 0;
                      goto LABEL_104;
                    }
                    v71 = 261LL;
                  }
                  else
                  {
                    v71 = 256LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v71,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
                    (const char *)(unsigned int)v70);
                  if ( v87 )
                  {
                    v72 = (__int64)v87 + *(int *)(v87[1] + 4LL) + 8;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    253LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
                    (const char *)(unsigned int)v66);
                }
LABEL_104:
                wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)&v84);
                if ( v10 >= 0 )
                {
LABEL_45:
                  if ( v85[0] )
                  {
                    std::_Deallocate<16,0>(v85[0], (v86 - (unsigned __int64)v85[0]) & 0xFFFFFFFFFFFFFFF8uLL);
                  }
LABEL_47:
                  if ( *((_BYTE *)this - 52)
                    || *((_BYTE *)this - 51)
                    || COverlayContext::NeedsPresent((CLegacyRenderTarget *)((char *)this - 18552)) )
                  {
                    *v90 = 1;
                  }
                  v9 = *(struct CDrawingContext **)&v83[3];
                  goto LABEL_50;
                }
                MilInstrumentationCheckHR_MaybeFailFast(v75, 0LL, 0, v10, 0x18Cu, 0LL);
                if ( v85[0] )
                {
                  std::_Deallocate<16,0>(v85[0], (v86 - (unsigned __int64)v85[0]) & 0xFFFFFFFFFFFFFFF8uLL);
                }
                v11 = 0;
                goto LABEL_112;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, v38, 0x153u, 0LL);
            }
LABEL_72:
            if ( v85[0] )
            {
              std::_Deallocate<16,0>(v85[0], (v86 - (unsigned __int64)v85[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            }
            goto LABEL_113;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x12Bu, 0LL);
        }
        if ( v85[0] )
        {
          std::_Deallocate<16,0>(v85[0], (v86 - (unsigned __int64)v85[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        }
LABEL_112:
        v33 = *(struct CDrawingContext **)&v83[3];
LABEL_113:
        *((_BYTE *)this - 52) = 0;
        if ( v11 )
        {
          CDrawingContext::EndFrame(v33);
        }
        if ( v88 )
        {
          CComputeScribbleRenderer::PostRender(v88);
        }
        goto LABEL_47;
      }
    }
  }
LABEL_50:
  if ( g_LockAndReadTarget )
  {
    v76 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this - 2321);
    if ( v76 )
    {
      v77 = (**v76)(v76);
      if ( v9 )
      {
        v4 = (char *)v9 + 24;
      }
      v78 = *(int *)(*(_QWORD *)(v77 + 8) + 16LL) + v77 + 8;
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v78 + 24LL))(v78, v4);
    }
  }
  return (unsigned int)v10;
}
