/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@33W4DXGI_MODE_ROTATION@@I_N5@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$emplace_back@PEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@_KPEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$shared_ptr@VCRegion@@@std@@_N_N_N_N@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@_KPEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$shared_ptr@VCRegion@@@std@@_N777@Z
 *     ??$make_shared@VCRegion@@$$V@std@@YA?AV?$shared_ptr@VCRegion@@@0@XZ
 *     ??$QueryInterface@VIAdvancedDirectFlipBitmapRealization@@@IUnknown@@QEAAJPEAPEAVIAdvancedDirectFlipBitmapRealization@@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@$$BY0A@E@std@@QEAA@XZ
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??I?$com_ptr_t@VIAdvancedDirectFlipBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAVIAdvancedDirectFlipBitmapRealization@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoAdvancedDFlipOnMultiMon_Ni@@@details@wil@@QEAA_NXZ
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?DoesContain@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?Init@CDirectFlipInfo@@QEAAXPEAVIOverlayMonitorTarget@@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@W4Enum@DirectFlipMode@@PEBVCRegion@@@Z
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4DXGI_MODE_ROTATION@@II_N@Z
 *     ?IsCandidateOverlayCompatible@COverlayContext@@AEBA_NPEAVCVisual@@PEBVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 *     ?IsIntelWorkaroundNeeded@COverlayContext@@AEBA_NAEBUtagRECT@@00@Z
 *     ?OverlaysEnabled@COverlayContext@@AEBA_NXZ
 *     ?UpdateVisitedContentRegion@COverlayContext@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COverlayContext::CheckAndRecordOverlayCandidate(
        COverlayContext *this,
        struct CVisual *a2,
        const struct CCompositionSurfaceInfo *a3,
        struct ISwapChainRealization *a4,
        float *a5,
        float *a6,
        _DWORD *a7,
        enum DXGI_MODE_ROTATION a8,
        int a9,
        bool a10,
        char a11)
{
  const struct CCompositionSurfaceInfo *v11; // r12
  float v12; // edi
  COverlayContext *v13; // r15
  struct ISwapChainRealization *v14; // r14
  __int64 v15; // rax
  struct ISwapChainRealization *v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, struct tagRECT *); // rcx
  int v18; // ebx
  char *v19; // rcx
  _DWORD *v20; // rax
  float v21; // xmm0_4
  float v22; // eax
  double v23; // xmm0_8
  int v24; // eax
  double v25; // xmm0_8
  int v26; // eax
  double v27; // xmm0_8
  int v28; // eax
  double v29; // xmm0_8
  int v30; // eax
  double v31; // xmm0_8
  int v32; // eax
  double v33; // xmm0_8
  int v34; // eax
  double v35; // xmm0_8
  int v36; // eax
  LONG v37; // eax
  int v38; // eax
  int v39; // eax
  struct ISwapChainRealization *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  int v43; // ebx
  __int64 (__fastcall ***v44)(_QWORD, struct tagRECT *); // rcx
  __int64 v45; // rax
  bool v46; // cc
  void **v47; // r13
  char v48; // al
  __int64 (__fastcall ***v49)(_QWORD, struct tagRECT *); // rcx
  _DWORD *v50; // rbx
  __int64 v51; // r8
  _DWORD *v52; // rax
  char *v53; // rcx
  char *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  int *v59; // r9
  __int64 v60; // rbx
  __int64 *v61; // rax
  __int64 (__fastcall ***v62)(_QWORD, struct tagRECT *); // rcx
  int v63; // r13d
  struct ISwapChainRealization *v64; // rcx
  int v65; // r12d
  struct ISwapChainRealization *v66; // rcx
  int v67; // r15d
  char v68; // al
  struct ISwapChainRealization *v69; // rbx
  char v70; // r14
  char v71; // di
  char v72; // si
  _QWORD *v73; // rax
  bool v74; // si
  unsigned int v75; // eax
  _QWORD *v76; // rax
  int v77; // edi
  __int64 v78; // r9
  __int64 v79; // rsi
  __int64 (__fastcall *v80)(__int64, _DWORD *); // rdi
  int v81; // ebx
  _DWORD *v82; // rax
  char v83; // cl
  int RectangleCount; // ebx
  _QWORD *v85; // rax
  const EVENT_DESCRIPTOR *v86; // rdx
  _QWORD *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r9
  __int64 v90; // rcx
  __int64 v91; // rax
  LONG v92; // ecx
  unsigned int v93; // eax
  __int64 v94; // rax
  __int64 (__fastcall ***v95)(_QWORD, struct tagRECT *); // rcx
  bool v96; // zf
  __int64 v97; // rax
  __int64 (__fastcall ***v98)(_QWORD, struct tagRECT *); // rcx
  __int64 *v99; // rax
  signed __int32 v100; // eax
  signed __int32 v101; // eax
  __int64 v102; // rax
  char v103; // bl
  __int64 v104; // rax
  __int64 (__fastcall ***v105)(_QWORD, struct tagRECT *); // rcx
  int v106; // esi
  struct ISwapChainRealization *v107; // rcx
  int v108; // edi
  struct ISwapChainRealization *v109; // rcx
  int v110; // ebx
  _QWORD *v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  int v115; // [rsp+20h] [rbp-140h]
  float v116; // [rsp+E0h] [rbp-80h] BYREF
  unsigned __int8 v117; // [rsp+E4h] [rbp-7Ch]
  char v118; // [rsp+E5h] [rbp-7Bh]
  char IsIntelWorkaroundNeeded; // [rsp+E6h] [rbp-7Ah]
  __int64 (__fastcall ***v120)(_QWORD); // [rsp+E8h] [rbp-78h] BYREF
  __int64 v121; // [rsp+F0h] [rbp-70h] BYREF
  struct ISwapChainRealization *v122; // [rsp+F8h] [rbp-68h]
  struct CVisual *v123; // [rsp+100h] [rbp-60h]
  FastRegion::CRegion *v124[2]; // [rsp+110h] [rbp-50h] BYREF
  COverlayContext *v125; // [rsp+120h] [rbp-40h]
  const struct CCompositionSurfaceInfo *v126; // [rsp+128h] [rbp-38h]
  void **v127; // [rsp+130h] [rbp-30h]
  _DWORD *v128; // [rsp+138h] [rbp-28h]
  char v129[8]; // [rsp+140h] [rbp-20h] BYREF
  char v130[8]; // [rsp+148h] [rbp-18h] BYREF
  struct tagRECT v131; // [rsp+150h] [rbp-10h] BYREF
  _DWORD v132[4]; // [rsp+170h] [rbp+10h] BYREF
  int v133; // [rsp+180h] [rbp+20h] BYREF
  struct tagRECT v134; // [rsp+184h] [rbp+24h] BYREF
  struct tagRECT v135; // [rsp+194h] [rbp+34h] BYREF
  struct tagRECT v136; // [rsp+1A4h] [rbp+44h] BYREF
  enum DXGI_MODE_ROTATION v137; // [rsp+1B4h] [rbp+54h]
  BOOL v138; // [rsp+1B8h] [rbp+58h]
  int v139; // [rsp+1CCh] [rbp+6Ch]
  int v140; // [rsp+1E0h] [rbp+80h]
  int v141; // [rsp+1E8h] [rbp+88h]
  struct FastRegion::Internal::CRgnData *v142[10]; // [rsp+1F0h] [rbp+90h] BYREF
  void *retaddr; // [rsp+288h] [rbp+128h]

  v11 = a3;
  v12 = *(float *)&a5;
  v13 = this;
  v14 = a4;
  v123 = a2;
  v126 = a3;
  v125 = this;
  v122 = a4;
  v128 = a7;
  memset_0(&v133, 0, 0x70uLL);
  v15 = *((_QWORD *)v14 + 1);
  *(_OWORD *)v124 = 0LL;
  v16 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(v15 + 12) + 8);
  if ( *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v16)(v16, v132) + 4) != 1 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(*(_QWORD *)v13
                                                             + 8LL
                                                             + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 12LL));
    v18 = *(_DWORD *)((**v17)(v17, &v131) + 8);
    v19 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8;
    v20 = (_DWORD *)(*(__int64 (__fastcall **)(char *, float *))(*(_QWORD *)v19 + 16LL))(v19, &v116);
    if ( *v20 == DisplayId::None || *v20 == v18 || v18 == DisplayId::All )
    {
      v21 = *a5 + 6291456.25;
      v116 = v21;
      v22 = v21;
      v23 = a5[1];
      v134.left = (int)(LODWORD(v22) << 10) >> 11;
      *(float *)&v23 = v23 + 6291456.25;
      v116 = *(float *)&v23;
      v24 = LODWORD(v23);
      v25 = a5[2];
      v134.top = v24 << 10 >> 11;
      *(float *)&v25 = v25 + 6291456.25;
      v116 = *(float *)&v25;
      v26 = LODWORD(v25);
      v27 = a5[3];
      v134.right = v26 << 10 >> 11;
      *(float *)&v27 = v27 + 6291456.25;
      v116 = *(float *)&v27;
      v28 = LODWORD(v27);
      v29 = *a6;
      v134.bottom = v28 << 10 >> 11;
      *(float *)&v29 = v29 + 6291456.25;
      v116 = *(float *)&v29;
      v30 = LODWORD(v29);
      v31 = a6[1];
      v135.left = v30 << 10 >> 11;
      *(float *)&v31 = v31 + 6291456.25;
      v116 = *(float *)&v31;
      v32 = LODWORD(v31);
      v33 = a6[2];
      v135.top = v32 << 10 >> 11;
      *(float *)&v33 = v33 + 6291456.25;
      v116 = *(float *)&v33;
      v34 = LODWORD(v33);
      v35 = a6[3];
      v135.right = v34 << 10 >> 11;
      *(float *)&v35 = v35 + 6291456.25;
      v116 = *(float *)&v35;
      v36 = LODWORD(v35);
      LODWORD(v35) = *a7;
      v135.bottom = v36 << 10 >> 11;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v116 = *(float *)&v35;
      v37 = (int)(LODWORD(v35) << 10) >> 11;
      LODWORD(v35) = a7[1];
      v136.left = v37;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v116 = *(float *)&v35;
      v38 = LODWORD(v35);
      LODWORD(v35) = a7[2];
      v136.top = v38 << 10 >> 11;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v116 = *(float *)&v35;
      v39 = LODWORD(v35);
      LODWORD(v35) = a7[3];
      v136.right = v39 << 10 >> 11;
      v116 = *(float *)&v35 + 6291456.25;
      v136.bottom = (int)(LODWORD(v116) << 10) >> 11;
      v40 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 12LL) + 8);
      v41 = (**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v40)(v40, v132);
      v42 = *(_QWORD *)v13;
      v139 = *(_DWORD *)(v41 + 8);
      v43 = v139;
      v44 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(v42 + 8 + *(int *)(*(_QWORD *)(v42 + 8) + 12LL));
      v45 = (**v44)(v44, &v131);
      v141 = ConvertSDRBoostToSDRWhiteLevel(*(float *)(v45 + 16), v43);
      v46 = *((_DWORD *)v13 + 2821) < 2000;
      LOBYTE(v12) = 0;
      v116 = v12;
      if ( v46 && (a9 & 3) != 0 )
      {
        LODWORD(v12) = !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::DoesContain(
                          (__int64)&v136,
                          &v135);
        v116 = v12;
      }
      IsIntelWorkaroundNeeded = COverlayContext::IsIntelWorkaroundNeeded(v13, &v134, &v135, &v136);
      COverlayContext::UpdateVisitedContentRegion(v13);
      v47 = (void **)((char *)v13 + 11176);
      v127 = (void **)((char *)v13 + 11176);
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v142, &v136);
      if ( !**((_DWORD **)v13 + 1397)
        || !*(_DWORD *)v142[0]
        || (v48 = FastRegion::Internal::CRgnData::Intersects(
                    *((const struct FastRegion::Internal::CRgnData **)v13 + 1397),
                    v142[0]),
            v117 = 0,
            !v48) )
      {
        v117 = 1;
      }
      FastRegion::CRegion::FreeMemory((void **)v142);
      v49 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(*(_QWORD *)v13
                                                               + 8LL
                                                               + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 12LL));
      v50 = (_DWORD *)(**v49)(v49, &v131);
      v51 = *(int *)(*((_QWORD *)v14 + 1) + 8LL);
      v52 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)((char *)v14 + v51 + 8) + 32LL))(
                        (__int64)v14 + v51 + 8,
                        &v121);
      if ( *v52 == *v50 && v52[1] == v50[1] )
      {
        v53 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 8LL) + 8;
        if ( !(*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v53 + 24LL))(v53)
          || (v54 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 8LL) + 8,
              v55 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v54 + 8LL))(v54),
              !CD2DContext::IsHardwareProtectionDisabled((CD2DContext *)(v55 + 16))) )
        {
          v56 = *(int *)(*((_QWORD *)v14 + 1) + 4LL) + 8LL;
          v121 = 0LL;
          (**(void (__fastcall ***)(char *, GUID *, __int64 *))((char *)v14 + v56))(
            (char *)v14 + v56,
            &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6,
            &v121);
          v120 = 0LL;
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoAdvancedDFlipOnMultiMon_Ni>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_NoAdvancedDFlipOnMultiMon_Ni>::GetImpl'::`2'::impl,
                  v57,
                  v58,
                  v59)
            || *(_BYTE *)(*((_QWORD *)g_pComposition + 27) + 577LL) )
          {
            v60 = *(int *)(*((_QWORD *)v14 + 1) + 4LL);
            v61 = wil::com_ptr_t<IAdvancedDirectFlipBitmapRealization,wil::err_returncode_policy>::operator&((__int64 *)&v120);
            IUnknown::QueryInterface<IAdvancedDirectFlipBitmapRealization>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))((char *)v14 + v60 + 8),
              (__int64)v61);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            v62 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14
                                                                     + *(int *)(*((_QWORD *)v14 + 1) + 12LL)
                                                                     + 8);
            v63 = *(_DWORD *)(**v62)(v62, &v131);
            v64 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
            v65 = *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v64)(v64, v129) + 4);
            v66 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
            v67 = *(_DWORD *)(**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v66)(v66, v130);
            v68 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v14 + 72LL))(v14);
            v69 = v122;
            v70 = v68;
            v71 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v122 + 64LL))(v122);
            v72 = v120 != 0LL;
            LODWORD(v69) = (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v69 + 88LL))(v69);
            v73 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v122 + 40LL))(
                              v122,
                              v132);
            McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer(
              *(unsigned int *)v73,
              v117,
              *(unsigned int *)v73 | (unsigned __int64)((__int64)(int)HIDWORD(*v73) << 32),
              (int)v69,
              v72,
              v71,
              v70,
              v117,
              v67,
              v65,
              v63,
              v133,
              v134.left,
              v134.top,
              v134.right,
              v134.bottom,
              v135.left,
              v135.top,
              v135.right,
              v135.bottom,
              v136.left,
              v136.top,
              v136.right,
              v136.bottom,
              v137,
              v138,
              v139);
            v14 = v122;
            v13 = v125;
            v11 = v126;
            v47 = v127;
            LOBYTE(v12) = LOBYTE(v116);
          }
          v74 = a10;
          if ( v121
            || (v75 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 72LL))(v11),
                !COverlayContext::IsCandidateDirectFlipCompatible(
                   v13,
                   v11,
                   v14,
                   (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v133,
                   a8,
                   v75,
                   a9,
                   a10))
            || CCommonRegistryData::m_dwOverlayTestMode != 5
            && *((_DWORD *)v13 + 12) > 1u
            && *((int *)v13 + 2821) >= 2200 )
          {
            if ( COverlayContext::OverlaysEnabled(v13) )
            {
              v118 = 0;
              if ( v120 )
              {
                v118 = (**v120)(v120);
              }
              if ( !(*(unsigned __int8 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 128LL))(v11)
                && !LOBYTE(v12)
                && !IsIntelWorkaroundNeeded
                && !v118 )
              {
                if ( a10 && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 56LL))(*(_QWORD *)v13) )
                {
                  if ( v135.left < 0 || v135.top < 0 )
                  {
                    v74 = 0;
                  }
                  else
                  {
                    v132[0] = v135.left;
                    v132[2] = v135.right;
                    v132[1] = v135.top;
                    v90 = *(_QWORD *)v13;
                    v132[3] = v135.bottom;
                    v91 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 160LL))(v90);
                    if ( *((_BYTE *)v13 + 11025) )
                    {
                      *(_QWORD *)&v131.left = 0LL;
                      v92 = *(_DWORD *)(v91 + 36);
                      v131.bottom = *(_DWORD *)(v91 + 40);
                      v131.right = v92;
                    }
                    else
                    {
                      v131 = *(struct tagRECT *)(v91 + 20);
                    }
                    v74 = TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
                            (__int64)&v131,
                            v132)
                       && a10;
                  }
                }
                v93 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 72LL))(v11);
                if ( COverlayContext::IsCandidateOverlayCompatible(
                       v13,
                       v123,
                       v11,
                       v14,
                       (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v133,
                       a8,
                       v93,
                       v74) )
                {
                  v133 = a9;
                  v94 = *((_QWORD *)v14 + 1);
                  v137 = a8;
                  v95 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14 + *(int *)(v94 + 12) + 8);
                  v96 = *(_DWORD *)((**v95)(v95, &v131) + 4) == 1;
                  v97 = *((_QWORD *)v14 + 1);
                  v140 = 2;
                  v138 = v96;
                  v98 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14 + *(int *)(v97 + 12) + 8);
                  v139 = *(_DWORD *)((**v98)(v98, &v131) + 8);
                  v99 = std::make_shared<CRegion,>(&v131);
                  std::shared_ptr<CRegion>::operator=(v124, v99);
                  std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((__int64)&v131);
                  v100 = FastRegion::CRegion::Copy((void **)v124[0], v47);
                  if ( v100 < 0 )
                  {
                    ModuleFailFastForHRESULT(v100, retaddr);
                  }
                  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v142, &v136);
                  v101 = FastRegion::CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)v124[0], v142);
                  if ( v101 < 0 )
                  {
                    ModuleFailFastForHRESULT(v101, retaddr);
                  }
                  FastRegion::CRegion::FreeMemory((void **)v142);
                  v102 = *(_QWORD *)v11;
                  v103 = v121 != 0;
                  v131 = *(struct tagRECT *)v124;
                  *(_OWORD *)v124 = 0LL;
                  v104 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(v102 + 64))(v11);
                  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext *,CVisual *,CCompositionSurfaceInfo *,unsigned __int64,DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *,std::shared_ptr<CRegion>,bool,bool,bool,bool>(
                    (__int64 *)v13 + 11,
                    (__int64)v13,
                    (__int64)v123,
                    (__int64)v11,
                    v104,
                    (__int64)&v133,
                    (__int64)v128,
                    &v131,
                    v103,
                    v74,
                    a11,
                    v117);
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    v105 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14
                                                                              + *(int *)(*((_QWORD *)v14 + 1) + 12LL)
                                                                              + 8);
                    v106 = *(_DWORD *)(**v105)(v105, &v131);
                    v107 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
                    v108 = *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v107)(
                                         v107,
                                         v132)
                                     + 4);
                    v109 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
                    v110 = *(_DWORD *)(**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v109)(
                                        v109,
                                        v130);
                    v111 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, char *))(*(_QWORD *)v14 + 40LL))(
                                       v14,
                                       v129);
                    McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer(
                      *(unsigned int *)v111,
                      v112,
                      *(unsigned int *)v111 | (unsigned __int64)((__int64)(int)HIDWORD(*v111) << 32),
                      v110,
                      v108,
                      v106,
                      v133,
                      v134.left,
                      v134.top,
                      v134.right,
                      v134.bottom,
                      v135.left,
                      v135.top,
                      v135.right,
                      v135.bottom,
                      v136.left,
                      v136.top,
                      v136.right,
                      v136.bottom,
                      v137,
                      v138,
                      v139);
                  }
                }
              }
            }
            goto LABEL_64;
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
          {
            v76 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                              v14,
                              v132);
            McTemplateU0x_EventWriteTransfer(
              *(unsigned int *)v76,
              &EVTDESC_ETWGUID_DIRECTFLIP_CANDIDATERECORDEVENT,
              *(unsigned int *)v76 | (unsigned __int64)((__int64)(int)HIDWORD(*v76) << 32));
          }
          v77 = 2;
          if ( v117 )
          {
            goto LABEL_42;
          }
          if ( v120 )
          {
            v78 = *(int *)(*((_QWORD *)v14 + 1) + 12LL);
            v79 = *(_QWORD *)v13 + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 8LL);
            v80 = **(__int64 (__fastcall ***)(__int64, _DWORD *))(v79 + 8);
            v81 = *(_DWORD *)(**(__int64 (__fastcall ***)(__int64, struct tagRECT *))((char *)v14 + v78 + 8))(
                               (__int64)v14 + v78 + 8,
                               &v131);
            v82 = (_DWORD *)v80(v79 + 8, v132);
            v83 = *((_BYTE *)v13 + 11311);
            if ( v81 == *v82 )
            {
              if ( v83 )
              {
                v77 = 4;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                {
                  goto LABEL_42;
                }
                v131 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v47, &v131);
                RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v47);
                v85 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v132);
                v86 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_NORESTORE_RECORDCANDIDATE;
              }
              else
              {
                v77 = 3;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                {
LABEL_42:
                  CDirectFlipInfo::Init((__int64)v13 + 11040, *(_QWORD *)v13, (__int64)v123, (__int64)v11, v77, v47);
LABEL_64:
                  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v120);
                  if ( v121 )
                  {
                    v113 = *(int *)(*(_QWORD *)(v121 + 8) + 4LL) + v121 + 8;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
                  }
                  goto LABEL_66;
                }
                v131 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v47, &v131);
                RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v47);
                v85 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v132);
                v86 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_RECORDCANDIDATE;
              }
              McTemplateU0xddddd_EventWriteTransfer(
                *(unsigned int *)v85,
                v86,
                *(unsigned int *)v85 | (unsigned __int64)((__int64)(int)HIDWORD(*v85) << 32),
                RectangleCount,
                v131.left,
                v131.top,
                v131.right,
                v131.bottom);
              goto LABEL_42;
            }
            if ( !v83 )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
              {
                v131 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v47, &v131);
                v87 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v132);
                McTemplateU0xqqdddd_EventWriteTransfer(
                  *(unsigned int *)v87,
                  v88,
                  *(unsigned int *)v87 | (unsigned __int64)((__int64)(int)HIDWORD(*v87) << 32),
                  v89,
                  v115,
                  v131.left,
                  v131.top,
                  v131.right,
                  v131.bottom);
              }
              goto LABEL_64;
            }
          }
          else if ( !*((_BYTE *)v13 + 11311) )
          {
            goto LABEL_64;
          }
          v77 = 1;
          goto LABEL_42;
        }
      }
    }
  }
LABEL_66:
  std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((__int64)v124);
  return 0LL;
}
