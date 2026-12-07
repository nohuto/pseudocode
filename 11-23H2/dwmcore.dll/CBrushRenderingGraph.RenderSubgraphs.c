/*
 * XREFs of ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$?4VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UEffectInput@@@std@@@std@@YAXPEAUEffectInput@@QEAU1@AEAV?$allocator@UEffectInput@@@0@@Z
 *     ??$emplace_back@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA?A_T$$QEA$$T@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??0EffectStage@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?CheckIfDisposed@CBrushRenderingGraph@@IEBAXXZ
 *     ?CleanupEffectStage@CBrushRenderingGraph@@IEAAXPEAUEffectStage@@@Z
 *     ?DoesBackdropInputContributeToSubgraph@CBrushRenderingGraph@@IEBA_NIPEA_N@Z
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetDestToTexSpaceTransform@CTreeEffectLayer@@QEAA?AVMatrix3x3@@I@Z
 *     ?GetEffectStageInput@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIAEBV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@2PEAUEffectInput@@@Z
 *     ?GetNamedInput@CBrushRenderingGraph@@QEBAPEAVCBrush@@I@Z
 *     ?GetTransparentBlackEffectInput@CDrawingContext@@QEBA?AUEffectInput@@AEBUD2D_SIZE_F@@@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 *     ?IsBackdropInput@CBrushRenderingGraph@@IEBA_NI@Z
 *     ?IsBlurredWallpaperBackdropInput@CBrushRenderingGraph@@IEBA_NI@Z
 *     ?IsExternallyImplementedSubgraph@CRenderingTechnique@@QEBA_NPEAU_GUID@@@Z
 *     ?IsNoOp@CRenderingTechniqueFragment@@QEBA_NXZ
 *     ?IsWindowBackdropInput@CBrushRenderingGraph@@IEBA_NI@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderExternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@AEBU_GUID@@AEBUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?reserve@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAX_K@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrushRenderingGraph::RenderSubgraphs(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        const struct CDrawListBrush *a4,
        unsigned int a5,
        struct CDrawListCache *a6)
{
  struct D2D_SIZE_F *v6; // r12
  struct CDrawingContext *v7; // r13
  struct IBitmapRealization *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // eax
  float height; // xmm0_4
  __int64 v13; // rax
  CVisual *v14; // rdi
  int v15; // eax
  float v16; // xmm1_4
  char v17; // r15
  char v18; // al
  __int64 v19; // rdi
  void *v20; // rax
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v22; // r15
  __int64 v23; // rcx
  __int64 EffectInput; // rax
  int v25; // edi
  int v26; // r12d
  __int64 v27; // r8
  unsigned int v28; // r15d
  unsigned int v29; // edi
  __int64 v30; // r14
  __int64 v31; // r12
  unsigned int v32; // r13d
  __int64 v33; // r15
  const struct D2D_SIZE_F *v34; // rdi
  int v35; // xmm1_4
  unsigned int v36; // r15d
  unsigned __int64 v37; // r12
  unsigned int v38; // ebx
  __int64 v39; // rdi
  char *v40; // r15
  struct EffectInput *v41; // r15
  __int64 v42; // r12
  signed __int32 BlurredWallpaperEffectInput; // eax
  CBrushRenderingGraph *v44; // rcx
  const struct _GUID *v45; // r8
  unsigned int v46; // edi
  unsigned int v47; // ebx
  void *v48; // rbx
  void *v49; // rbx
  __int64 v50; // rbx
  EffectInput *v51; // rsi
  unsigned int v53; // edx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int128 *v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  char **DebugString; // rax
  void **v62; // rdi
  const char **v63; // rax
  void **v64; // rdi
  void **v65; // rax
  __int64 v66; // rdx
  __int64 *v67; // rax
  float v68; // xmm1_4
  _DWORD *DestToTexSpaceTransform; // rax
  unsigned int v70; // [rsp+20h] [rbp-E0h]
  bool v71; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v72; // [rsp+44h] [rbp-BCh]
  __int64 v73; // [rsp+48h] [rbp-B8h] BYREF
  int v74[2]; // [rsp+50h] [rbp-B0h]
  unsigned int v75; // [rsp+58h] [rbp-A8h]
  const struct CVisualTreePath *v76; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v77[24]; // [rsp+68h] [rbp-98h] BYREF
  struct IBitmapRealization *v78; // [rsp+80h] [rbp-80h] BYREF
  struct CDrawingContext *v79; // [rsp+88h] [rbp-78h]
  __int64 v80[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h]
  __int64 v82[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-48h]
  void *lpMem; // [rsp+C0h] [rbp-40h] BYREF
  const void *v85; // [rsp+C8h] [rbp-38h]
  struct CDrawListCache *v86; // [rsp+D0h] [rbp-30h]
  struct CDrawListBrush *v87; // [rsp+D8h] [rbp-28h]
  int v88; // [rsp+E0h] [rbp-20h] BYREF
  char v89[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v90[64]; // [rsp+110h] [rbp+10h] BYREF
  int v91; // [rsp+150h] [rbp+50h]
  float v92[4]; // [rsp+160h] [rbp+60h] BYREF
  struct _GUID v93; // [rsp+170h] [rbp+70h] BYREF
  __int128 v94; // [rsp+180h] [rbp+80h] BYREF
  char v95; // [rsp+190h] [rbp+90h]
  __int128 v96; // [rsp+1B0h] [rbp+B0h]
  char v97; // [rsp+1E7h] [rbp+E7h]
  __int128 v98; // [rsp+1F0h] [rbp+F0h] BYREF
  char v99; // [rsp+200h] [rbp+100h]
  __int128 v100; // [rsp+220h] [rbp+120h]
  __int128 v101; // [rsp+260h] [rbp+160h] BYREF
  char v102; // [rsp+270h] [rbp+170h]
  __int128 v103; // [rsp+290h] [rbp+190h]
  unsigned int v104; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v105; // [rsp+2D4h] [rbp+1D4h]
  _QWORD v106[5]; // [rsp+2D8h] [rbp+1D8h] BYREF
  char v107; // [rsp+304h] [rbp+204h]
  char v108; // [rsp+305h] [rbp+205h]
  char v109; // [rsp+33Dh] [rbp+23Dh]
  char v110; // [rsp+478h] [rbp+378h] BYREF
  char v111[8]; // [rsp+480h] [rbp+380h] BYREF
  char v112[104]; // [rsp+488h] [rbp+388h] BYREF
  char v113[8]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v114[104]; // [rsp+4F8h] [rbp+3F8h] BYREF

  v6 = a3;
  v86 = a6;
  v7 = a2;
  v87 = a4;
  *(_QWORD *)v74 = a3;
  v79 = a2;
  CBrushRenderingGraph::CheckIfDisposed(this);
  v9 = 0LL;
  v78 = 0LL;
  EffectStage::EffectStage((EffectStage *)&v104);
  v95 = 0;
  v93 = 0LL;
  v94 = 0LL;
  v96 = 0LL;
  EffectInput::Reset((struct EffectInput *)&v94);
  v102 = 0;
  v101 = 0LL;
  v103 = 0LL;
  EffectInput::Reset((struct EffectInput *)&v101);
  v99 = 0;
  v98 = 0LL;
  v100 = 0LL;
  EffectInput::Reset((struct EffectInput *)&v98);
  v91 = 0;
  CMatrixStack::Top((struct CDrawingContext *)((char *)v7 + 400), (struct CMILMatrix *)v90);
  v10 = *((_DWORD *)this + 10);
  v92[0] = 0.0;
  v92[1] = 0.0;
  v72 = v10;
  v11 = *((_DWORD *)this + 42) - 1;
  v83 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v75 = v11;
  height = v6->height;
  v13 = *((_QWORD *)v7 + 3);
  *(_OWORD *)v80 = 0LL;
  v81 = 0LL;
  v92[2] = v6->width;
  v92[3] = height;
  v14 = (CVisual *)(*(__int64 (__fastcall **)(__int64))(v13 + 32))((__int64)v7 + 24);
  v15 = *((_DWORD *)v7 + 812);
  if ( v15 )
  {
    v16 = *(float *)(*((_QWORD *)v7 + 408) + 4LL * (unsigned int)(v15 - 1));
  }
  else
  {
    v16 = *(float *)&FLOAT_1_0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v16 - 1.0) & _xmm) >= 0.0000011920929 || (v17 = 1, *((_DWORD *)v7 + 85) > 1u) )
  {
    v17 = 0;
  }
  v73 = 0LL;
  if ( CVisual::HasSubtreeSurface(v14) )
  {
    v73 = *(_QWORD *)((*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v14 + 216LL))(v14) + 8);
  }
  if ( *((_QWORD *)this + 26) )
  {
    if ( (**((_DWORD **)v14 + 29) & 0x200000) != 0
      && (v59 = *((_QWORD *)CVisual::GetWindowBackgroundTreatmentInternal(v14) + 39)) != 0 )
    {
      EffectInput::operator=((__int64)&v94, v59);
      v18 = 1;
      v97 = 1;
    }
    else
    {
      v18 = v97;
    }
    if ( !v18 )
    {
      v19 = v75;
      v71 = 0;
      CBrushRenderingGraph::DoesBackdropInputContributeToSubgraph(this, v75, &v71);
      if ( v71
        && v17
        && CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(*(_QWORD *)(*((_QWORD *)this + 18)
                                                                                           + 8 * v19)
                                                                               + 8LL)) )
      {
        v46 = -2003304441;
        MilInstrumentationCheckHR_MaybeFailFast(
          v60,
          &`CBitmapRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
          2u,
          0x88980007,
          0x29Fu,
          0LL);
        goto LABEL_47;
      }
      v20 = (void *)(*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v7 + 3) + 32LL))((__int64)v7 + 24);
      v76 = (const struct CVisualTreePath *)*((_QWORD *)v7 + 1010);
      v85 = v20;
      BackdropVisualImage = CVisual::GetBackdropVisualImage((CVisual *)v20, v76);
      v22 = BackdropVisualImage;
      if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
      {
        EffectInput = CBackdropVisualImage::GenerateEffectInput(v23, (__int64)v113);
        v25 = 0;
        v26 = 1;
      }
      else
      {
        EffectInput = CDrawingContext::GetTransparentBlackEffectInput((CD3DDevice **)v7, (__int64)v111, v6);
        v26 = 0;
        v25 = 2;
      }
      EffectInput::operator=((__int64)&v94, EffectInput);
      if ( v25 )
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v112);
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v111);
      }
      if ( v26 )
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v114);
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v113);
      }
      if ( dword_1803E3760 )
      {
        if ( v22 )
        {
          if ( !CBackdropVisualImage::CanUseAsEffectInput(v22) )
          {
            v64 = (void **)DwmDbg::DbgString::DbgString((char **)v77, "CBrushRenderingGraph::RenderSubgraphs");
            v65 = (void **)DwmDbg::DbgString::DbgString((char **)&lpMem, "BVI-FallbackToTransparentBlack");
            CBackdropVisualImage::LogEtwEvent((__int64)v22, v65, v64);
          }
        }
        else
        {
          DebugString = CVisualTreePath::GetDebugString((__int64 *)v76, (char **)&lpMem, v27);
          v62 = (void **)DwmDbg::DbgString::DbgString((char **)&v76, "bviPath=[%s]", *DebugString);
          v63 = (const char **)DwmDbg::DbgString::DbgString(
                                 (char **)v77,
                                 "BrushRenderingGraph-FallbackToTransparentBlack-NoBVI");
          DwmDbg::Backdrops::LogBrushEtwEvent(v63, v85, v62);
          if ( lpMem )
          {
            operator delete(lpMem);
          }
        }
      }
      v6 = *(struct D2D_SIZE_F **)v74;
    }
  }
  if ( *((_BYTE *)this + 197) )
  {
    BlurredWallpaperEffectInput = CDrawingContext::GetBlurredWallpaperEffectInput(v7, v6, (struct EffectInput *)&v101);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v70 = 707;
      goto LABEL_99;
    }
  }
  if ( *((_BYTE *)this + 198) )
  {
    BlurredWallpaperEffectInput = CDrawingContext::GetWindowBackgroundTreatmentEffectInput(
                                    v7,
                                    v6,
                                    (struct EffectInput *)&v98);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v70 = 713;
      goto LABEL_99;
    }
  }
  v28 = v72;
  std::vector<EffectInput>::reserve((__int64)v80, v72);
  v29 = 0;
  if ( v28 )
  {
    v30 = v73;
    v31 = 0LL;
    v32 = v72;
    while ( 1 )
    {
      std::vector<EffectInput>::emplace_back<std::nullptr_t>((__int64)v80);
      v33 = v31 + v80[0];
      EffectInput::Reset((struct EffectInput *)(v31 + v80[0]));
      if ( CBrushRenderingGraph::IsBackdropInput(this, v29) )
      {
        v58 = &v94;
      }
      else if ( CBrushRenderingGraph::IsWindowBackdropInput(this, v29) )
      {
        v58 = &v98;
      }
      else
      {
        if ( !CBrushRenderingGraph::IsBlurredWallpaperBackdropInput(this, v29) )
        {
          if ( !v30 || CBrushRenderingGraph::GetNamedInput(this, v29) )
          {
            *(_DWORD *)(v33 + 48) = v29;
          }
          else
          {
            if ( !v9 )
            {
              v66 = *(_QWORD *)(v30 + 8);
              v73 = 0LL;
              wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v73, v66);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 8LL))(v73, 1LL);
              wil::com_ptr_t<IBitmapRealization,wil::err_returncode_policy>::operator=<IRenderTargetBitmap,wil::err_returncode_policy,void>(
                (__int64 *)&v78,
                &v73);
              wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v73);
              v9 = v78;
            }
            v67 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v88, v9);
            CDrawListBitmap::operator=((__int64 *)v33, v67);
            wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v89);
            wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v88);
            *(_DWORD *)v77 = 0;
            *(_DWORD *)&v77[4] = 0;
            *(_BYTE *)(v33 + 44) = 1;
            v68 = (float)*(int *)(v30 + 28);
            *(float *)&v77[8] = (float)*(int *)(v30 + 24);
            *(float *)&v77[12] = v68;
            *(_OWORD *)(v33 + 84) = *(_OWORD *)v77;
            DestToTexSpaceTransform = CTreeEffectLayer::GetDestToTexSpaceTransform(v30, &v88, v29);
            *(_OWORD *)(v33 + 48) = *(_OWORD *)DestToTexSpaceTransform;
            *(_OWORD *)(v33 + 64) = *((_OWORD *)DestToTexSpaceTransform + 1);
            *(_DWORD *)(v33 + 80) = DestToTexSpaceTransform[8];
            *(_BYTE *)(v33 + 100) = 0;
          }
          goto LABEL_30;
        }
        v58 = &v101;
      }
      EffectInput::operator=(v33, (__int64)v58);
LABEL_30:
      ++v29;
      v31 += 104LL;
      if ( v29 >= v32 )
      {
        v7 = v79;
        break;
      }
    }
  }
  v34 = *(const struct D2D_SIZE_F **)v74;
  *(_OWORD *)&v77[8] = 0LL;
  v35 = *(_DWORD *)(*(_QWORD *)v74 + 4LL);
  *(_DWORD *)v77 = **(_DWORD **)v74;
  *(_DWORD *)&v77[4] = v35;
  CMILMatrix::Get2DScaleDimensionsWithPerspective((CMILMatrix *)v90, (float *)&v77[8], (float *)&v77[12], v92);
  v36 = v75;
  v79 = (struct CDrawingContext *)v75;
  v37 = v75;
  std::vector<EffectInput>::reserve((__int64)v82, v75);
  v38 = 0;
  if ( !v36 )
  {
LABEL_42:
    v105 = 0;
    v47 = 0;
    v104 = v36;
    while ( v47 < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * v37) + 76LL) )
    {
      BlurredWallpaperEffectInput = CBrushRenderingGraph::GetEffectStageInput(
                                      this,
                                      v7,
                                      v34,
                                      v36,
                                      v47,
                                      v80,
                                      v82,
                                      (struct EffectInput *)&v106[13 * v47]);
      v46 = BlurredWallpaperEffectInput;
      if ( BlurredWallpaperEffectInput < 0 )
      {
        v70 = 898;
        goto LABEL_99;
      }
      ++v105;
      v34 = *(const struct D2D_SIZE_F **)v74;
      ++v47;
    }
    BlurredWallpaperEffectInput = CBrushRenderingGraph::UpdateDrawListCache(
                                    this,
                                    v7,
                                    v87,
                                    (struct EffectStage *)&v104,
                                    a5,
                                    v86);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput >= 0 )
    {
      goto LABEL_47;
    }
    v70 = 907;
    goto LABEL_99;
  }
  v39 = 0LL;
  v40 = 0LL;
  v73 = 0LL;
  v76 = 0LL;
  while ( 1 )
  {
    std::vector<EffectInput>::emplace_back<std::nullptr_t>((__int64)v82);
    v41 = (struct EffectInput *)&v40[v82[0]];
    EffectInput::Reset(v41);
    *((_BYTE *)v41 + 44) = 1;
    *((_BYTE *)v41 + 100) = 1;
    v42 = *(_QWORD *)(v39 + *((_QWORD *)this + 18));
    v105 = 0;
    v104 = v38;
    if ( !CRenderingTechnique::IsExternallyImplementedSubgraph((CRenderingTechnique *)v42, &v93) )
    {
      break;
    }
    if ( CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v42 + 8)) )
    {
      goto LABEL_62;
    }
    BlurredWallpaperEffectInput = CBrushRenderingGraph::GetEffectStageInput(
                                    this,
                                    v7,
                                    *(const struct D2D_SIZE_F **)v74,
                                    v38,
                                    0,
                                    v80,
                                    v82,
                                    (struct EffectInput *)v106);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v70 = 815;
      goto LABEL_99;
    }
    v105 = 1;
    if ( v108 )
    {
      v39 = v73;
LABEL_62:
      v55 = *(_QWORD *)(v39 + *((_QWORD *)this + 18));
      v56 = 104LL * *(unsigned int *)(v55 + 84);
      if ( *(_BYTE *)(v55 + 88) )
      {
        v57 = v82[0] + v56;
      }
      else
      {
        v57 = v80[0] + v56;
      }
      EffectInput::operator=((__int64)v41, v57);
      goto LABEL_40;
    }
    BlurredWallpaperEffectInput = CBrushRenderingGraph::RenderExternalEffect(
                                    this,
                                    v7,
                                    v45,
                                    (const struct EffectStage *)&v104,
                                    (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v77,
                                    v41);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v70 = 824;
      goto LABEL_99;
    }
LABEL_39:
    v39 = v73;
LABEL_40:
    CBrushRenderingGraph::CleanupEffectStage(v44, (struct EffectStage *)&v104);
    v39 += 8LL;
    v40 = (char *)v76 + 104;
    v73 = v39;
    ++v38;
    v76 = (const struct CVisualTreePath *)((char *)v76 + 104);
    if ( v38 >= v75 )
    {
      v34 = *(const struct D2D_SIZE_F **)v74;
      v36 = v75;
      v37 = (unsigned __int64)v79;
      goto LABEL_42;
    }
  }
  v53 = v105;
  v54 = 0LL;
  v72 = 0;
  if ( !*(_DWORD *)(v42 + 76) )
  {
LABEL_58:
    if ( v107 && v53 == 1 && v109 && CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v42 + 8)) )
    {
      goto LABEL_62;
    }
    BlurredWallpaperEffectInput = CBrushRenderingGraph::RenderInternalEffect(
                                    this,
                                    v7,
                                    (struct EffectStage *)&v104,
                                    (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v77,
                                    v41);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v70 = 863;
      goto LABEL_99;
    }
    goto LABEL_39;
  }
  while ( 1 )
  {
    BlurredWallpaperEffectInput = CBrushRenderingGraph::GetEffectStageInput(
                                    this,
                                    v7,
                                    *(const struct D2D_SIZE_F **)v74,
                                    v38,
                                    v53,
                                    v80,
                                    v82,
                                    (struct EffectInput *)&v106[13 * v54]);
    v46 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      break;
    }
    v53 = v105 + 1;
    v54 = v72 + 1;
    ++v105;
    v72 = v54;
    if ( (unsigned int)v54 >= *(_DWORD *)(v42 + 76) )
    {
      v39 = v73;
      goto LABEL_58;
    }
  }
  v70 = 844;
LABEL_99:
  MilInstrumentationCheckHR_MaybeFailFast(
    (__int64)v44,
    &`CBitmapRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
    2u,
    BlurredWallpaperEffectInput,
    v70,
    0LL);
LABEL_47:
  CBrushRenderingGraph::CleanupEffectStage(v44, (struct EffectStage *)&v104);
  v48 = (void *)v80[0];
  if ( v80[0] )
  {
    std::_Destroy_range<std::allocator<EffectInput>>(v80[0], v80[1]);
    std::_Deallocate<16,0>(v48, 8 * ((v81 - (__int64)v48) >> 3));
  }
  v49 = (void *)v82[0];
  if ( v82[0] )
  {
    std::_Destroy_range<std::allocator<EffectInput>>(v82[0], v82[1]);
    std::_Deallocate<16,0>(v49, 8 * ((v83 - (__int64)v49) >> 3));
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v98 + 8);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v98);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v101 + 8);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v101);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v94 + 8);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v94);
  v50 = 4LL;
  v51 = (EffectInput *)&v110;
  do
  {
    v51 = (EffectInput *)((char *)v51 - 104);
    EffectInput::~EffectInput(v51);
    --v50;
  }
  while ( v50 );
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v78);
  return v46;
}
