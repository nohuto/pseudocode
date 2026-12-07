/*
 * XREFs of ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0?$com_ptr_t@VCHwLightCollectionBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCHwLightCollectionBuffer@@@Z
 *     ??0CCpuClipAntialiasBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?_Growmap@?$deque@VCMegaRect@@V?$allocator@VCMegaRect@@@std@@@std@@AEAAX_K@Z
 *     ?AddBatchCommand@CDrawListBatchManager@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?AddStateSettingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?ApplyRenderState@CGroupBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ApplyRenderState@CRenderingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ApplyRenderState@CStateSettingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ContinueLayer@CBatchOptimizer@@AEAAXH@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?D2DSetTargetInternal@CD2DContext@@IEAAXPEAVCD2DTarget@@@Z
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetCurrentTargetNoRef@CD2DContext@@IEBAPEAVCD2DTarget@@XZ
 *     ?GetPrimitive@CMegaRectBatchCommand@@QEBAPEAVCDrawListPrimitive@@XZ
 *     ?GetWorldBounds@CCpuClipAntialiasBatchCommand@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenDrawListEntryBatch@CDrawListBatchManager@@IEAAJPEAVIDeviceTarget@@PEAPEAVCDrawListEntryBatch@@@Z
 *     ?RecycleLayer@CBatchOptimizer@@AEAAXH@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetLightingCollection@CDrawListEntryBatch@@QEAAJPEAVCHwLightCollectionBuffer@@@Z
 *     ?TryGetClipPlaneInfo@CDrawingContext@@QEBAPEAVClipPlaneInfoRef@@XZ
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     ?UpdatePremultipliedColor@CDrawListPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qq_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CHWDrawListEntry::Render(__int64 a1, __int64 a2, CBatchCommand *a3, float a4, int a5)
{
  int v5; // eax
  CMegaRectBatchCommand *v6; // rbx
  __int64 v7; // r14
  float v8; // xmm6_4
  int v9; // r15d
  __m128 *v12; // rax
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 CurrentLightBufferForContextNoRef; // r13d
  signed __int32 v16; // r13d
  __int64 v17; // rdx
  unsigned int v18; // eax
  CMegaRectBatchCommand *v19; // rcx
  int v20; // eax
  int v21; // r11d
  CBatchCommand *v22; // r13
  int v23; // r11d
  CBatchCommand *v24; // rax
  CLightStack *v25; // rcx
  __int64 v26; // rax
  struct CDrawListEntryBatch *ClipPlaneInfo; // r12
  __int64 v28; // rbx
  struct CHwLightCollectionBuffer *v29; // rsi
  signed __int32 v30; // edi
  signed __int32 v31; // ebx
  DWORD v32; // edi
  struct CDrawListEntryBatch *v33; // rdi
  CMegaRectBatchCommand *v34; // r12
  CMegaRectBatchCommand *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rsi
  struct CHwLightCollectionBuffer *v38; // rbx
  float *v39; // rdi
  bool v40; // zf
  int v41; // r11d
  char v42; // r8
  int v43; // edi
  float v44; // xmm6_4
  float v45; // xmm7_4
  int v46; // r15d
  int *v47; // rdx
  __int64 v48; // r14
  int v49; // eax
  char v50; // al
  __int64 v51; // r8
  int *v52; // r10
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r9
  float *v56; // rax
  int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rcx
  struct CHwLightCollectionBuffer *v60; // rdi
  __int64 v61; // rcx
  struct CHwLightCollectionBuffer *v62; // rcx
  struct CHwLightCollectionBuffer *v63; // rcx
  __int64 v64; // rdi
  struct CHwLightCollectionBuffer *v65; // rax
  int v66; // eax
  __int64 v67; // rcx
  CMegaRectBatchCommand *v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rcx
  CBatchCommand *v71; // rsi
  struct CHwLightCollectionBuffer *v73; // rdi
  struct CHwLightCollectionBuffer *v74; // rax
  __int128 v75; // xmm0
  int v76; // eax
  unsigned int v77; // eax
  __int64 v78; // r8
  __int64 v79; // r9
  struct CD2DTarget *CurrentTargetNoRef; // rax
  __int64 v81; // rcx
  struct CDrawListEntryBatch *v82; // rdi
  __int128 v83; // xmm0
  __int64 v84; // r15
  int v85; // eax
  unsigned int v86; // r9d
  float v87; // xmm6_4
  unsigned int v88; // r8d
  __int64 v89; // rdx
  CBatchCommand *v90; // rax
  float *Primitive; // rax
  char *v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rdi
  __int64 v96; // rcx
  __int64 v97; // rax
  float v98; // xmm3_4
  float v99; // xmm2_4
  float r; // xmm4_4
  float g; // xmm5_4
  float b; // xmm1_4
  float a; // xmm0_4
  float v104; // xmm1_4
  unsigned int v105; // ebx
  __int64 v106; // r15
  __int64 v107; // rsi
  __int64 v108; // rax
  unsigned __int64 v109; // rcx
  CBatchCommand *v110; // rcx
  CBatchCommand *v111; // rcx
  __int64 v112; // rax
  CBatchOptimizer *v113; // rcx
  CBatchCommand *v114; // rax
  __int64 v115; // rcx
  signed __int32 v116; // eax
  __int64 v117; // rcx
  __m128 v118; // xmm2
  float v119; // xmm3_4
  float v120; // xmm1_4
  float v121; // xmm0_4
  D3DVALUE v122; // xmm3_4
  D3DVALUE v123; // xmm0_4
  CDrawListPrimitive *v124; // rcx
  signed __int32 v125; // eax
  __int64 v126; // rcx
  __int64 v127; // rcx
  signed __int32 v128; // eax
  __int64 v129; // rcx
  DWORD v130; // ebx
  __int64 v131; // rcx
  char v132; // [rsp+38h] [rbp-81h]
  char v133[7]; // [rsp+39h] [rbp-80h] BYREF
  CMegaRectBatchCommand *v134; // [rsp+40h] [rbp-79h] BYREF
  CBatchCommand *v135; // [rsp+48h] [rbp-71h] BYREF
  struct CDrawListEntryBatch *v136; // [rsp+50h] [rbp-69h] BYREF
  CBatchCommand *v137[2]; // [rsp+58h] [rbp-61h] BYREF
  struct _D3DCOLORVALUE v138; // [rsp+68h] [rbp-51h] BYREF
  char v139; // [rsp+78h] [rbp-41h]
  struct CHwLightCollectionBuffer *v140[2]; // [rsp+80h] [rbp-39h] BYREF
  CBatchCommand *v141[2]; // [rsp+90h] [rbp-29h] BYREF
  void *retaddr; // [rsp+110h] [rbp+57h]

  v5 = *(_DWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 40);
  v8 = a4;
  v9 = a5;
  v137[0] = a3;
  v134 = 0LL;
  v140[0] = 0LL;
  v136 = 0LL;
  if ( (v5 & 0x2000) != 0 )
  {
    if ( *(float *)(a1 + 36) == 0.0 )
    {
      v9 = 15;
      if ( (v5 & 1) != 0 )
      {
        v9 = 5;
      }
    }
    else
    {
      v9 = 19;
    }
    v8 = *(float *)&FLOAT_1_0;
  }
  else if ( a4 == 1.0 && !a5 && (v5 & 1) != 0 )
  {
    v9 = 5;
  }
  v12 = *(__m128 **)(a1 + 16);
  if ( v12 )
  {
    v118 = v12[4];
    v119 = _mm_shuffle_ps(v118, v118, 255).m128_f32[0];
    v138.r = (float)(v118.m128_f32[0] * v119) * *(float *)(a1 + 24);
    v120 = v119 * _mm_shuffle_ps(v118, v118, 85).m128_f32[0];
    v121 = v119;
    v122 = v119 * *(float *)(a1 + 36);
    v138.g = v120 * *(float *)(a1 + 28);
    v138.a = v122;
    v123 = (float)(v121 * _mm_shuffle_ps(v118, v118, 170).m128_f32[0]) * *(float *)(a1 + 32);
    v124 = *(CDrawListPrimitive **)(a1 + 64);
    v138.b = v123;
    CDrawListPrimitive::UpdatePremultipliedColor(v124, &v138);
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), a2);
  CurrentLightBufferForContextNoRef = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x6Cu, 0LL);
    goto LABEL_115;
  }
  v16 = 0;
  if ( *(_DWORD *)(v7 + 88) )
  {
    goto LABEL_10;
  }
  v114 = (CBatchCommand *)DefaultHeap::Alloc(0xB8uLL);
  v141[0] = v114;
  if ( v114 )
  {
    *(_DWORD *)v114 = 0;
    v135 = v114;
    v116 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v7 + 64, &v135, 1u);
    v16 = v116;
    if ( v116 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v117, 0LL, 0, v116, 0x16Fu, 0LL);
      CBatchCommand::`scalar deleting destructor'(v141[0]);
LABEL_13:
      LODWORD(v135) = v16;
      goto LABEL_14;
    }
LABEL_10:
    v17 = (unsigned int)(*(_DWORD *)(v7 + 88) - 1);
    v6 = *(CMegaRectBatchCommand **)(*(_QWORD *)(v7 + 64) + 8 * v17);
    v18 = *(_DWORD *)(v7 + 96);
    *(_DWORD *)(v7 + 88) = v17;
    if ( v18 >= (unsigned int)v17 )
    {
      v18 = v17;
    }
    *(_DWORD *)(v7 + 96) = v18;
    goto LABEL_13;
  }
  LODWORD(v135) = -2147024882;
  v16 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(v115, 0LL, 0, 0x8007000E, 0x16Du, 0LL);
LABEL_14:
  v19 = v134;
  v134 = v6;
  if ( v19 )
  {
    CBatchCommand::`scalar deleting destructor'(v19);
    v6 = v134;
  }
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v19, 0LL, 0, v16, 0x6Eu, 0LL);
    CurrentLightBufferForContextNoRef = (int)v135;
    goto LABEL_115;
  }
  v20 = *(_DWORD *)(a1 + 48);
  v21 = 1;
  if ( (v20 & 8) != 0 )
  {
    v22 = v137[0];
    if ( v9 == 5
      && (CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v137[0])
       || CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)v22)) )
    {
      v21 = 4;
    }
    v23 = v21 - 4;
    if ( !v23 )
    {
      *(_DWORD *)v6 = 4;
      *((_QWORD *)v6 + 1) = a1;
      (**(void (__fastcall ***)(__int64))a1)(a1);
      v90 = v137[0];
      *((_OWORD *)v6 + 1) = *(_OWORD *)v137[0];
      *((_OWORD *)v6 + 2) = *((_OWORD *)v90 + 1);
      *((_OWORD *)v6 + 3) = *((_OWORD *)v90 + 2);
      *((_OWORD *)v6 + 4) = *((_OWORD *)v90 + 3);
      LODWORD(v90) = *((_DWORD *)v90 + 16);
      *((float *)v6 + 22) = v8;
      *((_DWORD *)v6 + 20) = (_DWORD)v90;
      *((_DWORD *)v6 + 21) = v9;
      *((_BYTE *)v6 + 92) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) == 2;
      *((_QWORD *)v6 + 12) = 0LL;
      *((_QWORD *)v6 + 13) = 0LL;
      *((_QWORD *)v6 + 14) = 0LL;
      goto LABEL_26;
    }
    if ( v23 != 1 )
    {
LABEL_25:
      *(_DWORD *)v6 = 1;
      *((_QWORD *)v6 + 1) = a1;
      (**(void (__fastcall ***)(__int64))a1)(a1);
      v24 = v137[0];
      *((_OWORD *)v6 + 1) = *(_OWORD *)v137[0];
      *((_OWORD *)v6 + 2) = *((_OWORD *)v24 + 1);
      *((_OWORD *)v6 + 3) = *((_OWORD *)v24 + 2);
      *((_OWORD *)v6 + 4) = *((_OWORD *)v24 + 3);
      LODWORD(v24) = *((_DWORD *)v24 + 16);
      *((float *)v6 + 22) = v8;
      *((_DWORD *)v6 + 20) = (_DWORD)v24;
      *((_DWORD *)v6 + 21) = v9;
      *((_BYTE *)v6 + 92) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) == 2;
      goto LABEL_26;
    }
  }
  else
  {
    if ( (v20 & 0x1000) == 0 )
    {
      goto LABEL_25;
    }
    v22 = v137[0];
  }
  CCpuClipAntialiasBatchCommand::CCpuClipAntialiasBatchCommand((__int64)v6, a1, v9, v8, (__int64)v22);
LABEL_26:
  if ( *(_DWORD *)v134 == 4 )
  {
    v84 = *(_QWORD *)(a2 + 8072);
    v141[1] = 0LL;
    v141[0] = 0LL;
    if ( v84 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a2 + 24) + 24LL))(a2 + 24) )
    {
      v40 = *(_DWORD *)v134 == 5;
      *(struct _D3DCOLORVALUE *)&v138.r = 0LL;
      if ( v40 )
      {
        CCpuClipAntialiasBatchCommand::GetWorldBounds((__int64)v134, &v138.r);
      }
      else
      {
        *(_OWORD *)v137 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v134 + 1) + 48LL))(*((_QWORD *)v134 + 1));
        CMILMatrix::Transform2DBoundsHelper<0>(
          (CMegaRectBatchCommand *)((char *)v134 + 16),
          (struct MilRectF *)v137,
          &v138.r);
      }
      v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 24) + 24LL))(a2 + 24);
      v86 = *(_DWORD *)(v84 + 472);
      v87 = 0.0;
      v88 = 0;
      *(_OWORD *)v137 = 0LL;
      if ( v86 )
      {
        v89 = *(_QWORD *)(v84 + 448);
        do
        {
          if ( *(_DWORD *)(v89 + 36LL * v88 + 16) >= v85 )
          {
            break;
          }
          v98 = *(float *)(v89 + 36LL * v88 + 8);
          v99 = *(float *)(v89 + 36LL * v88);
          if ( v98 > v99 && *(float *)(v89 + 36LL * v88 + 12) > *(float *)(v89 + 36LL * v88 + 4) )
          {
            r = v138.r;
            g = v138.g;
            b = v138.b;
            if ( v99 > v138.r )
            {
              r = *(float *)(v89 + 36LL * v88);
            }
            if ( *(float *)(v89 + 36LL * v88 + 4) > v138.g )
            {
              g = *(float *)(v89 + 36LL * v88 + 4);
            }
            if ( v138.b > v98 )
            {
              b = *(float *)(v89 + 36LL * v88 + 8);
            }
            a = v138.a;
            if ( v138.a > *(float *)(v89 + 36LL * v88 + 12) )
            {
              a = *(float *)(v89 + 36LL * v88 + 12);
            }
            if ( b > r && a > g )
            {
              v104 = (float)(b - r) * (float)(a - g);
              if ( v104 > v87 )
              {
                v87 = v104;
                *(_OWORD *)v137 = *(_OWORD *)(v89 + 36LL * v88);
              }
            }
          }
          ++v88;
        }
        while ( v88 < v86 );
        if ( v87 > 0.0 )
        {
          *(_OWORD *)v141 = *(_OWORD *)v137;
        }
      }
    }
    *(_OWORD *)((char *)v134 + 104) = *(_OWORD *)v141;
  }
  if ( (*(_BYTE *)(a1 + 48) & 4) != 0 )
  {
    *(_BYTE *)(a2 + 8095) = 1;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
  {
    v77 = D2DInterpolationModeFromMilInterpolationMode(*(_DWORD *)(a2 + 332));
    (*(void (__fastcall **)(__int64, _QWORD))(v78 + 64))(v79, v77);
  }
  v25 = (CLightStack *)(a2 + 560);
  if ( !*(_DWORD *)(a2 + 656) )
  {
    if ( *(_DWORD *)(a2 + 584) )
    {
      CurrentLightBufferForContextNoRef = CLightStack::RetrieveCurrentLightBufferForContextNoRef(
                                            v25,
                                            (struct CDrawingContext *)a2,
                                            (const struct CMILMatrix *)(a2 + 96),
                                            v140);
      if ( CurrentLightBufferForContextNoRef < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, CurrentLightBufferForContextNoRef, 0x9Bu, 0LL);
        goto LABEL_115;
      }
    }
  }
  v26 = *(_QWORD *)(a2 + 3424);
  if ( v26 && *(_QWORD *)(v26 + 256) )
  {
    ClipPlaneInfo = CDrawingContext::TryGetClipPlaneInfo((CDrawingContext *)a2);
  }
  else
  {
    ClipPlaneInfo = v136;
  }
  if ( !*(_BYTE *)(v7 + 453) )
  {
    v105 = 0;
    v106 = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        16,
        0);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 216) + 384LL))(*(_QWORD *)(v7 + 216));
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Stop,
        16,
        0);
    }
    if ( *(_DWORD *)(v7 + 368) )
    {
      do
      {
        v25 = (CLightStack *)v105;
        v107 = *(_QWORD *)(*(_QWORD *)(v7 + 344) + 8LL * v105);
        if ( v106 )
        {
          *(_BYTE *)(v106 + 73) = 0;
        }
        if ( !*(_BYTE *)(v107 + 73) )
        {
          *(_QWORD *)(v107 + 16) = v7 + 16;
          CD2DContext::D2DSetTargetInternal((CD2DContext *)(v7 + 16), (struct CD2DTarget *)v107);
          *(_BYTE *)(v107 + 73) = 1;
          CD2DTarget::ApplyCurrentClip((CD2DTarget *)v107);
        }
        ++v105;
        v106 = v107;
      }
      while ( v105 < *(_DWORD *)(v7 + 368) );
    }
    *(_BYTE *)(v7 + 453) = 1;
  }
  v28 = *(_QWORD *)(v7 + 152);
  *(_BYTE *)(v7 + 454) = 1;
  v136 = (struct CDrawListEntryBatch *)v28;
  if ( !v28 )
  {
    CurrentTargetNoRef = CD2DContext::GetCurrentTargetNoRef((CD2DContext *)(v7 + 16));
    v31 = CDrawListBatchManager::OpenDrawListEntryBatch(
            (CDrawListBatchManager *)(v7 + 24),
            *((struct IDeviceTarget **)CurrentTargetNoRef + 3),
            &v136);
    CurrentLightBufferForContextNoRef = v31;
    if ( v31 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v81, 0LL, 0, v31, 0x1E1u, 0LL);
    }
    else
    {
      v82 = v136;
      v31 = CDrawListEntryBatch::SetLightingCollection((struct CHwLightCollectionBuffer **)v136, v140[0]);
      CurrentLightBufferForContextNoRef = v31;
      if ( v31 >= 0 )
      {
        if ( *((struct CDrawListEntryBatch **)v82 + 4) != ClipPlaneInfo )
        {
          if ( ClipPlaneInfo )
          {
            (**(void (__fastcall ***)(struct CDrawListEntryBatch *))ClipPlaneInfo)(ClipPlaneInfo);
          }
          v141[0] = *((CBatchCommand **)v82 + 4);
          *((_QWORD *)v82 + 4) = ClipPlaneInfo;
          Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)v141);
        }
        goto LABEL_40;
      }
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v31, 0x1E3u, 0LL);
    }
LABEL_226:
    v32 = v31;
    goto LABEL_234;
  }
  if ( *(struct CDrawListEntryBatch **)(v28 + 32) == ClipPlaneInfo )
  {
    v29 = v140[0];
    v30 = 0;
    if ( v140[0] == *(struct CHwLightCollectionBuffer **)(v28 + 40) )
    {
      goto LABEL_39;
    }
    ++dword_1803E59DC;
    v109 = *(_QWORD *)(v28 + 24) + 64LL;
    v137[0] = 0LL;
    *(_QWORD *)&v138.r = v137;
    *(_QWORD *)&v138.b = 0LL;
    v139 = 1;
    v30 = CDrawListBatchManager::TakeItemFromCache<CBatchCommand>(v109, &v138.b);
    CurrentLightBufferForContextNoRef = v30;
    if ( v139 )
    {
      v110 = **(CBatchCommand ***)&v138.r;
      **(_QWORD **)&v138.r = *(_QWORD *)&v138.b;
      if ( v110 )
      {
        CBatchCommand::`scalar deleting destructor'(v110);
      }
    }
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v110, 0LL, 0, v30, 0xC5u, 0LL);
      v25 = v137[0];
      if ( !v137[0] )
      {
        goto LABEL_39;
      }
    }
    else
    {
      v111 = v137[0];
      *(_DWORD *)v137[0] = 2;
      wil::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>(
        (_QWORD *)v111 + 1,
        (void (__fastcall ***)(_QWORD))v29);
      v112 = *(_QWORD *)(v28 + 24);
      v113 = *(CBatchOptimizer **)(v112 + 160);
      if ( v113 )
      {
        CBatchOptimizer::AddStateSettingCommand(v113, v137);
        goto LABEL_194;
      }
      v125 = CDrawListBatchManager::AddBatchCommand(v112 + 24, (__int64 *)v137);
      v30 = v125;
      CurrentLightBufferForContextNoRef = v125;
      if ( v125 >= 0 )
      {
LABEL_194:
        v25 = v137[0];
        *(_QWORD *)(v28 + 40) = v29;
        if ( v25 )
        {
          CBatchCommand::`scalar deleting destructor'(v25);
        }
LABEL_39:
        v31 = v30;
        CurrentLightBufferForContextNoRef = v30;
        if ( v30 >= 0 )
        {
          goto LABEL_40;
        }
LABEL_233:
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v30, 0x1F4u, 0LL);
        v32 = CurrentLightBufferForContextNoRef;
        goto LABEL_234;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v126, 0LL, 0, v125, 0xCFu, 0LL);
      v25 = v137[0];
      if ( !v137[0] )
      {
LABEL_232:
        v31 = v30;
        goto LABEL_233;
      }
    }
    CBatchCommand::`scalar deleting destructor'(v25);
    goto LABEL_232;
  }
  CD2DContext::FlushDrawList((CD2DContext *)(v7 + 16));
  v31 = CD2DContext::EnsureDrawListBatch((CD2DContext *)(v7 + 16), v140[0], ClipPlaneInfo);
  CurrentLightBufferForContextNoRef = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v31, 0x1F0u, 0LL);
    goto LABEL_226;
  }
LABEL_40:
  v32 = v31;
  CurrentLightBufferForContextNoRef = v31;
  if ( v31 < 0 )
  {
LABEL_234:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v31, 0x209u, 0LL);
LABEL_235:
    MilInstrumentationCheckHR_MaybeFailFast(v127, 0LL, 0, v32, 0xA6u, 0LL);
    goto LABEL_115;
  }
  v33 = *(struct CDrawListEntryBatch **)(v7 + 152);
  CurrentLightBufferForContextNoRef = 0;
  ++dword_1803E59D8;
  v34 = v134;
  v35 = v134;
  v136 = v33;
  v36 = *((_QWORD *)v33 + 3);
  v37 = *(_QWORD *)(v36 + 160);
  if ( *(_DWORD *)v134 != 4 )
  {
    v35 = 0LL;
  }
  v141[0] = v35;
  if ( !v37 )
  {
    v128 = CDrawListBatchManager::AddBatchCommand(v36 + 24, (__int64 *)&v134);
    CurrentLightBufferForContextNoRef = v128;
    v130 = v128;
    if ( v128 >= 0 )
    {
      goto LABEL_114;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v129, 0LL, 0, v128, 0x83u, 0LL);
    v32 = v130;
    MilInstrumentationCheckHR_MaybeFailFast(v131, 0LL, 0, v130, 0x20Cu, 0LL);
    goto LABEL_235;
  }
  v38 = 0LL;
  if ( !*(_DWORD *)(v37 + 32) )
  {
    v83 = *(_OWORD *)(v37 + 16);
    *(_DWORD *)(v37 + 32) = 1;
    *(_OWORD *)(520LL * *(int *)(v37 + 48) + v37 + 80) = v83;
    v34 = v134;
  }
  switch ( *(_DWORD *)v34 )
  {
    case 1:
      if ( !*((_BYTE *)v34 + 92) )
      {
        v39 = *(float **)(*((_QWORD *)v34 + 1) + 64LL);
        if ( v39[21] > v39[19] && v39[22] > v39[20] )
        {
          goto LABEL_50;
        }
      }
      break;
    case 2:
      CStateSettingBatchCommand::ApplyRenderState(v34, (struct IDrawListStateSink *)v37);
      goto LABEL_51;
    case 3:
      CGroupBatchCommand::ApplyRenderState(v34, (struct IDrawListStateSink *)v37);
      goto LABEL_51;
    case 4:
      if ( !*((_BYTE *)v34 + 92) )
      {
        Primitive = (float *)CMegaRectBatchCommand::GetPrimitive(v34);
        v39 = Primitive;
        if ( Primitive[21] > Primitive[19] && Primitive[22] > Primitive[20] )
        {
LABEL_50:
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 8LL))(v37, *((unsigned int *)v34 + 21));
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 24LL))(v37, *((unsigned __int8 *)v39 + 72));
LABEL_51:
          v34 = v134;
        }
      }
      break;
    case 5:
      CRenderingBatchCommand::ApplyRenderState(v34, (struct IDrawListStateSink *)v37);
      goto LABEL_51;
    default:
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v40 = *(_DWORD *)v34 == 5;
  *(struct _D3DCOLORVALUE *)&v138.r = 0LL;
  if ( v40 )
  {
    CCpuClipAntialiasBatchCommand::GetWorldBounds((__int64)v34, &v138.r);
  }
  else
  {
    *(_OWORD *)v140 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v34 + 1) + 48LL))(*((_QWORD *)v34 + 1));
    CMILMatrix::Transform2DBoundsHelper<0>(
      (CMegaRectBatchCommand *)((char *)v34 + 16),
      (struct MilRectF *)v140,
      &v138.r);
  }
  v41 = *(_DWORD *)(v37 + 32);
  v42 = 1;
  v132 = 1;
  v43 = 0;
  LODWORD(v135) = v41;
  if ( !v41 )
  {
    goto LABEL_118;
  }
  v44 = v138.a;
  v45 = v138.b;
  while ( 1 )
  {
    v46 = v43;
    v47 = (int *)(v37 + 4 * (v43 + 12LL));
    if ( *(_DWORD *)(520LL * *v47 + v37 + 104) )
    {
      do
      {
        v108 = v47[1];
        ++v47;
        ++v46;
      }
      while ( *(_DWORD *)(520 * v108 + v37 + 104) );
    }
    v48 = v37 + 520LL * *(int *)(v37 + 4LL * v46 + 48);
    if ( *(_QWORD *)(v48 + 80) != *(_QWORD *)(v37 + 16) )
    {
      goto LABEL_91;
    }
    if ( *(_QWORD *)(v48 + 112) || (v49 = *(_DWORD *)(v48 + 100), v49 == 1) )
    {
      if ( *(_DWORD *)(v48 + 88) != *(_DWORD *)(v37 + 24) )
      {
        goto LABEL_91;
      }
      v50 = *(_BYTE *)(v48 + 92);
      if ( v50 != *(_BYTE *)(v37 + 28) || v50 == 2 )
      {
        goto LABEL_91;
      }
    }
    else if ( v49 )
    {
      goto LABEL_91;
    }
    if ( !v42 )
    {
      break;
    }
    v43 = v41 - 1;
    v51 = v41 - 1;
    if ( v51 == v46 )
    {
      break;
    }
    v52 = (int *)(v37 + 48 + 4LL * v43);
    while ( 1 )
    {
      v53 = 0LL;
      v54 = v37 + 520LL * *v52;
      v55 = *(int *)(v54 + 100);
      if ( *(_DWORD *)(v54 + 100) )
      {
        break;
      }
LABEL_79:
      --v43;
      --v51;
      --v52;
      if ( v51 == v46 )
      {
        goto LABEL_80;
      }
    }
    v56 = (float *)(v54 + 284);
    while ( v45 < *(v56 - 1) || v56[1] < v138.r || v44 < *v56 || v56[2] < v138.g )
    {
      ++v53;
      v56 += 4;
      if ( v53 == v55 )
      {
        goto LABEL_79;
      }
    }
    v57 = *(_DWORD *)(v37 + 32);
    v132 = 0;
    if ( v57 == 8
      && v43 == 7
      && *(_BYTE *)(v37 + 4240)
      && *(_DWORD *)(520LL * *(int *)(v37 + 4LL * v43 + 48) + v37 + 100) == 1 )
    {
      if ( CBatchOptimizer::TryMergeOneLayer((CBatchOptimizer *)v37) )
      {
        v41 = *(_DWORD *)(v37 + 32);
        LODWORD(v135) = v41;
        v43 = v41 - 1;
      }
      else
      {
        v41 = (int)v135;
      }
    }
LABEL_92:
    if ( v43 == v41 )
    {
      goto LABEL_118;
    }
    v42 = v132;
  }
LABEL_80:
  v58 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v34 + 1) + 40LL))(*((_QWORD *)v34 + 1));
  v59 = *(_QWORD *)(v48 + 112);
  v60 = (struct CHwLightCollectionBuffer *)v58;
  if ( v59
    || *(_DWORD *)(v48 + 100) == 1
    && (v61 = *(_QWORD *)(*(_QWORD *)(v48 + 8LL * (unsigned int)(*(_DWORD *)(v48 + 96) - 1) + 120) + 8LL),
        (v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v61 + 40LL))(v61)) != 0) )
  {
    (*(void (__fastcall **)(__int64, struct CHwLightCollectionBuffer **, struct CHwLightCollectionBuffer *, char *))(*(_QWORD *)v59 + 80LL))(
      v59,
      v140,
      v60,
      v133);
    if ( !v133[0] )
    {
      v62 = v140[0];
      v140[0] = 0LL;
      if ( v62 )
      {
        (*(void (__fastcall **)(struct CHwLightCollectionBuffer *))(*(_QWORD *)v62 + 8LL))(v62);
      }
    }
    v60 = v140[0];
    v140[0] = 0LL;
  }
  else if ( v60 )
  {
    (**(void (__fastcall ***)(struct CHwLightCollectionBuffer *))v60)(v60);
  }
  v63 = v38;
  v38 = v60;
  if ( v63 )
  {
    (*(void (__fastcall **)(struct CHwLightCollectionBuffer *))(*(_QWORD *)v63 + 8LL))(v63);
  }
  if ( !v60 )
  {
    v41 = (int)v135;
LABEL_91:
    v43 = v46 + 1;
    goto LABEL_92;
  }
  if ( !*(_DWORD *)(v48 + 100) )
  {
    *(_DWORD *)(v48 + 88) = *(_DWORD *)(v37 + 24);
    *(_BYTE *)(v48 + 92) = *(_BYTE *)(v37 + 28);
  }
  if ( v46 == (_DWORD)v135 )
  {
LABEL_118:
    v73 = v38;
    v74 = (struct CHwLightCollectionBuffer *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v34 + 1) + 40LL))(*((_QWORD *)v34 + 1));
    v38 = v74;
    if ( v74 )
    {
      (**(void (__fastcall ***)(struct CHwLightCollectionBuffer *))v74)(v74);
    }
    if ( v73 )
    {
      (*(void (__fastcall **)(struct CHwLightCollectionBuffer *))(*(_QWORD *)v73 + 8LL))(v73);
    }
    if ( *(_DWORD *)(v37 + 32) == 8
      && (!*(_BYTE *)(v37 + 4240) || !CBatchOptimizer::TryMergeOneLayer((CBatchOptimizer *)v37)) )
    {
      CBatchOptimizer::FlushBottomLayer((CBatchOptimizer *)v37);
      CBatchOptimizer::RecycleLayer((CBatchOptimizer *)v37, 0LL);
    }
    v75 = *(_OWORD *)(v37 + 16);
    v76 = *(_DWORD *)(v37 + 32) + 1;
    *(_DWORD *)(v37 + 32) = v76;
    *(_OWORD *)(520LL * *(int *)(v37 + 4LL * (v76 - 1) + 48) + v37 + 80) = v75;
    v46 = *(_DWORD *)(v37 + 32) - 1;
  }
  v64 = 520LL * *(int *)(v37 + 4LL * v46 + 48);
  v65 = v38;
  if ( !v38 )
  {
    goto LABEL_106;
  }
  if ( *(_DWORD *)(v64 + v37 + 100) )
  {
    v38 = 0LL;
    v67 = *(_QWORD *)(v64 + v37 + 112);
    *(_QWORD *)(v64 + v37 + 112) = v65;
    if ( !v67 )
    {
      goto LABEL_106;
    }
    goto LABEL_105;
  }
  if ( *(_QWORD *)(v64 + v37 + 112) )
  {
    goto LABEL_106;
  }
  if ( ((*(__int64 (__fastcall **)(struct CHwLightCollectionBuffer *))(*(_QWORD *)v38 + 72LL))(v38) & 0x10000) != 0 )
  {
    v67 = *(_QWORD *)(v64 + v37 + 112);
    *(_QWORD *)(v64 + v37 + 112) = v38;
    v38 = 0LL;
    if ( !v67 )
    {
      goto LABEL_106;
    }
LABEL_105:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
    goto LABEL_106;
  }
  if ( v46 && !*(_DWORD *)(520LL * *(int *)(v37 + 4LL * v46 + 44) + v37 + 104) )
  {
    *(_BYTE *)(v37 + 4240) = 1;
    v66 = *(_DWORD *)(v64 + v37 + 96);
    goto LABEL_107;
  }
LABEL_106:
  v66 = *(_DWORD *)(v64 + v37 + 96);
  if ( v46 )
  {
LABEL_107:
    if ( *(_DWORD *)(v64 + v37 + 100) != 20 )
    {
      goto LABEL_108;
    }
LABEL_205:
    CBatchOptimizer::ContinueLayer((CBatchOptimizer *)v37, v46);
  }
  else
  {
LABEL_108:
    if ( v66 == 20 )
    {
      goto LABEL_205;
    }
  }
  v68 = v134;
  v69 = v37 + 520LL * *(int *)(v37 + 4LL * v46 + 48);
  v134 = 0LL;
  v70 = *(unsigned int *)(v69 + 96);
  *(_DWORD *)(v69 + 96) = v70 + 1;
  *(_QWORD *)(v69 + 8 * v70 + 120) = v68;
  if ( v46 )
  {
    *(struct _D3DCOLORVALUE *)(v69 + 16LL * *(unsigned int *)(v69 + 100) + 280) = *(struct _D3DCOLORVALUE *)&v138.r;
  }
  ++*(_DWORD *)(v69 + 100);
  if ( v38 )
  {
    (*(void (__fastcall **)(struct CHwLightCollectionBuffer *))(*(_QWORD *)v38 + 8LL))(v38);
  }
  v33 = v136;
LABEL_114:
  v71 = v141[0];
  if ( v141[0] )
  {
    v92 = (char *)v33 + 112;
    if ( *((_QWORD *)v33 + 16) <= (unsigned __int64)(*((_QWORD *)v33 + 18) + 1LL) )
    {
      std::deque<CMegaRect>::_Growmap((_QWORD *)v33 + 14);
    }
    v93 = *((_QWORD *)v33 + 16) - 1LL;
    *((_QWORD *)v33 + 17) &= v93;
    v94 = *((_QWORD *)v33 + 15);
    v95 = v93 & (*((_QWORD *)v33 + 18) + *((_QWORD *)v33 + 17));
    if ( !*(_QWORD *)(v94 + 8 * v95) )
    {
      *(_QWORD *)(*((_QWORD *)v92 + 1) + 8 * v95) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    }
    v96 = *(_QWORD *)(*((_QWORD *)v92 + 1) + 8 * v95);
    *(_QWORD *)v96 = v71;
    *(_QWORD *)(v96 + 8) = 0LL;
    *(_QWORD *)(v96 + 16) = 0LL;
    v97 = *((_QWORD *)v71 + 12);
    if ( !v97 )
    {
      v97 = *(_QWORD *)(*((_QWORD *)v71 + 1) + 64LL);
    }
    *(_DWORD *)(v96 + 24) = *(_DWORD *)(v97 + 16);
    ++*((_QWORD *)v92 + 4);
  }
LABEL_115:
  if ( v134 )
  {
    CBatchCommand::`scalar deleting destructor'(v134);
  }
  return (unsigned int)CurrentLightBufferForContextNoRef;
}
