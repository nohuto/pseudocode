/*
 * XREFs of ?CleanTrees@CComposition@@IEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCVisual@@AEA_NAEA_N@?$vector@VCPreWalkVisual@CPreComputeContext@@V?$allocator@VCPreWalkVisual@CPreComputeContext@@@std@@@std@@QEAAPEAVCPreWalkVisual@CPreComputeContext@@QEAV23@AEAPEAVCVisual@@AEA_N2@Z
 *     ??$make_unique@VCPreComputeContext@@$$V$0A@@std@@YA?AV?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@0@XZ
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVIDeviceResource@@@std@@V?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@V?$move_iterator@PEAPEAVIDeviceResource@@@0@0V12@@Z
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??A?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@QEBAAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?Add@CPreWalkVisual@CPreComputeContext@@SAXPEAVCVisual@@PEBVCVisualTree@@_N2PEAV?$vector@VCPreWalkVisual@CPreComputeContext@@V?$allocator@VCPreWalkVisual@CPreComputeContext@@@std@@@std@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?ClearDirtyRegionAnnotationLists@CDirtyRegion@@AEAAXXZ
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetDirtyRects@CDirtyRegion@@QEBA?AV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetPrimaryMonitorTarget@CRenderTargetManager@@QEBAPEAVIMonitorTarget@@XZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?InvalidateTransformParent@CVisual@@IEAAXPEBVCVisualTree@@@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Merge@CDirtyRegion@@AEAAXII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetFullDirty@CDirtyRegion@@QEAAXXZ
 *     ?SetRedrawRects@CDirtyRegion@@AEAAXXZ
 *     ?ShouldMerge@CDirtyRegion@@AEAA_NII@Z
 *     ?UpdateTransform@CPreWalkVisual@CPreComputeContext@@QEAAXPEBVCVisualTree@@@Z
 *     ?UpdateTransformChildBounds@CPreWalkVisual@CPreComputeContext@@QEAAXPEBVCVisualTree@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qqxqN8_EventWriteTransfer
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CComposition::CleanTrees(CComposition *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  CPreComputeContext *v7; // rax
  struct CVisualTree **v8; // rbx
  __int64 Ptr_low; // r9
  struct CVisualTree *v10; // rsi
  _BYTE *v11; // rdi
  __int64 *v12; // r8
  _EVENT_DATA_DESCRIPTOR *v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // rax
  float v26; // xmm6_4
  float v27; // xmm4_4
  float v28; // xmm7_4
  float v29; // xmm5_4
  float v30; // xmm8_4
  float v31; // xmm9_4
  __int64 v32; // rcx
  unsigned int v33; // eax
  float v34; // xmm1_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm0_4
  bool v38; // r12
  char v39; // di
  __int64 v40; // rax
  __int64 v41; // rax
  SIZE_T v42; // r12
  __int128 v43; // rdi
  bool v44; // zf
  __int64 *v45; // r15
  __int64 *v46; // r14
  struct CVisualTree *v47; // r15
  const struct CVisual **n; // r14
  CVisual **ii; // r14
  unsigned __int64 v50; // rdi
  int v51; // r12d
  struct CVisualTree **v52; // rax
  struct CVisualTree **v53; // rbx
  _QWORD *v54; // r15
  _QWORD *v55; // rsi
  __int64 jj; // r8
  _DWORD *v57; // r9
  __int64 v58; // rax
  _BYTE *v59; // rcx
  __int64 kk; // rdx
  _QWORD **v61; // rdx
  __int64 v62; // rcx
  CPreComputeContext *v63; // r9
  __int64 v64; // rcx
  char v65; // cl
  _QWORD *v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 mm; // r14
  unsigned int v71; // r14d
  __int64 v72; // rcx
  __int64 i1; // r14
  signed __int32 v74; // edi
  signed __int32 v75; // eax
  __int64 v76; // rcx
  int v77; // edi
  HANDLE CurrentThread; // rax
  BOOL v79; // eax
  __int64 v81; // rax
  unsigned int v82; // ecx
  __int64 v83; // r15
  struct CVisualTree *v84; // r9
  CVisual *v85; // r14
  _DWORD *v86; // r8
  __int64 v87; // rax
  _BYTE *v88; // rcx
  __int64 j; // rdx
  _QWORD **v90; // rdx
  CVisual *v91; // rcx
  CVisual *v92; // rax
  unsigned int v93; // eax
  __int64 v94; // rcx
  __int64 m; // rax
  __int64 v96; // r14
  unsigned __int64 v97; // r12
  unsigned __int64 v98; // r15
  SIZE_T v99; // r15
  HANDLE v100; // rax
  __int64 v101; // r14
  _OWORD *v102; // rax
  CPreComputeContext *v103; // rdi
  CPreComputeContext *v104; // r14
  int v105; // eax
  unsigned int nn; // r15d
  float *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rcx
  CVisual **k; // rcx
  struct CVisualTree *v111; // rbx
  unsigned int v112; // r12d
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rax
  wil::details *v128; // rcx
  unsigned __int64 v129; // rsi
  SIZE_T v130; // r9
  SIZE_T v131; // rax
  char *v132; // rdi
  void *v133; // rcx
  unsigned int *v134; // r8
  int i; // ecx
  HANDLE ProcessHeap; // rax
  LPVOID v137; // rax
  CPreComputeContext **v138; // rax
  CPreComputeContext *v139; // r14
  __int64 v140; // rcx
  char v141; // bl
  struct IMonitorTarget *PrimaryMonitorTarget; // rax
  struct IMonitorTarget *v143; // rcx
  __int64 v144; // rax
  unsigned __int64 v145; // rdi
  _BYTE *v146; // rsi
  __int64 v147; // r14
  _OWORD *v148; // rax
  __int64 v149; // [rsp+28h] [rbp-E0h]
  void *v150; // [rsp+30h] [rbp-D8h]
  __int64 v151; // [rsp+38h] [rbp-D0h]
  char v152[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v153; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 CycleTime; // [rsp+58h] [rbp-B0h] BYREF
  struct CVisualTree *v155; // [rsp+60h] [rbp-A8h]
  _QWORD v156[3]; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v157; // [rsp+80h] [rbp-88h]
  __int64 v158; // [rsp+88h] [rbp-80h]
  unsigned int v159; // [rsp+90h] [rbp-78h]
  struct CVisualTree **v160; // [rsp+98h] [rbp-70h]
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v162; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v163; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v164; // [rsp+B8h] [rbp-50h]
  unsigned int v165; // [rsp+C0h] [rbp-48h]
  __int64 v166; // [rsp+C8h] [rbp-40h]
  CPreComputeContext *v167; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v168; // [rsp+D8h] [rbp-30h] BYREF
  void *v169; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v170; // [rsp+E8h] [rbp-20h] BYREF
  void *v171; // [rsp+F0h] [rbp-18h] BYREF
  LARGE_INTEGER v172; // [rsp+F8h] [rbp-10h] BYREF
  CVisual *v173; // [rsp+100h] [rbp-8h] BYREF
  __int64 v174[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v175[4]; // [rsp+128h] [rbp+20h] BYREF
  char v176[24]; // [rsp+148h] [rbp+40h] BYREF
  char v177[24]; // [rsp+160h] [rbp+58h] BYREF
  char *v178; // [rsp+178h] [rbp+70h]
  __int64 *v179; // [rsp+180h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR *v180; // [rsp+188h] [rbp+80h]
  _BYTE Mem[256]; // [rsp+190h] [rbp+88h] BYREF
  _EVENT_DATA_DESCRIPTOR v182; // [rsp+290h] [rbp+188h] BYREF
  _BYTE v183[128]; // [rsp+2A8h] [rbp+1A0h] BYREF
  void *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v3 = 0LL;
  CycleTime = (unsigned __int64)this;
  v156[0] = 0LL;
  PerformanceCount.QuadPart = 0LL;
  v172.QuadPart = 0LL;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &CleanTrees_Start, a3, 1u, &v182);
    QueryPerformanceCounter(&PerformanceCount);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( PerformanceCount.QuadPart )
  {
    QueryPerformanceCounter(&v172);
  }
  v7 = (CPreComputeContext *)*((_QWORD *)this + 8);
  v8 = (struct CVisualTree **)*((_QWORD *)this + 7);
  v167 = v7;
  while ( 1 )
  {
    v160 = v8;
    Ptr_low = -1LL;
    if ( v8 == (struct CVisualTree **)v7 )
    {
      break;
    }
    v10 = *v8;
    v11 = Mem;
    v12 = (__int64 *)Mem;
    v155 = v10;
    v13 = &v182;
    v178 = Mem;
    v14 = 0LL;
    v15 = *((_QWORD *)v10 + 8);
    v179 = (__int64 *)Mem;
    v180 = &v182;
    if ( g_pComposition )
    {
      v14 = *((_QWORD *)g_pComposition + 62);
    }
    if ( v15 )
    {
      while ( *(_QWORD *)(v15 + 328) != v14 )
      {
        v16 = ((char *)v12 - v11) >> 3;
        if ( !(((char *)v13 - (char *)v12) >> 3) )
        {
          if ( v16 + 1 < v16 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
LABEL_276:
            _invalid_parameter_noinfo_noreturn();
          }
          v129 = detail::liberal_expansion_policy::expand(
                   (detail::liberal_expansion_policy *)v6,
                   ((char *)v13 - v11) >> 3,
                   v16 + 1);
          v131 = 8 * v129;
          if ( !is_mul_ok(v129, 8uLL) )
          {
            v131 = v130;
          }
          v132 = (char *)operator new(v131);
          v174[0] = (__int64)v132;
          v174[1] = v16;
          v174[2] = 0LL;
          std::uninitialized_copy<std::move_iterator<IDeviceResource * *>,stdext::checked_array_iterator<IDeviceResource * *>>(
            (__int64)v176,
            v178,
            (__int64)v179,
            v174,
            v149,
            (__int64)v150,
            v151);
          v133 = v178;
          v44 = v178 == Mem;
          v178 = v132;
          if ( v44 )
          {
            v133 = 0LL;
          }
          operator delete(v133);
          v11 = v178;
          v12 = (__int64 *)&v178[8 * v16];
          v179 = v12;
          v180 = (_EVENT_DATA_DESCRIPTOR *)&v178[8 * v129];
        }
        Ptr_low = ((char *)v12 - v11) >> 3;
        v13 = (_EVENT_DATA_DESCRIPTOR *)(Ptr_low - v16);
        v17 = (__int64 *)&v11[8 * Ptr_low];
        if ( !v17 )
        {
          goto LABEL_276;
        }
        v18 = (((char *)v12 - v11) >> 3) - v16;
        v19 = 1LL;
        if ( (unsigned __int64)v13 > 1 )
        {
          v18 = 1LL;
        }
        v6 = 8 * v18;
        v20 = (__int64 *)((char *)v12 - v6);
        if ( v12 != (__int64 *)((char *)v12 - v6) )
        {
          do
          {
            --v12;
            if ( !v19 )
            {
              goto LABEL_276;
            }
            if ( --v19 )
            {
              goto LABEL_276;
            }
            v6 = *v12;
            *v17 = *v12;
          }
          while ( v12 != v20 );
          v12 = v179;
        }
        if ( (unsigned __int64)v13 > 1 )
        {
          if ( Ptr_low && (!v11 || Ptr_low < 0) )
          {
            goto LABEL_276;
          }
          v175[1] = Ptr_low;
          v175[2] = Ptr_low;
          v175[0] = (__int64)v11;
          std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
            (__int64)v177,
            &v11[8 * v16],
            (__int64)&v11[8 * Ptr_low - 8],
            v175,
            v149,
            (__int64)v150,
            v151);
          v12 = v179;
        }
        v179 = v12 + 1;
        *(_QWORD *)&v11[8 * v16] = v15;
        v15 = *(_QWORD *)(v15 + 88);
        v12 = v179;
        v11 = v178;
        if ( !v15 )
        {
          break;
        }
        v13 = v180;
        Ptr_low = -1LL;
      }
      v10 = v155;
    }
    v21 = ((char *)v12 - v11) >> 3;
    v22 = (int)v21;
    if ( (int)v21 <= 0 )
    {
      goto LABEL_45;
    }
    do
    {
      v23 = 0LL;
      v24 = *(_QWORD *)&v11[8 * v22 - 8];
      if ( g_pComposition )
      {
        v23 = *((_QWORD *)g_pComposition + 62);
      }
      if ( *(_QWORD *)(v24 + 328) != v23 )
      {
        v25 = *(_QWORD *)(v24 + 88);
        if ( !v25 || (*(_BYTE *)(v25 + 96) & 1) != 0 )
        {
          v26 = *(float *)(v24 + 124);
          v27 = 0.0;
          v28 = *(float *)(v24 + 128);
          v29 = 0.0;
          v30 = *(float *)(v24 + 140);
          v31 = *(float *)(v24 + 144);
          if ( v25 )
          {
            v27 = *(float *)(v25 + 140);
            v29 = *(float *)(v25 + 144);
          }
          v32 = *(_QWORD *)(v24 + 224);
          v13 = (_EVENT_DATA_DESCRIPTOR *)(v32 + 12);
          if ( (*(_DWORD *)(v32 + 4) & 0x10000000) != 0 )
          {
            Ptr_low = LODWORD(v13->Ptr);
            v134 = (unsigned int *)(v32 + 12);
            if ( (v13->Ptr & 0x7F000000) != 0x4000000 )
            {
              do
              {
                v134 = (unsigned int *)((char *)v134 + (Ptr_low & 0xFFFFFF) + 4);
                Ptr_low = *v134;
              }
              while ( (*v134 & 0x7F000000) != 0x4000000 );
            }
            v33 = v134[3];
            v163 = *(_QWORD *)(v134 + 1);
          }
          else
          {
            v33 = 0;
            v163 = 0LL;
          }
          v164 = v33;
          v34 = (float)(*(float *)&v163 * v27) + *(float *)(v24 + 112);
          v35 = (float)(*((float *)&v163 + 1) * v29) + *(float *)(v24 + 116);
          *(float *)(v24 + 124) = v34;
          *(float *)(v24 + 128) = v35;
          if ( (*(_DWORD *)(v32 + 4) & 0x20000000) != 0 )
          {
            for ( i = v13->Ptr; (v13->Ptr & 0x7F000000) != 0x3000000; i = v13->Ptr )
            {
              v13 = (_EVENT_DATA_DESCRIPTOR *)((char *)v13 + (i & 0xFFFFFF) + 4);
            }
            v166 = *(ULONGLONG *)((char *)&v13->Ptr + 4);
          }
          else
          {
            v166 = 0LL;
          }
          v36 = (float)(*(float *)&v166 * v27) + *(float *)(v24 + 132);
          v37 = (float)(*((float *)&v166 + 1) * v29) + *(float *)(v24 + 136);
          *(float *)(v24 + 140) = v36;
          *(float *)(v24 + 144) = v37;
          if ( v36 < 0.0 )
          {
            *(_DWORD *)(v24 + 140) = 0;
            v36 = 0.0;
          }
          if ( v37 < 0.0 )
          {
            *(_DWORD *)(v24 + 144) = 0;
            v37 = 0.0;
          }
          v38 = v26 != v34 || v28 != v35;
          if ( v30 == v36 && v31 == v37 )
          {
            v39 = 0;
          }
          else
          {
            v127 = *(_QWORD *)(v24 + 248);
            v39 = 1;
            if ( v127 && *(_BYTE *)(v127 + 136) )
            {
              CVisual::OnClipChanged((CVisual *)v24);
            }
            CVisual::OnLayoutChanged((CVisual *)v24);
          }
          if ( v38 )
          {
            CVisual::OnOuterTransformChanged((CVisual *)v24);
          }
          else if ( !v39 )
          {
LABEL_42:
            *(_QWORD *)(v24 + 328) = v23;
            v11 = v178;
            goto LABEL_43;
          }
          *(_BYTE *)(v24 + 96) |= 1u;
          goto LABEL_42;
        }
      }
LABEL_43:
      --v22;
    }
    while ( v22 > 0 );
    v12 = v179;
    v10 = v155;
LABEL_45:
    v40 = ((char *)v12 - v11) >> 3;
    if ( v40 )
    {
      v12 -= v40;
      v179 = v12;
    }
    v178 = 0LL;
    if ( v11 != Mem && v11 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *, _EVENT_DATA_DESCRIPTOR *, __int64 *, __int64))(*(_QWORD *)v10 + 184LL))(
           v10,
           v13,
           v12,
           Ptr_low) )
    {
      v6 = *((_QWORD *)v10 + 686);
      v81 = (v6 - *((_QWORD *)v10 + 685)) >> 3;
      if ( v81 )
      {
        v6 -= 8 * v81;
        *((_QWORD *)v10 + 686) = v6;
      }
    }
    v41 = *((_QWORD *)v10 + 8);
    *(_OWORD *)&v156[1] = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = (*(_BYTE *)(v41 + 96) & 1) == 0;
    v157 = 0LL;
    if ( v44 )
    {
      goto LABEL_50;
    }
    v82 = *((_DWORD *)g_pComposition + 260);
    if ( !v82 )
    {
      goto LABEL_136;
    }
    v83 = 0LL;
    v3 = v82;
    while ( 2 )
    {
      v84 = v155;
      v85 = *(CVisual **)(v83 + *((_QWORD *)g_pComposition + 127));
      if ( v85 == *((CVisual **)v155 + 8) )
      {
        goto LABEL_245;
      }
      v86 = (_DWORD *)*((_QWORD *)v85 + 29);
      if ( (*v86 & 0x1000000) == 0 )
      {
        goto LABEL_245;
      }
      v87 = (unsigned int)v86[1];
      v88 = v86 + 2;
      for ( j = 0LL; (unsigned int)j < (unsigned int)v87; ++v88 )
      {
        if ( *v88 == 8 )
        {
          break;
        }
        j = (unsigned int)(j + 1);
      }
      v90 = (unsigned int)j >= (unsigned int)v87
          ? 0LL
          : (_QWORD **)((char *)v86 + 8 * j - (((_BYTE)v87 + 15) & 7) + v87 + 15);
      if ( !*v90 )
      {
        goto LABEL_245;
      }
      if ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)**v90 + 184LL))(**v90) )
      {
        v84 = v155;
LABEL_245:
        CVisual::InvalidateTransformParent(v85, v84);
        goto LABEL_134;
      }
      v91 = v85;
      v152[0] = 0;
      LOBYTE(v153) = 0;
      v173 = v85;
      v5 = *((_QWORD *)v155 + 8);
      v92 = v85;
      while ( v92 != (CVisual *)v5 )
      {
        if ( !v91
          || (v91 = (CVisual *)*((_QWORD *)v91 + 11)) == 0LL
          || v92 != v91 && (v91 = (CVisual *)*((_QWORD *)v91 + 11), v92 != v91) )
        {
          v92 = (CVisual *)*((_QWORD *)v92 + 11);
          if ( v92 )
          {
            continue;
          }
        }
        goto LABEL_134;
      }
      for ( k = (CVisual **)v43; k != *((CVisual ***)&v43 + 1); k += 2 )
      {
        if ( *k == v85 )
        {
          break;
        }
      }
      if ( k == *((CVisual ***)&v43 + 1) )
      {
        if ( *((_QWORD *)&v43 + 1) == v42 )
        {
          std::vector<CPreComputeContext::CPreWalkVisual>::_Emplace_reallocate<CVisual * &,bool &,bool &>(
            (__int128 **)&v156[1],
            *((char **)&v43 + 1),
            &v173,
            (char *)&v153,
            v152);
          v42 = v157;
          v43 = *(_OWORD *)&v156[1];
        }
        else
        {
          **((_QWORD **)&v43 + 1) = v85;
          *(_WORD *)(*((_QWORD *)&v43 + 1) + 8LL) = 0;
          *((_QWORD *)&v43 + 1) += 16LL;
          v156[2] = *((_QWORD *)&v43 + 1);
        }
      }
LABEL_134:
      v83 += 8LL;
      if ( --v3 )
      {
        continue;
      }
      break;
    }
    v8 = v160;
LABEL_136:
    v6 = *((unsigned int *)g_pComposition + 268);
    v93 = 0;
    v159 = 0;
    v165 = v6;
    if ( (_DWORD)v6 )
    {
      while ( 2 )
      {
        v94 = *(_QWORD *)(*((_QWORD *)g_pComposition + 131) + 8LL * v93);
        v158 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 200LL))(v94);
        v5 = v158;
        v6 = v158;
        if ( !v158 )
        {
          goto LABEL_144;
        }
        while ( v5 != *((_QWORD *)v155 + 8) )
        {
          if ( !v6 || (v6 = *(_QWORD *)(v6 + 88)) == 0 || v5 != v6 && (v6 = *(_QWORD *)(v6 + 88), v5 != v6) )
          {
            v5 = *(_QWORD *)(v5 + 88);
            if ( v5 )
            {
              continue;
            }
          }
          goto LABEL_144;
        }
        for ( m = v43; m != *((_QWORD *)&v43 + 1); m += 16LL )
        {
          if ( *(_QWORD *)m == v158 )
          {
            break;
          }
        }
        if ( m != *((_QWORD *)&v43 + 1) )
        {
          *(_BYTE *)(m + 8) |= 1u;
          goto LABEL_144;
        }
        if ( *((_QWORD *)&v43 + 1) == v42 )
        {
          v96 = (__int64)(*((_QWORD *)&v43 + 1) - v43) >> 4;
          if ( v96 == 0xFFFFFFFFFFFFFFFLL )
          {
            std::_Xlength_error((__int64)"vector too long");
          }
          v5 = v96 + 1;
          v97 = (__int64)(v42 - v43) >> 4;
          v162 = (_QWORD *)(v96 + 1);
          v6 = v97 >> 1;
          if ( v97 > 0xFFFFFFFFFFFFFFFLL - (v97 >> 1) )
          {
            goto LABEL_246;
          }
          v98 = v96 + 1;
          if ( v97 + v6 >= v5 )
          {
            v98 = v97 + v6;
          }
          if ( v98 > 0xFFFFFFFFFFFFFFFLL )
          {
LABEL_246:
            std::_Throw_bad_array_new_length();
          }
          v99 = 16 * v98;
          if ( v99 >= 0x1000 )
          {
            if ( v99 + 39 < v99 )
            {
              goto LABEL_246;
            }
            v137 = operator new(v99 + 39);
            if ( !v137 )
            {
              _invalid_parameter_noinfo_noreturn();
            }
            v3 = ((unsigned __int64)v137 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
            *(_QWORD *)(v3 - 8) = v137;
LABEL_160:
            v5 = (unsigned __int64)v162;
          }
          else if ( v99 )
          {
            v100 = GetProcessHeap();
            v3 = (unsigned __int64)HeapAlloc(v100, 0, v99);
            if ( !v3 )
            {
              ModuleFailFastForHRESULT(0x8007000E, retaddr);
            }
            goto LABEL_160;
          }
          v101 = 2 * v96;
          *(_QWORD *)(v3 + 8 * v101) = v158;
          v102 = (_OWORD *)v43;
          *(_WORD *)(v3 + 8 * v101 + 8) = 1;
          if ( (_QWORD)v43 != *((_QWORD *)&v43 + 1) )
          {
            v6 = v3 - v43;
            do
            {
              *(_OWORD *)((char *)v102 + v6) = *v102;
              ++v102;
            }
            while ( v102 != *((_OWORD **)&v43 + 1) );
          }
          if ( (_QWORD)v43 )
          {
            v168 = 16 * v97;
            v169 = (void *)v43;
            if ( 16 * v97 >= 0x1000 )
            {
              std::_Adjust_manually_vector_aligned(&v169, &v168);
              *(_QWORD *)&v43 = v169;
            }
            operator delete((void *)v43);
            v5 = (unsigned __int64)v162;
          }
          v42 = v99 + v3;
          v156[1] = v3;
          v157 = v99 + v3;
          *(_QWORD *)&v43 = v3;
          *((_QWORD *)&v43 + 1) = v3 + 16 * v5;
          v156[2] = *((_QWORD *)&v43 + 1);
          v3 = 0LL;
        }
        else
        {
          **((_QWORD **)&v43 + 1) = v158;
          *(_WORD *)(*((_QWORD *)&v43 + 1) + 8LL) = 1;
          *((_QWORD *)&v43 + 1) += 16LL;
          v156[2] = *((_QWORD *)&v43 + 1);
        }
LABEL_144:
        v93 = v159 + 1;
        v159 = v93;
        if ( v93 >= v165 )
        {
          break;
        }
        continue;
      }
    }
LABEL_50:
    if ( CPreComputeContext::s_projectedShadowsEnabled )
    {
      v45 = (__int64 *)*((_QWORD *)g_pComposition + 136);
      v46 = (__int64 *)*((_QWORD *)g_pComposition + 135);
      if ( v46 != v45 )
      {
        v111 = v155;
        do
        {
          CPreComputeContext::CPreWalkVisual::Add(*v46++, (__int64)v111, 0, 1, &v156[1]);
        }
        while ( v46 != v45 );
        v42 = v157;
        v43 = *(_OWORD *)&v156[1];
        v8 = v160;
      }
    }
    v47 = v155;
    for ( n = (const struct CVisual **)v43; n != *((const struct CVisual ***)&v43 + 1); n += 2 )
    {
      CPreComputeContext::CPreWalkVisual::UpdateTransform(n, v47);
    }
    for ( ii = (CVisual **)v43; ii != *((CVisual ***)&v43 + 1); ii += 2 )
    {
      CPreComputeContext::CPreWalkVisual::UpdateTransformChildBounds(ii, (CVisual **)v47);
    }
    if ( (_QWORD)v43 )
    {
      v171 = (void *)v43;
      v170 = (v42 - v43) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v170 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v171, &v170);
        *(_QWORD *)&v43 = v171;
      }
      operator delete((void *)v43);
      v157 = 0LL;
      *(_OWORD *)&v156[1] = 0LL;
    }
    v7 = v167;
    ++v8;
  }
  v50 = CycleTime;
  v51 = v156[0];
  v52 = *(struct CVisualTree ***)(CycleTime + 64);
  v53 = *(struct CVisualTree ***)(CycleTime + 56);
  v160 = v52;
  while ( v53 != v52 )
  {
    v54 = *v53;
    v158 = (__int64)v54;
    v55 = v54;
    for ( jj = v54[8]; jj; jj = *(_QWORD *)(jj + 88) )
    {
      v57 = *(_DWORD **)(jj + 232);
      if ( (*v57 & 0x4000000) != 0 )
      {
        v58 = (unsigned int)v57[1];
        v59 = v57 + 2;
        for ( kk = 0LL; (unsigned int)kk < (unsigned int)v58; ++v59 )
        {
          if ( *v59 == 6 )
          {
            break;
          }
          kk = (unsigned int)(kk + 1);
        }
        if ( (unsigned int)kk >= (unsigned int)v58 )
        {
          v61 = 0LL;
        }
        else
        {
          v61 = (_QWORD **)((char *)v57 + 8 * kk - (((_BYTE)v58 + 15) & 7) + v58 + 15);
        }
        if ( *v61 )
        {
          v55 = *v61;
        }
      }
    }
    v62 = v55[8];
    if ( v62 && *(_BYTE *)(v62 + 96) )
    {
      ++HIDWORD(v156[0]);
    }
    v5 = 0LL;
    v63 = *(CPreComputeContext **)(v50 + 208);
    if ( g_pComposition )
    {
      v5 = *((_QWORD *)g_pComposition + 62);
    }
    if ( v55[14] != v5 && v62 && *(_BYTE *)(v62 + 96) )
    {
      v103 = 0LL;
      v104 = 0LL;
      if ( !v63 )
      {
        v138 = std::make_unique<CPreComputeContext,,0>(&v167);
        if ( &v162 != (_QWORD **)v138 )
        {
          v103 = *v138;
          *v138 = 0LL;
        }
        v139 = v167;
        if ( v167 )
        {
          CPreComputeContext::~CPreComputeContext(v167);
          operator delete(v139);
        }
        v63 = v103;
        v104 = v103;
      }
      v105 = CPreComputeContext::PreCompute(v63, (struct CVisualTree *)v55);
      v74 = v105;
      if ( v105 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)retaddr,
          424LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
          (const char *)(unsigned int)v105);
        if ( v104 )
        {
          CPreComputeContext::~CPreComputeContext(v104);
          operator delete(v104);
        }
        MilInstrumentationCheckHR_MaybeFailFast(v140, 0LL, 0, v74, 0xC35u, 0LL);
        goto LABEL_96;
      }
      if ( v104 )
      {
        CPreComputeContext::~CPreComputeContext(v104);
        operator delete(v104);
      }
    }
    v64 = 0LL;
    if ( g_pComposition )
    {
      v64 = *((_QWORD *)g_pComposition + 62);
    }
    if ( v55[14] != v64 )
    {
      (*(void (__fastcall **)(_QWORD *, unsigned __int64, __int64, CPreComputeContext *))(*v55 + 232LL))(
        v55,
        v5,
        jj,
        v63);
      v65 = *((_BYTE *)v55 + 4714);
      v66 = v55 + 13;
      v55[14] = 0LL;
      *((_DWORD *)v55 + 1130) = 1065353216;
      *(_WORD *)((char *)v55 + 4525) = 0;
      *((_BYTE *)v55 + 4524) = v65 == 0;
      v67 = v55[13];
      *((_DWORD *)v55 + 731) = 0;
      *((_BYTE *)v55 + 4527) = 0;
      *(_WORD *)((char *)v55 + 4529) = 0;
      *(_OWORD *)(v55 + 563) = *(_OWORD *)(v67 + 4592);
      if ( v65 )
      {
        if ( *((_BYTE *)v55 + 4528) )
        {
          *((_BYTE *)v55 + 4528) = 0;
        }
        memset_0(v55 + 209, 0, 0x80uLL);
        memset_0(v55 + 273, 0, 0x120uLL);
        if ( !*((_BYTE *)v55 + 4528) )
        {
          CDirtyRegion::ClearDirtyRegionAnnotationLists((CDirtyRegion *)(v55 + 13));
        }
        v55[226] = 0LL;
        v55[225] = 0LL;
        *((_BYTE *)v55 + 2068) = 1;
        *(_QWORD *)((char *)v55 + 2060) = 0LL;
        *((_DWORD *)v55 + 514) = 0;
        v55[210] = 0LL;
        v55[209] = 0LL;
        v55[228] = 0LL;
        v55[227] = 0LL;
        *((_BYTE *)v55 + 2084) = 1;
        *(_QWORD *)((char *)v55 + 2076) = 0LL;
        *((_DWORD *)v55 + 518) = 0;
        v55[212] = 0LL;
        v55[211] = 0LL;
        v55[230] = 0LL;
        v55[229] = 0LL;
        *((_BYTE *)v55 + 2100) = 1;
        *(_QWORD *)((char *)v55 + 2092) = 0LL;
        *((_DWORD *)v55 + 522) = 0;
        v55[214] = 0LL;
        v55[213] = 0LL;
        v55[232] = 0LL;
        v55[231] = 0LL;
        *((_BYTE *)v55 + 2116) = 1;
        *(_QWORD *)((char *)v55 + 2108) = 0LL;
        *((_DWORD *)v55 + 526) = 0;
        v55[216] = 0LL;
        v55[215] = 0LL;
        v55[234] = 0LL;
        v55[233] = 0LL;
        *((_BYTE *)v55 + 2132) = 1;
        *(_QWORD *)((char *)v55 + 2124) = 0LL;
        *((_DWORD *)v55 + 530) = 0;
        v55[218] = 0LL;
        v55[217] = 0LL;
        v55[236] = 0LL;
        v55[235] = 0LL;
        *((_BYTE *)v55 + 2148) = 1;
        *(_QWORD *)((char *)v55 + 2140) = 0LL;
        *((_DWORD *)v55 + 534) = 0;
        v55[220] = 0LL;
        v55[219] = 0LL;
        v55[238] = 0LL;
        v55[237] = 0LL;
        *((_BYTE *)v55 + 2164) = 1;
        *(_QWORD *)((char *)v55 + 2156) = 0LL;
        *((_DWORD *)v55 + 538) = 0;
        v55[222] = 0LL;
        v55[221] = 0LL;
        v55[240] = 0LL;
        v55[239] = 0LL;
        *((_BYTE *)v55 + 2180) = 1;
        *(_QWORD *)((char *)v55 + 2172) = 0LL;
        *((_DWORD *)v55 + 542) = 0;
        v55[224] = 0LL;
        v55[223] = 0LL;
      }
      v68 = (*(__int64 (__fastcall **)(_QWORD *))(*v55 + 216LL))(v55);
      if ( v68 )
      {
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v68 + 24LL))(v68, v55);
      }
      v69 = (*(__int64 (__fastcall **)(_QWORD *))(*v55 + 216LL))(v55);
      if ( v69 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 32LL))(v69);
      }
      for ( mm = (__int64)(v55[568] - v55[567]) >> 3; (int)mm > 0; LODWORD(mm) = mm - 1 )
      {
        v108 = *(_QWORD *)(v55[567] + 8LL * (unsigned int)(mm - 1));
        (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v108 + 24LL))(v108, v55, v55 + 13);
      }
      if ( *((_BYTE *)v55 + 4524) )
      {
        v71 = 1;
      }
      else
      {
        v71 = 0;
        memset_0((char *)v55 + 2764, 0, 0x80uLL);
        v3 = 0LL;
LABEL_186:
        for ( nn = 0; nn < 8; ++nn )
        {
LABEL_187:
          v107 = (float *)&v66[2 * nn + 196];
          if ( v107[2] > *v107 && v107[3] > v107[1] )
          {
            v112 = nn + 1;
            if ( nn + 1 < 8 )
            {
              while ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v66[2 * v112 + 196])
                   || !CDirtyRegion::ShouldMerge((CDirtyRegion *)(v55 + 13), nn, v112) )
              {
                if ( ++v112 >= 8 )
                {
                  ++nn;
                  goto LABEL_187;
                }
              }
              CDirtyRegion::Merge((__m128 *)(v55 + 13), nn, v112);
              goto LABEL_186;
            }
          }
        }
        if ( *((float *)v55 + 420) > *((float *)v55 + 418) && *((float *)v55 + 421) > *((float *)v55 + 419) )
        {
          v71 = 1;
          *(_OWORD *)((char *)v55 + 2764) = *(_OWORD *)(v55 + 209);
          *((_DWORD *)v55 + 723) = 0;
        }
        if ( *((float *)v55 + 424) > *((float *)v55 + 422) && *((float *)v55 + 425) > *((float *)v55 + 423) )
        {
          v113 = 2LL * v71;
          v114 = v71++;
          *(_OWORD *)((char *)&v66[v113 + 332] + 4) = *(_OWORD *)(v55 + 211);
          *((_DWORD *)v66 + v114 + 697) = 1;
        }
        if ( *((float *)v55 + 428) > *((float *)v55 + 426) && *((float *)v55 + 429) > *((float *)v55 + 427) )
        {
          v115 = 2LL * v71;
          v116 = v71++;
          *(_OWORD *)((char *)&v66[v115 + 332] + 4) = *(_OWORD *)(v55 + 213);
          *((_DWORD *)v66 + v116 + 697) = 2;
        }
        if ( *((float *)v55 + 432) > *((float *)v55 + 430) && *((float *)v55 + 433) > *((float *)v55 + 431) )
        {
          v117 = 2LL * v71;
          v118 = v71++;
          *(_OWORD *)((char *)&v66[v117 + 332] + 4) = *(_OWORD *)(v55 + 215);
          *((_DWORD *)v66 + v118 + 697) = 3;
        }
        if ( *((float *)v55 + 436) > *((float *)v55 + 434) && *((float *)v55 + 437) > *((float *)v55 + 435) )
        {
          v119 = 2LL * v71;
          v120 = v71++;
          *(_OWORD *)((char *)&v66[v119 + 332] + 4) = *(_OWORD *)(v55 + 217);
          *((_DWORD *)v66 + v120 + 697) = 4;
        }
        if ( *((float *)v55 + 440) > *((float *)v55 + 438) && *((float *)v55 + 441) > *((float *)v55 + 439) )
        {
          v121 = 2LL * v71;
          v122 = v71++;
          *(_OWORD *)((char *)&v66[v121 + 332] + 4) = *(_OWORD *)(v55 + 219);
          *((_DWORD *)v66 + v122 + 697) = 5;
        }
        if ( *((float *)v55 + 444) > *((float *)v55 + 442) && *((float *)v55 + 445) > *((float *)v55 + 443) )
        {
          v123 = 2LL * v71;
          v124 = v71++;
          *(_OWORD *)((char *)&v66[v123 + 332] + 4) = *(_OWORD *)(v55 + 221);
          *((_DWORD *)v66 + v124 + 697) = 6;
        }
        if ( *((float *)v55 + 448) > *((float *)v55 + 446) && *((float *)v55 + 449) > *((float *)v55 + 447) )
        {
          v125 = 2LL * v71;
          v126 = v71++;
          *(_OWORD *)((char *)&v66[v125 + 332] + 4) = *(_OWORD *)(v55 + 223);
          *((_DWORD *)v66 + v126 + 697) = 7;
        }
        v54 = (_QWORD *)v158;
        v51 = v156[0];
      }
      *((_DWORD *)v55 + 731) = v71;
      v44 = *((_BYTE *)v55 + 4529) == 0;
      *((_BYTE *)v55 + 4526) = 1;
      if ( v44 )
      {
        if ( *((_BYTE *)v55 + 4530) )
        {
          CDirtyRegion::SetFullDirty((CDirtyRegion *)(v55 + 13));
          *((_BYTE *)v55 + 4530) = 0;
        }
      }
      else
      {
        CDirtyRegion::SetRedrawRects((CDirtyRegion *)(v55 + 13));
        CDirtyRegion::SetFullDirty((CDirtyRegion *)(v55 + 13));
        *(_WORD *)((char *)v55 + 4529) = 0;
      }
      v72 = 0LL;
      if ( g_pComposition )
      {
        v72 = *((_QWORD *)g_pComposition + 62);
      }
      v55[14] = v72;
      for ( i1 = (__int64)(v55[568] - v55[567]) >> 3; (int)i1 > 0; LODWORD(i1) = i1 - 1 )
      {
        v109 = *(_QWORD *)(v55[567] + 8LL * (unsigned int)(i1 - 1));
        (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v109 + 16LL))(v109, v55, v55 + 13);
      }
    }
    v74 = 0;
LABEL_96:
    if ( !v51 || v51 >= 0 && v74 < 0 )
    {
      v51 = v74;
      LODWORD(v156[0]) = v74;
    }
    if ( v55 != v54 )
    {
      v75 = CVisualTree::Clean((CVisualTree *)v54, *(struct CPreComputeContext **)(CycleTime + 208));
      v77 = v75;
      if ( v75 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v76, 0LL, 0, v75, 0xC3Du, 0LL);
      }
      if ( !v51 || v51 >= 0 && v77 < 0 )
      {
        v51 = v77;
        LODWORD(v156[0]) = v77;
      }
    }
    v52 = v160;
    ++v53;
    v50 = CycleTime;
  }
  if ( *(_BYTE *)(v50 + 1280) )
  {
    v128 = *(wil::details **)(v50 + 1264);
    *(_BYTE *)(v50 + 1280) = 0;
    wil::details::SetEvent(v128, (void *)v5);
  }
  if ( v50 != -16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v50 + 16));
  }
  if ( PerformanceCount.QuadPart )
  {
    v141 = 0;
    memset_0(v183, 0, sizeof(v183));
    PrimaryMonitorTarget = CRenderTargetManager::GetPrimaryMonitorTarget(*(CRenderTargetManager **)(v50 + 216));
    v143 = PrimaryMonitorTarget;
    if ( PrimaryMonitorTarget )
    {
      v144 = *(_QWORD *)PrimaryMonitorTarget;
      CycleTime = 0LL;
      if ( (*(int (__fastcall **)(struct IMonitorTarget *, unsigned __int64 *))(v144 + 16))(v143, &CycleTime) >= 0 )
      {
        CDirtyRegion::GetDirtyRects(CycleTime + 104, (gsl::details *)&v163);
        v141 = v163;
        if ( (_DWORD)v163 )
        {
          v145 = 0LL;
          v146 = v183;
          v147 = (unsigned int)v163;
          do
          {
            v148 = (_OWORD *)gsl::span<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> const,-1>::operator[](
                               (gsl::details *)&v163,
                               v145++);
            v146 += 16;
            *((_OWORD *)v146 - 1) = *v148;
            --v147;
          }
          while ( v147 );
        }
      }
      if ( CycleTime )
      {
        CResource::InternalRelease((CResource *)CycleTime);
      }
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 4) != 0 )
    {
      McTemplateU0qqxqN8_EventWriteTransfer(
        (__int64)v183,
        (unsigned __int64)(1000000 * (v172.QuadPart - PerformanceCount.QuadPart)) % g_qpcFrequency.QuadPart,
        (unsigned int)v51,
        SHIDWORD(v156[0]),
        (unsigned __int64)(1000000 * (v172.QuadPart - PerformanceCount.QuadPart)) / g_qpcFrequency.QuadPart,
        v141,
        v151,
        (__int64)v183);
    }
  }
  CycleTime = 0LL;
  if ( ::CycleTime )
  {
    CurrentThread = GetCurrentThread();
    v79 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v3 = CycleTime;
    if ( v79 )
    {
      qword_1803E5A68 += CycleTime - ::CycleTime;
    }
  }
  ::CycleTime = v3;
  return (unsigned int)v51;
}
