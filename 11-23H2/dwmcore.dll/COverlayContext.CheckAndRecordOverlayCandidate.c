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
  __int64 v46; // r8
  bool v47; // cc
  void **v48; // r13
  char v49; // al
  __int64 (__fastcall ***v50)(_QWORD, struct tagRECT *); // rcx
  _DWORD *v51; // rbx
  __int64 v52; // r8
  _DWORD *v53; // rax
  char *v54; // rcx
  char *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  int *v60; // r9
  __int64 v61; // rbx
  __int64 *v62; // rax
  __int64 (__fastcall ***v63)(_QWORD, struct tagRECT *); // rcx
  int v64; // r13d
  struct ISwapChainRealization *v65; // rcx
  int v66; // r12d
  struct ISwapChainRealization *v67; // rcx
  int v68; // r15d
  char v69; // al
  struct ISwapChainRealization *v70; // rbx
  char v71; // r14
  char v72; // di
  char v73; // si
  _QWORD *v74; // rax
  bool v75; // si
  unsigned int v76; // eax
  _QWORD *v77; // rax
  int v78; // edi
  __int64 v79; // r9
  __int64 v80; // rsi
  __int64 (__fastcall *v81)(__int64, _DWORD *); // rdi
  int v82; // ebx
  _DWORD *v83; // rax
  char v84; // cl
  int RectangleCount; // ebx
  _QWORD *v86; // rax
  const EVENT_DESCRIPTOR *v87; // rdx
  _QWORD *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r8
  LONG v94; // ecx
  unsigned int v95; // eax
  __int64 v96; // rax
  __int64 (__fastcall ***v97)(_QWORD, struct tagRECT *); // rcx
  bool v98; // zf
  __int64 v99; // rax
  __int64 (__fastcall ***v100)(_QWORD, struct tagRECT *); // rcx
  __int64 *v101; // rax
  signed __int32 v102; // eax
  signed __int32 v103; // eax
  __int64 v104; // rax
  char v105; // bl
  __int64 v106; // rax
  __int64 (__fastcall ***v107)(_QWORD, struct tagRECT *); // rcx
  int v108; // esi
  struct ISwapChainRealization *v109; // rcx
  int v110; // edi
  struct ISwapChainRealization *v111; // rcx
  int v112; // ebx
  _QWORD *v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rcx
  int v117; // [rsp+20h] [rbp-140h]
  float v118; // [rsp+E0h] [rbp-80h] BYREF
  unsigned __int8 v119; // [rsp+E4h] [rbp-7Ch]
  char v120; // [rsp+E5h] [rbp-7Bh]
  char IsIntelWorkaroundNeeded; // [rsp+E6h] [rbp-7Ah]
  __int64 (__fastcall ***v122)(_QWORD); // [rsp+E8h] [rbp-78h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-70h] BYREF
  struct ISwapChainRealization *v124; // [rsp+F8h] [rbp-68h]
  struct CVisual *v125; // [rsp+100h] [rbp-60h]
  FastRegion::CRegion *v126[2]; // [rsp+110h] [rbp-50h] BYREF
  COverlayContext *v127; // [rsp+120h] [rbp-40h]
  const struct CCompositionSurfaceInfo *v128; // [rsp+128h] [rbp-38h]
  void **v129; // [rsp+130h] [rbp-30h]
  _DWORD *v130; // [rsp+138h] [rbp-28h]
  char v131[8]; // [rsp+140h] [rbp-20h] BYREF
  char v132[8]; // [rsp+148h] [rbp-18h] BYREF
  struct tagRECT v133; // [rsp+150h] [rbp-10h] BYREF
  _DWORD v134[4]; // [rsp+170h] [rbp+10h] BYREF
  int v135; // [rsp+180h] [rbp+20h] BYREF
  struct tagRECT v136; // [rsp+184h] [rbp+24h] BYREF
  struct tagRECT v137; // [rsp+194h] [rbp+34h] BYREF
  struct tagRECT v138; // [rsp+1A4h] [rbp+44h] BYREF
  enum DXGI_MODE_ROTATION v139; // [rsp+1B4h] [rbp+54h]
  BOOL v140; // [rsp+1B8h] [rbp+58h]
  int v141; // [rsp+1CCh] [rbp+6Ch]
  int v142; // [rsp+1E0h] [rbp+80h]
  int v143; // [rsp+1E8h] [rbp+88h]
  struct FastRegion::Internal::CRgnData *v144[10]; // [rsp+1F0h] [rbp+90h] BYREF
  void *retaddr; // [rsp+288h] [rbp+128h]

  v11 = a3;
  v12 = *(float *)&a5;
  v13 = this;
  v14 = a4;
  v125 = a2;
  v128 = a3;
  v127 = this;
  v124 = a4;
  v130 = a7;
  memset_0(&v135, 0, 0x70uLL);
  v15 = *((_QWORD *)v14 + 1);
  *(_OWORD *)v126 = 0LL;
  v16 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(v15 + 12) + 8);
  if ( *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v16)(v16, v134) + 4) != 1 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(*(_QWORD *)v13
                                                             + 8LL
                                                             + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 12LL));
    v18 = *(_DWORD *)((**v17)(v17, &v133) + 8);
    v19 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8;
    v20 = (_DWORD *)(*(__int64 (__fastcall **)(char *, float *))(*(_QWORD *)v19 + 16LL))(v19, &v118);
    if ( *v20 == DisplayId::None || *v20 == v18 || v18 == DisplayId::All )
    {
      v21 = *a5 + 6291456.25;
      v118 = v21;
      v22 = v21;
      v23 = a5[1];
      v136.left = (int)(LODWORD(v22) << 10) >> 11;
      *(float *)&v23 = v23 + 6291456.25;
      v118 = *(float *)&v23;
      v24 = LODWORD(v23);
      v25 = a5[2];
      v136.top = v24 << 10 >> 11;
      *(float *)&v25 = v25 + 6291456.25;
      v118 = *(float *)&v25;
      v26 = LODWORD(v25);
      v27 = a5[3];
      v136.right = v26 << 10 >> 11;
      *(float *)&v27 = v27 + 6291456.25;
      v118 = *(float *)&v27;
      v28 = LODWORD(v27);
      v29 = *a6;
      v136.bottom = v28 << 10 >> 11;
      *(float *)&v29 = v29 + 6291456.25;
      v118 = *(float *)&v29;
      v30 = LODWORD(v29);
      v31 = a6[1];
      v137.left = v30 << 10 >> 11;
      *(float *)&v31 = v31 + 6291456.25;
      v118 = *(float *)&v31;
      v32 = LODWORD(v31);
      v33 = a6[2];
      v137.top = v32 << 10 >> 11;
      *(float *)&v33 = v33 + 6291456.25;
      v118 = *(float *)&v33;
      v34 = LODWORD(v33);
      v35 = a6[3];
      v137.right = v34 << 10 >> 11;
      *(float *)&v35 = v35 + 6291456.25;
      v118 = *(float *)&v35;
      v36 = LODWORD(v35);
      LODWORD(v35) = *a7;
      v137.bottom = v36 << 10 >> 11;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v118 = *(float *)&v35;
      v37 = (int)(LODWORD(v35) << 10) >> 11;
      LODWORD(v35) = a7[1];
      v138.left = v37;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v118 = *(float *)&v35;
      v38 = LODWORD(v35);
      LODWORD(v35) = a7[2];
      v138.top = v38 << 10 >> 11;
      *(float *)&v35 = *(float *)&v35 + 6291456.25;
      v118 = *(float *)&v35;
      v39 = LODWORD(v35);
      LODWORD(v35) = a7[3];
      v138.right = v39 << 10 >> 11;
      v118 = *(float *)&v35 + 6291456.25;
      v138.bottom = (int)(LODWORD(v118) << 10) >> 11;
      v40 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 12LL) + 8);
      v41 = (**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v40)(v40, v134);
      v42 = *(_QWORD *)v13;
      v141 = *(_DWORD *)(v41 + 8);
      v43 = v141;
      v44 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(v42 + 8 + *(int *)(*(_QWORD *)(v42 + 8) + 12LL));
      v45 = (**v44)(v44, &v133);
      v143 = ConvertSDRBoostToSDRWhiteLevel(*(float *)(v45 + 16), v43);
      v47 = *((_DWORD *)v13 + 2821) < 2000;
      LOBYTE(v12) = 0;
      v118 = v12;
      if ( v47 && (a9 & 3) != 0 )
      {
        LODWORD(v12) = !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::DoesContain(
                          (__int64)&v138,
                          &v137,
                          v46);
        v118 = v12;
      }
      IsIntelWorkaroundNeeded = COverlayContext::IsIntelWorkaroundNeeded(v13, &v136, &v137, &v138);
      COverlayContext::UpdateVisitedContentRegion(v13);
      v48 = (void **)((char *)v13 + 11176);
      v129 = (void **)((char *)v13 + 11176);
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v144, &v138);
      if ( !**((_DWORD **)v13 + 1397)
        || !*(_DWORD *)v144[0]
        || (v49 = FastRegion::Internal::CRgnData::Intersects(
                    *((const struct FastRegion::Internal::CRgnData **)v13 + 1397),
                    v144[0]),
            v119 = 0,
            !v49) )
      {
        v119 = 1;
      }
      FastRegion::CRegion::FreeMemory((void **)v144);
      v50 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))(*(_QWORD *)v13
                                                               + 8LL
                                                               + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 12LL));
      v51 = (_DWORD *)(**v50)(v50, &v133);
      v52 = *(int *)(*((_QWORD *)v14 + 1) + 8LL);
      v53 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)((char *)v14 + v52 + 8) + 32LL))(
                        (__int64)v14 + v52 + 8,
                        &v123);
      if ( *v53 == *v51 && v53[1] == v51[1] )
      {
        v54 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 8LL) + 8;
        if ( !(*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v54 + 24LL))(v54)
          || (v55 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 8LL) + 8,
              v56 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v55 + 8LL))(v55),
              !CD2DContext::IsHardwareProtectionDisabled((CD2DContext *)(v56 + 16))) )
        {
          v57 = *(int *)(*((_QWORD *)v14 + 1) + 4LL) + 8LL;
          v123 = 0LL;
          (**(void (__fastcall ***)(char *, GUID *, __int64 *))((char *)v14 + v57))(
            (char *)v14 + v57,
            &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6,
            &v123);
          v122 = 0LL;
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoAdvancedDFlipOnMultiMon_Ni>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_NoAdvancedDFlipOnMultiMon_Ni>::GetImpl'::`2'::impl,
                  v58,
                  v59,
                  v60)
            || *(_BYTE *)(*((_QWORD *)g_pComposition + 27) + 577LL) )
          {
            v61 = *(int *)(*((_QWORD *)v14 + 1) + 4LL);
            v62 = wil::com_ptr_t<IAdvancedDirectFlipBitmapRealization,wil::err_returncode_policy>::operator&((__int64 *)&v122);
            IUnknown::QueryInterface<IAdvancedDirectFlipBitmapRealization>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))((char *)v14 + v61 + 8),
              (__int64)v62);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            v63 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14
                                                                     + *(int *)(*((_QWORD *)v14 + 1) + 12LL)
                                                                     + 8);
            v64 = *(_DWORD *)(**v63)(v63, &v133);
            v65 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
            v66 = *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v65)(v65, v131) + 4);
            v67 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
            v68 = *(_DWORD *)(**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v67)(v67, v132);
            v69 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v14 + 72LL))(v14);
            v70 = v124;
            v71 = v69;
            v72 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v124 + 64LL))(v124);
            v73 = v122 != 0LL;
            LODWORD(v70) = (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v70 + 88LL))(v70);
            v74 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v124 + 40LL))(
                              v124,
                              v134);
            McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer(
              *(unsigned int *)v74,
              v119,
              *(unsigned int *)v74 | (unsigned __int64)((__int64)(int)HIDWORD(*v74) << 32),
              (int)v70,
              v73,
              v72,
              v71,
              v119,
              v68,
              v66,
              v64,
              v135,
              v136.left,
              v136.top,
              v136.right,
              v136.bottom,
              v137.left,
              v137.top,
              v137.right,
              v137.bottom,
              v138.left,
              v138.top,
              v138.right,
              v138.bottom,
              v139,
              v140,
              v141);
            v14 = v124;
            v13 = v127;
            v11 = v128;
            v48 = v129;
            LOBYTE(v12) = LOBYTE(v118);
          }
          v75 = a10;
          if ( v123
            || (v76 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 72LL))(v11),
                !COverlayContext::IsCandidateDirectFlipCompatible(
                   v13,
                   v11,
                   v14,
                   (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v135,
                   a8,
                   v76,
                   a9,
                   a10))
            || CCommonRegistryData::m_dwOverlayTestMode != 5
            && *((_DWORD *)v13 + 12) > 1u
            && *((int *)v13 + 2821) >= 2200 )
          {
            if ( COverlayContext::OverlaysEnabled(v13) )
            {
              v120 = 0;
              if ( v122 )
              {
                v120 = (**v122)(v122);
              }
              if ( !(*(unsigned __int8 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 128LL))(v11)
                && !LOBYTE(v12)
                && !IsIntelWorkaroundNeeded
                && !v120 )
              {
                if ( a10 && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 56LL))(*(_QWORD *)v13) )
                {
                  if ( v137.left < 0 || v137.top < 0 )
                  {
                    v75 = 0;
                  }
                  else
                  {
                    v134[0] = v137.left;
                    v134[2] = v137.right;
                    v134[1] = v137.top;
                    v91 = *(_QWORD *)v13;
                    v134[3] = v137.bottom;
                    v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v91 + 160LL))(v91);
                    if ( *((_BYTE *)v13 + 11025) )
                    {
                      *(_QWORD *)&v133.left = 0LL;
                      v94 = *(_DWORD *)(v92 + 36);
                      v133.bottom = *(_DWORD *)(v92 + 40);
                      v133.right = v94;
                    }
                    else
                    {
                      v133 = *(struct tagRECT *)(v92 + 20);
                    }
                    v75 = TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
                            (__int64)&v133,
                            v134,
                            v93)
                       && a10;
                  }
                }
                v95 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v11 + 72LL))(v11);
                if ( COverlayContext::IsCandidateOverlayCompatible(
                       v13,
                       v125,
                       v11,
                       v14,
                       (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v135,
                       a8,
                       v95,
                       v75) )
                {
                  v135 = a9;
                  v96 = *((_QWORD *)v14 + 1);
                  v139 = a8;
                  v97 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14 + *(int *)(v96 + 12) + 8);
                  v98 = *(_DWORD *)((**v97)(v97, &v133) + 4) == 1;
                  v99 = *((_QWORD *)v14 + 1);
                  v142 = 2;
                  v140 = v98;
                  v100 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14 + *(int *)(v99 + 12) + 8);
                  v141 = *(_DWORD *)((**v100)(v100, &v133) + 8);
                  v101 = std::make_shared<CRegion,>(&v133);
                  std::shared_ptr<CRegion>::operator=(v126, v101);
                  std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((__int64)&v133);
                  v102 = FastRegion::CRegion::Copy((void **)v126[0], v48);
                  if ( v102 < 0 )
                  {
                    ModuleFailFastForHRESULT(v102, retaddr);
                  }
                  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v144, &v138);
                  v103 = FastRegion::CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)v126[0], v144);
                  if ( v103 < 0 )
                  {
                    ModuleFailFastForHRESULT(v103, retaddr);
                  }
                  FastRegion::CRegion::FreeMemory((void **)v144);
                  v104 = *(_QWORD *)v11;
                  v105 = v123 != 0;
                  v133 = *(struct tagRECT *)v126;
                  *(_OWORD *)v126 = 0LL;
                  v106 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(v104 + 64))(v11);
                  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext *,CVisual *,CCompositionSurfaceInfo *,unsigned __int64,DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *,std::shared_ptr<CRegion>,bool,bool,bool,bool>(
                    (__int64 *)v13 + 11,
                    (__int64)v13,
                    (__int64)v125,
                    (__int64)v11,
                    v106,
                    (__int64)&v135,
                    (__int64)v130,
                    &v133,
                    v105,
                    v75,
                    a11,
                    v119);
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    v107 = (__int64 (__fastcall ***)(_QWORD, struct tagRECT *))((char *)v14
                                                                              + *(int *)(*((_QWORD *)v14 + 1) + 12LL)
                                                                              + 8);
                    v108 = *(_DWORD *)(**v107)(v107, &v133);
                    v109 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
                    v110 = *(_DWORD *)((**(__int64 (__fastcall ***)(struct ISwapChainRealization *, _DWORD *))v109)(
                                         v109,
                                         v134)
                                     + 4);
                    v111 = (struct ISwapChainRealization *)((char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8);
                    v112 = *(_DWORD *)(**(__int64 (__fastcall ***)(struct ISwapChainRealization *, char *))v111)(
                                        v111,
                                        v132);
                    v113 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, char *))(*(_QWORD *)v14 + 40LL))(
                                       v14,
                                       v131);
                    McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer(
                      *(unsigned int *)v113,
                      v114,
                      *(unsigned int *)v113 | (unsigned __int64)((__int64)(int)HIDWORD(*v113) << 32),
                      v112,
                      v110,
                      v108,
                      v135,
                      v136.left,
                      v136.top,
                      v136.right,
                      v136.bottom,
                      v137.left,
                      v137.top,
                      v137.right,
                      v137.bottom,
                      v138.left,
                      v138.top,
                      v138.right,
                      v138.bottom,
                      v139,
                      v140,
                      v141);
                  }
                }
              }
            }
            goto LABEL_64;
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
          {
            v77 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                              v14,
                              v134);
            McTemplateU0x_EventWriteTransfer(
              *(unsigned int *)v77,
              &EVTDESC_ETWGUID_DIRECTFLIP_CANDIDATERECORDEVENT,
              *(unsigned int *)v77 | (unsigned __int64)((__int64)(int)HIDWORD(*v77) << 32));
          }
          v78 = 2;
          if ( v119 )
          {
            goto LABEL_42;
          }
          if ( v122 )
          {
            v79 = *(int *)(*((_QWORD *)v14 + 1) + 12LL);
            v80 = *(_QWORD *)v13 + *(int *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 8LL);
            v81 = **(__int64 (__fastcall ***)(__int64, _DWORD *))(v80 + 8);
            v82 = *(_DWORD *)(**(__int64 (__fastcall ***)(__int64, struct tagRECT *))((char *)v14 + v79 + 8))(
                               (__int64)v14 + v79 + 8,
                               &v133);
            v83 = (_DWORD *)v81(v80 + 8, v134);
            v84 = *((_BYTE *)v13 + 11311);
            if ( v82 == *v83 )
            {
              if ( v84 )
              {
                v78 = 4;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                {
                  goto LABEL_42;
                }
                v133 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v48, &v133);
                RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v48);
                v86 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v134);
                v87 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_NORESTORE_RECORDCANDIDATE;
              }
              else
              {
                v78 = 3;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                {
LABEL_42:
                  CDirectFlipInfo::Init((__int64)v13 + 11040, *(_QWORD *)v13, (__int64)v125, (__int64)v11, v78, v48);
LABEL_64:
                  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v122);
                  if ( v123 )
                  {
                    v115 = *(int *)(*(_QWORD *)(v123 + 8) + 4LL) + v123 + 8;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
                  }
                  goto LABEL_66;
                }
                v133 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v48, &v133);
                RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v48);
                v86 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v134);
                v87 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_RECORDCANDIDATE;
              }
              McTemplateU0xddddd_EventWriteTransfer(
                *(unsigned int *)v86,
                v87,
                *(unsigned int *)v86 | (unsigned __int64)((__int64)(int)HIDWORD(*v86) << 32),
                RectangleCount,
                v133.left,
                v133.top,
                v133.right,
                v133.bottom);
              goto LABEL_42;
            }
            if ( !v84 )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
              {
                v133 = 0LL;
                FastRegion::CRegion::GetBoundingRect((LONG **)v48, &v133);
                v88 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _DWORD *))(*(_QWORD *)v14 + 40LL))(
                                  v14,
                                  v134);
                McTemplateU0xqqdddd_EventWriteTransfer(
                  *(unsigned int *)v88,
                  v89,
                  *(unsigned int *)v88 | (unsigned __int64)((__int64)(int)HIDWORD(*v88) << 32),
                  v90,
                  v117,
                  v133.left,
                  v133.top,
                  v133.right,
                  v133.bottom);
              }
              goto LABEL_64;
            }
          }
          else if ( !*((_BYTE *)v13 + 11311) )
          {
            goto LABEL_64;
          }
          v78 = 1;
          goto LABEL_42;
        }
      }
    }
  }
LABEL_66:
  std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((__int64)v126);
  return 0LL;
}
