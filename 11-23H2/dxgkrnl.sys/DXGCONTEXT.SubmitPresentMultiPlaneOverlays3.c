/*
 * XREFs of ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1?$PagedPoolArray@VDXGSYNCOBJECTMUTEX@@$03@@QEAA@XZ
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireMultiPlaneOverlay3FlipFences@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@IPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGSYNCOBJECTLOCK@@PEAVDXGSYNCOBJECTMUTEX@@3@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?ConvertThunkOverlayToPackedAttributes3@DXGCONTEXT@@AEAAXPEAU_VIDSCH_LAYER_ATTRIBUTE@@AEBU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@PEBU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentMultiPlaneOverlays3(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        const struct DXGALLOCATIONREFERENCE *a6,
        unsigned __int8 *a7,
        struct _DXGKARG_PRESENT *a8,
        struct VIDSCH_SUBMIT_DATA_BASE *a9,
        struct DXGCONTEXT **a10)
{
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v10; // r12
  unsigned __int8 v12; // r14
  int v13; // r13d
  struct DXGCONTEXT **v14; // r9
  int v15; // ebx
  __int64 v16; // rcx
  __int64 ContextCount; // r11
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r8d
  bool v21; // cc
  __int64 PresentPlaneCount; // rsi
  int v23; // ecx
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // r14
  __int64 v25; // rbx
  unsigned int v26; // r9d
  D3DKMT_MULTIPLANE_OVERLAY3 **v27; // r8
  __int64 DirtyRectCount; // rdx
  UINT v29; // edi
  UINT *v30; // rax
  __int64 v31; // r12
  UINT *v32; // rdi
  UINT *v33; // rbx
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rsi
  int v35; // ecx
  _QWORD *v36; // rbx
  unsigned int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // rsi
  bool v40; // zf
  struct _DXGKARG_PRESENT *v41; // r9
  DXGCONTEXT *v42; // rsi
  unsigned __int8 v43; // dl
  unsigned int v44; // ebx
  __int64 v45; // rax
  unsigned int v46; // edx
  int *v47; // r11
  __int64 v48; // r8
  D3DKMT_MULTIPLANE_OVERLAY3 *v49; // rdx
  __int64 LayerIndex; // rcx
  int v51; // edx
  int v52; // eax
  __int64 v53; // r8
  unsigned int v54; // r10d
  __int64 v55; // rax
  unsigned int v56; // r10d
  unsigned __int64 v57; // r14
  D3DKMT_MULTIPLANE_OVERLAY3 *v58; // r9
  int v59; // ebx
  unsigned int v60; // edx
  unsigned int v61; // r13d
  unsigned int v62; // r13d
  struct DXGADAPTER *v63; // rcx
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v64; // r9
  _DWORD *v65; // r11
  char *v66; // r13
  int v67; // eax
  __int64 v68; // rsi
  struct CRefCountedBuffer *v69; // rcx
  unsigned int v70; // r14d
  char *v71; // rbx
  _DWORD *v72; // r9
  __int64 v73; // r10
  _QWORD *v74; // r11
  __int64 v75; // rax
  _QWORD *v76; // rdx
  char *v77; // r10
  __int64 v78; // rax
  struct VIDSCH_SUBMIT_DATA_BASE *v79; // r9
  int v80; // eax
  __int64 v81; // r8
  __int64 v82; // r11
  int v83; // r8d
  char *v84; // r10
  __int64 *v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  char *v88; // r8
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v89; // rdx
  struct _VIDSCH_LAYER_ATTRIBUTE *v90; // rbx
  DXGCONTEXT *v91; // rcx
  unsigned __int64 v92; // rcx
  D3DKMT_MULTIPLANE_OVERLAY3 *v93; // rbx
  struct _DXGKARG_PRESENT *v94; // r14
  UINT v95; // ecx
  __int64 v96; // r9
  __int64 v97; // r8
  __int128 *v98; // rbx
  __int64 v99; // rcx
  __int64 v100; // r12
  __int64 v101; // r14
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v106; // rsi
  struct DXGPROCESS *v107; // r13
  unsigned __int64 *v108; // rbx
  __int64 v109; // rcx
  __int64 v110; // r8
  KIRQL CurrentIrql; // al
  __int64 v112; // r13
  struct DXGTHREAD *v113; // rsi
  __int64 v114; // r12
  __int64 v115; // rcx
  _QWORD *v116; // rax
  struct _DXGKARG_PRESENT *v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  struct DXGGLOBAL *v120; // rax
  unsigned int v121; // ebx
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v122; // r13
  unsigned __int64 v123; // r14
  __int64 v124; // rcx
  __int64 v125; // rdx
  struct DXGSYNCOBJECTMUTEX *v126; // rax
  struct DXGSYNCOBJECTMUTEX *v127; // r12
  unsigned __int64 v128; // r14
  __int64 v129; // rcx
  __int64 v130; // rdx
  struct DXGSYNCOBJECTMUTEX *v131; // rax
  struct DXGSYNCOBJECTMUTEX *v132; // rax
  DXGCONTEXT *v133; // r14
  DXGCONTEXT **v134; // r13
  DXGCONTEXT *v135; // rcx
  DXGCONTEXT *v136; // rdx
  __int64 v137; // rax
  int v138; // eax
  struct DXGSYNCOBJECTMUTEX *v139; // r10
  unsigned int v140; // eax
  unsigned int i; // ebx
  DXGAUTOMUTEX *v142; // rcx
  struct DXGSYNCOBJECTMUTEX *v143; // r10
  unsigned int v144; // eax
  unsigned int j; // ebx
  DXGAUTOMUTEX *v146; // rcx
  void **v147; // rbx
  PLOOKASIDE_LIST_EX *v148; // rax
  __int64 v150; // rbx
  struct DXGCONTEXT **v151; // r9
  int v152; // r10d
  int v153; // r14d
  struct _DXGKARG_PRESENT *v154; // rdx
  _QWORD *v155; // rdx
  _OWORD *v156; // rax
  struct DXGCONTEXT **v157; // rdx
  char *v158; // r12
  unsigned int v159; // r14d
  __int64 v160; // r13
  __int64 v161; // rax
  char *v162; // rax
  int v163; // ecx
  int v164; // eax
  __int16 v165; // dx
  unsigned int v166; // eax
  unsigned int v167; // r12d
  int v168; // ecx
  __int64 v169; // rdx
  unsigned __int64 v170; // rcx
  char *v171; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v175; // r9d
  KIRQL v176; // al
  __int64 v177; // rax
  bool v178; // cf
  SIZE_T v179; // rax
  char *v180; // rax
  struct DXGSYNCOBJECTMUTEX *v181; // rbx
  __int64 v182; // rax
  SIZE_T v183; // rax
  char *v184; // rax
  struct DXGSYNCOBJECTMUTEX *v185; // rbx
  char *v186; // rbx
  char *v187; // rbx
  __int64 v188; // r8
  unsigned __int8 v190; // [rsp+50h] [rbp-B0h]
  int v191; // [rsp+54h] [rbp-ACh]
  unsigned int v192; // [rsp+54h] [rbp-ACh]
  unsigned int v193; // [rsp+58h] [rbp-A8h]
  unsigned int v194; // [rsp+5Ch] [rbp-A4h]
  unsigned int v195; // [rsp+60h] [rbp-A0h]
  int v196; // [rsp+60h] [rbp-A0h]
  int v198; // [rsp+70h] [rbp-90h]
  int v199; // [rsp+70h] [rbp-90h]
  _QWORD *v200; // [rsp+78h] [rbp-88h]
  int *v201; // [rsp+78h] [rbp-88h]
  __int64 v202; // [rsp+80h] [rbp-80h]
  __int64 v203; // [rsp+80h] [rbp-80h]
  __int64 v204; // [rsp+80h] [rbp-80h]
  struct DXGCONTEXT **v205; // [rsp+80h] [rbp-80h]
  int v206; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v207; // [rsp+90h] [rbp-70h]
  struct _DXGKARG_PRESENT *v208; // [rsp+98h] [rbp-68h]
  char *v209; // [rsp+A0h] [rbp-60h]
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v210; // [rsp+A8h] [rbp-58h]
  struct DXGCONTEXT **v211; // [rsp+B8h] [rbp-48h]
  unsigned int v212; // [rsp+C0h] [rbp-40h]
  char *v213; // [rsp+C8h] [rbp-38h]
  PVOID Entry; // [rsp+D0h] [rbp-30h]
  __int64 v215; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGGLOBAL *v216; // [rsp+E0h] [rbp-20h] BYREF
  char v217; // [rsp+E8h] [rbp-18h]
  const struct DXGALLOCATIONREFERENCE *v218; // [rsp+F0h] [rbp-10h]
  struct DXGTHREAD *DxgThread; // [rsp+F8h] [rbp-8h] BYREF
  char *v220; // [rsp+100h] [rbp+0h]
  struct DXGCONTEXT **v221; // [rsp+108h] [rbp+8h]
  struct CRefCountedBuffer *v222; // [rsp+110h] [rbp+10h] BYREF
  char *v223; // [rsp+118h] [rbp+18h]
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v224; // [rsp+120h] [rbp+20h]
  int v225; // [rsp+128h] [rbp+28h] BYREF
  __int64 v226; // [rsp+130h] [rbp+30h]
  char v227; // [rsp+138h] [rbp+38h]
  __int64 v228; // [rsp+140h] [rbp+40h]
  __int128 v229; // [rsp+150h] [rbp+50h] BYREF
  __int128 v230; // [rsp+160h] [rbp+60h]
  __int128 v231; // [rsp+170h] [rbp+70h]
  __int128 v232; // [rsp+180h] [rbp+80h]
  __int128 v233; // [rsp+190h] [rbp+90h]
  __int128 v234; // [rsp+1A0h] [rbp+A0h]
  struct DXGSYNCOBJECTMUTEX *v235; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v236[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v237; // [rsp+1F8h] [rbp+F8h]
  struct DXGSYNCOBJECTMUTEX *v238; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v239[64]; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v240; // [rsp+248h] [rbp+148h]
  PVOID P; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v242[128]; // [rsp+258h] [rbp+158h] BYREF
  int v243; // [rsp+2D8h] [rbp+1D8h]
  char v244[8]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _KAPC_STATE ApcState; // [rsp+2E8h] [rbp+1E8h] BYREF
  _DWORD v246[2]; // [rsp+320h] [rbp+220h] BYREF
  __int64 v247; // [rsp+328h] [rbp+228h]
  _BYTE v248[8]; // [rsp+330h] [rbp+230h]
  _QWORD v249[37]; // [rsp+338h] [rbp+238h]
  _QWORD v250[10]; // [rsp+460h] [rbp+360h] BYREF
  __int64 v251; // [rsp+4B0h] [rbp+3B0h] BYREF

  v10 = a2;
  v12 = a5;
  v208 = a8;
  v13 = a4;
  v14 = a10;
  v15 = a3;
  v218 = a6;
  v224 = a2;
  v211 = a10;
  if ( !a3 && !(_BYTE)v13 && !a5 )
  {
    WdLogSingleEntry1(1LL, 1647LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cEnablingLayers || cUpdatingLayers || cDisablingLayers",
      1647LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v14 = v211;
  }
  if ( (unsigned int)a5 + v15 + v13 > v10->PresentPlaneCount )
  {
    WdLogSingleEntry1(1LL, 1650LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(static_cast<UINT>(cEnablingLayers)+ static_cast<UINT>(cUpdatingLayers)+ static_cast<UINT>(cDisablingLayers)) <= p"
       "Args->PresentPlaneCount",
      1650LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v14 = v211;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v16 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v16 + 168)) )
    {
      WdLogSingleEntry1(1LL, 1651LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        1651LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = v211;
  }
  ContextCount = v10->ContextCount;
  v193 = ContextCount;
  if ( (unsigned int)ContextCount > 0x40 )
  {
    LODWORD(v68) = -1073741811;
    v150 = v10->ContextCount;
    WdLogSingleEntry4(2LL, (__int64)this, ContextCount, 64LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x trying to broadcast to %I64d when limit is %I64d, returning 0x%I64x",
      (__int64)this,
      v150,
      64LL,
      -1073741811LL,
      0LL);
    return (unsigned int)v68;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  v19 = 1;
  v195 = *(_DWORD *)(v18 + 2760);
  v20 = *((_DWORD *)*v14 + 99);
  v191 = v20;
  if ( (unsigned int)ContextCount > 1 )
  {
    v151 = v14 + 1;
    do
    {
      v152 = *((_DWORD *)*v151 + 99);
      if ( (v152 & v20) != 0 )
      {
        LODWORD(v68) = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed, can't broadcast flip to multiple context on the same physical adapter returning 0x%I64x",
          (__int64)this,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v68;
      }
      v20 |= v152;
      ++v19;
      ++v151;
      v191 = v20;
    }
    while ( v19 < (unsigned int)ContextCount );
  }
  v21 = *(_DWORD *)(v18 + 2820) < 2500;
  Entry = 0LL;
  if ( v21 )
  {
    goto LABEL_30;
  }
  PresentPlaneCount = v10->PresentPlaneCount;
  v23 = 0;
  ppPresentPlanes = v10->ppPresentPlanes;
  v25 = 0LL;
  v26 = 0;
  Entry = 0LL;
  if ( !(_DWORD)PresentPlaneCount )
  {
    goto LABEL_29;
  }
  v27 = ppPresentPlanes;
  do
  {
    DirtyRectCount = (*v27)->pPlaneAttributes->DirtyRectCount;
    if ( (unsigned int)DirtyRectCount > 0xFFF )
    {
      WdLogSingleEntry1(3LL, DirtyRectCount);
      v153 = -1073741811;
      goto LABEL_196;
    }
    if ( ((*v27)->InputFlags.Value & 1) != 0 && (_DWORD)DirtyRectCount )
    {
      v23 += DirtyRectCount;
      v25 = (unsigned int)(v25 + 1);
    }
    ++v26;
    ++v27;
  }
  while ( v26 < (unsigned int)PresentPlaneCount );
  if ( !v23 || !(_DWORD)v25 )
  {
    goto LABEL_28;
  }
  v29 = 16 * (v25 + v23) + 8;
  v30 = (UINT *)operator new[]((unsigned int)(16 * (v25 + v23) + 24), 0x4B677844u, POOL_FLAG_NON_PAGED);
  Entry = v30;
  if ( !v30 )
  {
    WdLogSingleEntry1(6LL, 1460LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for present dirty rects data",
      1460LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v153 = -1073741801;
LABEL_196:
    WdLogSingleEntry1(2LL, v153);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to read dirty rects data. Returning 0x%I64x",
      v153,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v153;
  }
  v30[2] = v29;
  v31 = PresentPlaneCount;
  *(_QWORD *)v30 = 0LL;
  v32 = v30 + 6;
  v30[3] = 1;
  v30[4] = v25;
  v33 = &v30[4 * v25 + 6];
  do
  {
    pPlaneAttributes = (*ppPresentPlanes)->pPlaneAttributes;
    if ( ((*ppPresentPlanes)->InputFlags.Value & 1) != 0 && pPlaneAttributes->DirtyRectCount )
    {
      *v32 = (*ppPresentPlanes)->LayerIndex;
      *((_QWORD *)v32 + 1) = v33;
      v32[1] = pPlaneAttributes->DirtyRectCount;
      memmove(v33, pPlaneAttributes->pDirtyRects, 16LL * pPlaneAttributes->DirtyRectCount);
      v33 += 4 * pPlaneAttributes->DirtyRectCount;
      v32 += 4;
    }
    ++ppPresentPlanes;
    --v31;
  }
  while ( v31 );
  v10 = v224;
  LODWORD(ContextCount) = v193;
LABEL_28:
  v20 = v191;
LABEL_29:
  v12 = a5;
LABEL_30:
  if ( (unsigned int)ContextCount > 1 )
  {
    v35 = 3072;
  }
  else
  {
    v35 = 2048;
  }
  v36 = v250;
  v37 = *(_DWORD *)a9 & 0xFFFFFBFF;
  *((_DWORD *)a9 + 35) = ContextCount;
  *((_DWORD *)a9 + 34) = v20;
  v38 = 10LL;
  *(_DWORD *)a9 = v35 | v37;
  v39 = 10LL;
  do
  {
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v36++);
    --v39;
  }
  while ( v39 );
  v40 = *((_DWORD *)a9 + 30) == 5;
  *((_QWORD *)a9 + 4) = Entry;
  if ( !v40 )
  {
    WdLogSingleEntry1(1LL, 1727LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"FlipOnVSyncSwFlipQueue == pVidSchSubmitData->FlipMode",
      1727LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v41 = v208;
  if ( v208->pDmaBuffer )
  {
    WdLogSingleEntry1(1LL, 1732LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPresentDdiArg->pDmaBuffer == NULL",
      1732LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v41 = v208;
  }
  v42 = this;
  v43 = v13 + a3;
  v190 = v13 + a3;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 2866LL) )
  {
    v43 += v12;
    v190 = v43;
  }
  if ( v43 > 0xAu )
  {
    WdLogSingleEntry1(1LL, 1750LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cLayersInSchedulerArray <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      1750LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v41 = v208;
  }
  v44 = 0;
  v194 = 0;
  if ( *((_BYTE *)a9 + 356) )
  {
    v45 = 600LL;
  }
  else
  {
    v45 = 496LL;
  }
  v46 = v10->PresentPlaneCount;
  v47 = (int *)((char *)a9 + v45);
  v48 = 0LL;
  v213 = (char *)a9 + v45;
  if ( v46 )
  {
    while ( 2 )
    {
      v49 = v10->ppPresentPlanes[v48];
      LayerIndex = v49->LayerIndex;
      if ( (v49->InputFlags.Value & 1) != 0 )
      {
        v51 = *v47;
        v52 = ((unsigned __int16)v51 ^ (unsigned __int16)(v51 | (1 << LayerIndex))) & 0x3FF;
        goto LABEL_47;
      }
      if ( a7[LayerIndex] )
      {
        v51 = *v47;
        v52 = (v51 ^ (v51 | (1024 << LayerIndex))) & 0xFFC00;
LABEL_47:
        *v47 = v51 ^ v52;
      }
      v46 = v10->PresentPlaneCount;
      v48 = (unsigned int)(v48 + 1);
      if ( (unsigned int)v48 >= v46 )
      {
        break;
      }
      continue;
    }
  }
  v53 = (unsigned int)*v47;
  v54 = *v47;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 2866LL) )
  {
    v54 = v53 | (v54 >> 10);
  }
  v55 = 0LL;
  v56 = v54 & 0x3FF;
  v212 = v56;
  v198 = 0;
  if ( v46 )
  {
    while ( 2 )
    {
      v57 = 32LL * v44;
      v202 = v55;
      v58 = v10->ppPresentPlanes[v55];
      v210 = v58;
      v53 = v58->LayerIndex;
      v246[v57 / 4] = v53;
      v192 = v53;
      v246[v57 / 4 + 1] = v58->InputFlags.Value & 1;
      if ( (v58->InputFlags.Value & 1) != 0 || a7[v53] )
      {
        v59 = 1 << v53;
        if ( ((1 << v53) & v56) != 0 )
        {
          v60 = (v56 & (v59 - 1) & 0x55555555) + (((v56 & (v59 - 1)) >> 1) & 0x55555555);
          v61 = (((v60 & 0x33333333) + ((v60 >> 2) & 0x33333333)) & 0xF0F0F0F)
              + ((((v60 & 0x33333333) + ((v60 >> 2) & 0x33333333)) >> 4) & 0xF0F0F0F);
          v62 = (v61 & 0xFF00FF) + (v61 >> 8);
        }
        else
        {
          v62 = -1;
        }
        LODWORD(v207) = v62;
        if ( v62 >= v190 )
        {
          WdLogSingleEntry1(1LL, 1825LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"FlipToIndex < cLayersInSchedulerArray",
            1825LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v62 >= 0xA )
        {
          WdLogSingleEntry1(1LL, 1832LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"FlipToIndex < DXGK_MAX_MPO_PLANES_PER_SOURCE",
            1832LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 16LL)) )
        {
          v222 = 0LL;
          v66 = (char *)a9 + ((8 * *((_DWORD *)a9 + 152) + 231) & 0xFFFFFFF8) * v62 + 600;
          v67 = ReadPresentPrivateDriverData(v63, v64, &v222);
          v68 = v67;
          if ( v67 < 0 )
          {
            WdLogSingleEntry1(2LL, v67);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to read private driver data. Returning 0x%I64x",
              v68,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_225;
          }
          v69 = v222;
          v64 = v210;
          if ( v222 )
          {
            v250[v202] = v222;
            if ( !v64->LayerIndex )
            {
              v154 = v208;
              v208->PrivateDriverDataSize = v64->DriverPrivateDataSize;
              v154->pPrivateDriverData = (char *)v69 + 16;
            }
            *((_QWORD *)v66 + 25) = v69;
          }
          v53 = v192;
          v65 = v213;
          v42 = this;
          v62 = (unsigned int)v207;
        }
        if ( (v64->InputFlags.Value & 1) != 0 )
        {
          v70 = 0;
          if ( v193 )
          {
            v71 = (char *)a9 + 608;
            v221 = v211;
            v72 = (_DWORD *)((char *)a9 + 604);
            v228 = 80LL * v62;
            v73 = v228;
            while ( 1 )
            {
              v220 = v71;
              v207 = v72;
              v203 = v73;
              v74 = (_QWORD *)*((_QWORD *)v218 + (unsigned int)v53 + v195 * v70);
              v200 = v74;
              if ( !v74 )
              {
                WdLogSingleEntry1(1LL, 1886LL);
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAlloc", 1886LL, 0LL, 0LL, 0LL, 0LL);
                v73 = v228;
                v74 = 0LL;
                v72 = (_DWORD *)((char *)a9 + 604);
                v71 = (char *)a9 + 608;
                v220 = (char *)a9 + 608;
                v207 = (_DWORD *)((char *)a9 + 604);
                v203 = v228;
              }
              v40 = *((_BYTE *)a9 + 356) == 0;
              v75 = v74[6];
              v223 = v71;
              if ( v40 )
              {
                v77 = (char *)a9 + v73;
                v76 = v77 + 512;
              }
              else
              {
                v76 = (_QWORD *)((char *)a9
                               + 64 * (unsigned __int64)(v62 + v70 * *v72)
                               + *v72 * ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8)
                               + 624);
                v77 = (char *)a9 + v73;
              }
              *v76 = *(_QWORD *)(v75 + 16);
              v78 = *((_QWORD *)v42 + 2);
              v209 = v77;
              if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v78 + 16) + 16LL) + 2874LL) )
              {
                if ( *((_BYTE *)a9 + 356) )
                {
                  v155 = (_QWORD *)((char *)a9
                                  + 64 * (unsigned __int64)(v62 + v70 * *v72)
                                  + *v72 * ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8)
                                  + 616);
                }
                else
                {
                  v155 = v77 + 568;
                }
                *v155 = *((_QWORD *)*v221 + 23);
              }
              v79 = *((_BYTE *)a9 + 356)
                  ? (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)a9
                                                     + 64 * (unsigned __int64)(v62 + v70 * *v72)
                                                     + *v72 * ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8)
                                                     + 648)
                  : (struct VIDSCH_SUBMIT_DATA_BASE *)(v209 + 504);
              v80 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 760LL) + 8LL)
                                                                                                + 408LL))(
                      *(_QWORD *)(*((_QWORD *)v42 + 2) + 792LL),
                      v74[3],
                      v79);
              v68 = v80;
              if ( v80 < 0 )
              {
                break;
              }
              v42 = this;
              v206 = 0;
              v215 = 0LL;
              if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
              {
                v83 = 0xFFFF;
                v215 = -1LL;
                v206 = 0xFFFF;
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v82 + 760)
                                                                                              + 8LL)
                                                                                  + 208LL))(
                  *(_QWORD *)(v82 + 768),
                  *(_QWORD *)(v200[6] + 8LL),
                  &v206,
                  &v215,
                  v81);
                v83 = v206;
              }
              v72 = v207;
              v84 = v209;
              if ( *((_BYTE *)a9 + 356) )
              {
                *(_WORD *)((char *)a9
                         + 64 * (unsigned __int64)(v62 + v70 * *v207)
                         + ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8) * *v207
                         + 632) = v83;
              }
              else
              {
                *((_DWORD *)v209 + 139) ^= (*((_DWORD *)v209 + 139) ^ (v83 << 17)) & 0x3E0000;
              }
              if ( *((_BYTE *)a9 + 356) )
              {
                v85 = (__int64 *)((char *)a9
                                + 64 * (unsigned __int64)(v62 + v70 * *v72)
                                + *v72 * ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8)
                                + 640);
              }
              else
              {
                v85 = (__int64 *)(v84 + 520);
              }
              *v85 = v215;
              v86 = v200[5];
              if ( v86 && (*(_DWORD *)(v86 + 4) & 8) != 0 )
              {
                v87 = *(_QWORD *)(*(_QWORD *)(v86 + 56) + 184LL);
              }
              else
              {
                v87 = 0LL;
              }
              if ( *((_BYTE *)a9 + 356) )
              {
                *(_QWORD *)((char *)a9
                          + 64 * (unsigned __int64)(v62 + v70 * *v72)
                          + ((8 * *(_DWORD *)v71 + 231) & 0xFFFFFFF8) * *v72
                          + 656) = v87;
              }
              else
              {
                v71 = (char *)a9 + 608;
                *((_QWORD *)v84 + 72) = v87;
                v72 = (_DWORD *)((char *)a9 + 604);
                v220 = (char *)a9 + 608;
                v207 = (_DWORD *)((char *)a9 + 604);
              }
              if ( !v70 )
              {
                v88 = v223;
                v89 = v210;
                if ( *((_BYTE *)a9 + 356)
                  && (*(_DWORD *)((char *)a9 + v62 * ((8 * *(_DWORD *)v223 + 231) & 0xFFFFFFF8) + 640) = v210->MaxImmediateFlipLine,
                      *((_BYTE *)a9 + 356)) )
                {
                  v90 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)a9
                                                         + v62 * ((8 * *(_DWORD *)v88 + 231) & 0xFFFFFFF8)
                                                         + 760);
                }
                else
                {
                  v90 = (struct _VIDSCH_LAYER_ATTRIBUTE *)(v84 + 528);
                }
                if ( v89->pPlaneAttributes->SrcRect.right <= v89->pPlaneAttributes->SrcRect.left )
                {
                  WdLogSingleEntry1(1LL, 1976LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pPlane->pPlaneAttributes->SrcRect.right > pPlane->pPlaneAttributes->SrcRect.left",
                    1976LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v89 = v210;
                }
                v91 = (DXGCONTEXT *)v89->pPlaneAttributes;
                if ( *((_DWORD *)v91 + 4) <= *((_DWORD *)v91 + 2) )
                {
                  WdLogSingleEntry1(1LL, 1977LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pPlane->pPlaneAttributes->SrcRect.bottom > pPlane->pPlaneAttributes->SrcRect.top",
                    1977LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v89 = v210;
                }
                DXGCONTEXT::ConvertThunkOverlayToPackedAttributes3(v91, v90, v89->pPlaneAttributes);
                v71 = v220;
                v72 = v207;
                v92 = 32LL * v194;
                *(_QWORD *)&v248[v92 - 8] = v200[4];
                *(_DWORD *)&v248[v92] ^= (*(_DWORD *)&v248[v92] ^ v206) & 0x1F;
                ++v194;
                v249[v92 / 8] = v215;
              }
              ++v221;
              ++v70;
              v73 = v203;
              v53 = v192;
              if ( v70 >= v193 )
              {
                goto LABEL_95;
              }
            }
            v133 = this;
            WdLogSingleEntry3(2LL, (__int64)this, (__int64)v200, v80);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x failed to reference allocation for FlipToAllocation %I64x, returning 0x%I64x",
              (__int64)this,
              (__int64)v200,
              v68,
              0LL,
              0LL);
            goto LABEL_185;
          }
LABEL_95:
          v44 = v194;
        }
        else
        {
          if ( (v59 & (*v65 >> 10) & 0x3FF) == 0 )
          {
            WdLogSingleEntry1(1LL, 2001LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pFlipOverlayData->ToDisableLayers & (1 << LayerIndex)",
              2001LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 1880LL) + 216LL) + 64LL)
                                     + 40LL)
                         + 28LL) < 0x4002u )
          {
            goto LABEL_95;
          }
          *(_DWORD *)&v248[v57] &= 0xFFFFFFE0;
          v44 = v194 + 1;
          *(_QWORD *)&v248[v57 - 8] = 0LL;
          ++v194;
          v249[v57 / 8] = 0LL;
        }
      }
      v55 = (unsigned int)(v198 + 1);
      v198 = v55;
      if ( (unsigned int)v55 >= v10->PresentPlaneCount )
      {
        v41 = v208;
        break;
      }
      v56 = v212;
      continue;
    }
  }
  v229 = 0LL;
  P = 0LL;
  v230 = 0LL;
  v243 = 0;
  v231 = 0LL;
  v232 = 0LL;
  v233 = 0LL;
  v234 = 0LL;
  if ( v195 >= 2 )
  {
    v99 = (__int64)v41;
    LODWORD(v229) = v10->VidPnSourceId;
    DWORD1(v229) = v44;
    v98 = &v229;
    *((_QWORD *)&v229 + 1) = v246;
    goto LABEL_108;
  }
  _mm_lfence();
  v93 = *v10->ppPresentPlanes;
  if ( (v93->InputFlags.Value & 1) == 0 )
  {
    WdLogSingleEntry1(1LL, 2031LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane->InputFlags.Enabled", 2031LL, 0LL, 0LL, 0LL, 0LL);
  }
  v94 = v208;
  v208->Flags.Value &= ~0x1000u;
  v95 = v93->pPlaneAttributes->DirtyRectCount;
  v94->SubRectCnt = v95;
  if ( v95 )
  {
    v94->pDstSubRects = v93->pPlaneAttributes->pDirtyRects;
  }
  if ( v193 > 1 )
  {
    v156 = PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&P, v193);
    v98 = v156;
    if ( v156 )
    {
      v157 = v211;
      v158 = (char *)(v156 + 1);
      v205 = v211;
      v209 = (char *)a9 + 608;
      v159 = 0;
      v201 = (int *)((char *)a9 + 604);
      while ( 1 )
      {
        v160 = *((_QWORD *)v218 + v195 * v159);
        if ( ((*(_DWORD *)(v160 + 72) >> 12) & 0x3F) != *((_DWORD *)*v157 + 100) )
        {
          break;
        }
        *((_QWORD *)v158 - 2) = *(_QWORD *)(v160 + 32);
        v161 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL)
                                                                                                 + 760LL)
                                                                                     + 8LL)
                                                                         + 240LL))(
                 *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 768LL),
                 *(_QWORD *)(v160 + 24),
                 *((unsigned __int8 *)v42 + 439),
                 *((unsigned int *)*v157 + 100));
        v53 = (__int64)v209;
        *((_QWORD *)v158 - 1) = v161;
        if ( *((_BYTE *)a9 + 356) )
        {
          v162 = (char *)a9
               + 64 * (unsigned __int64)(v159 * *v201)
               + *v201 * ((8 * *(_DWORD *)v53 + 231) & 0xFFFFFFF8)
               + 640;
        }
        else
        {
          v162 = (char *)a9 + 520;
        }
        *(_QWORD *)v158 = *(_QWORD *)v162;
        if ( *((_BYTE *)a9 + 356) )
        {
          v163 = *v201;
          v164 = *(_DWORD *)v53;
          v209 = (char *)v53;
          v165 = *(_WORD *)((char *)a9
                          + 64 * (unsigned __int64)(v159 * v163)
                          + v163 * ((8 * v164 + 231) & 0xFFFFFFF8)
                          + 632);
        }
        else
        {
          v165 = (*((_DWORD *)a9 + 139) >> 17) & 0x1F;
          v209 = (char *)a9 + 608;
          v201 = (int *)((char *)a9 + 604);
        }
        ++v159;
        *((_WORD *)v158 + 4) = v165;
        v158 += 32;
        v157 = ++v205;
        if ( v159 >= v193 )
        {
          v94 = v208;
          v208->NumSrcAllocations = v193;
          goto LABEL_107;
        }
      }
      WdLogSingleEntry1(2LL, *((_QWORD *)v218 + v195 * v159));
      v121 = 0;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
        v160,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v68) = -1073741811;
      if ( P != v242 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v133 = this;
    }
    else
    {
      LODWORD(v68) = -1073741801;
      if ( P != v242 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
LABEL_225:
      v133 = this;
LABEL_185:
      v121 = 0;
    }
    goto LABEL_245;
  }
  if ( *((_BYTE *)v42 + 438) )
  {
    v96 = *((unsigned int *)v42 + 100);
    v97 = *((unsigned __int8 *)v42 + 439);
    *(_QWORD *)&v231 = v247;
    *((_QWORD *)&v231 + 1) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 760LL) + 8LL)
                                                                                         + 240LL))(
                               *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 768LL),
                               *(_QWORD *)(*(_QWORD *)v218 + 24LL),
                               v97,
                               v96);
    *(_QWORD *)&v232 = v249[0];
    WORD4(v232) = v248[0] & 0x1F;
  }
  else
  {
    *((_QWORD *)&v230 + 1) = v247;
    *((_QWORD *)&v229 + 1) = 0LL;
    *(_QWORD *)&v230 = 0LL;
    *((_QWORD *)&v231 + 1) = v249[0];
    v232 = 0uLL;
    *(_QWORD *)&v233 = 0LL;
    *(_QWORD *)&v231 = 2 * (v248[0] & 0x1Fu);
  }
  v98 = &v229;
LABEL_107:
  v99 = (__int64)v94;
LABEL_108:
  v100 = 0LL;
  v204 = 0LL;
  *(_QWORD *)(v99 + 32) = v98;
  v101 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL);
  if ( !*(_BYTE *)(*(_QWORD *)(v101 + 16) + 2874LL) )
  {
    v100 = *((_QWORD *)v42 + 23);
    v204 = v100;
  }
  v225 = -1;
  v226 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v227 = 1;
    v225 = 5031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v99, &EventProfilerEnter, v53, 5031);
    }
  }
  else
  {
    v227 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v225, 5031);
  CurrentProcess = PsGetCurrentProcess(v103, v102);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v106 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v107 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v107 )
      {
        goto LABEL_114;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v107 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v107 )
      {
        WdLogSingleEntry1(2LL, 2923LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          2923LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_114;
      }
    }
LABEL_115:
    v108 = (unsigned __int64 *)((char *)v107 + 152);
    v196 = 0;
    if ( v107 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v107 + 20) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v107 )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v107 + 19, 0) )
      {
        if ( bTracingEnabled )
        {
          v175 = *((_DWORD *)v107 + 44);
          if ( v175 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v109, &EventBlockThread, v110, v175);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v107 + 19, 0);
      }
      *((_QWORD *)v107 + 20) = KeGetCurrentThread();
      v196 = 2;
    }
  }
  else
  {
LABEL_114:
    v107 = v106;
    if ( v106 )
    {
      goto LABEL_115;
    }
    v108 = 0LL;
    v196 = 0;
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v101 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v101 + 16) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v112 = CurrentIrql;
  v113 = 0LL;
  if ( CurrentIrql < 2u
    && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
    && ((v113 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v113 = DxgThread) != 0LL)) )
  {
    v199 = *((_DWORD *)v113 + 12);
  }
  else
  {
    v199 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v244,
    *(struct DXGADAPTER **)(v101 + 16));
  v114 = (*(int (__fastcall **)(__int64, struct _DXGKARG_PRESENT *))(*(_QWORD *)(v101 + 16) + 736LL))(v100, v208);
  if ( v244[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v112 != KeGetCurrentIrql() )
  {
    v176 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v101, v112, v176);
  }
  if ( v113 )
  {
    v115 = *((int *)v113 + 12);
    if ( (_DWORD)v115 != v199 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v113 + 12), v199, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v101 + 16) + 4612LL));
  v116 = (_QWORD *)WdLogNewEntry5_WdTrace(v115);
  v117 = v208;
  v116[3] = v114;
  v116[4] = v204;
  v116[5] = v117->SubRectCnt;
  v116[6] = v117->pDmaBuffer;
  v116[7] = v117->DmaSize;
  if ( (_DWORD)v114 )
  {
    if ( (int)v114 > -1073741670 )
    {
      if ( (_DWORD)v114 == -1071775743 || (_DWORD)v114 == -1071775736 || (_DWORD)v114 == -1071775232 )
      {
        goto LABEL_133;
      }
    }
    else if ( (_DWORD)v114 == -1073741670
           || (_DWORD)v114 == -1073741816
           || (_DWORD)v114 == -1073741801
           || (_DWORD)v114 == -1073741795
           || (_DWORD)v114 == -1073741674 )
    {
      goto LABEL_133;
    }
    WdLogSingleEntry1(2LL, v114);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v114,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_133:
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v101 + 16));
  if ( v196 == 2 )
  {
    v108[1] = 0LL;
    ExReleasePushLockExclusiveEx(v108, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v225);
  if ( v227 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v118, &EventProfilerExit, v119, v225);
  }
  LODWORD(v68) = v114;
  if ( (int)v114 < 0 )
  {
    v133 = this;
LABEL_176:
    if ( P != v242 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( (int)v68 < 0 )
    {
      goto LABEL_185;
    }
  }
  else
  {
    v120 = DXGGLOBAL::GetGlobal();
    v216 = v120;
    v217 = 0;
    if ( v120 )
    {
      v121 = 0;
    }
    else
    {
      WdLogSingleEntry1(1LL, 2762LL);
      v121 = 0;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 2762LL, 0LL, 0LL, 0LL, 0LL);
      v120 = v216;
    }
    if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v120 + 75)) )
    {
      WdLogSingleEntry1(1LL, 2767LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursive",
        2767LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v122 = v224;
    v238 = 0LL;
    v240 = 0;
    v235 = 0LL;
    v123 = v224->PresentPlaneCount;
    v237 = 0;
    if ( (unsigned int)v123 <= 4 )
    {
      v238 = (struct DXGSYNCOBJECTMUTEX *)v239;
      if ( (_DWORD)v123 )
      {
        v124 = 0LL;
        v125 = (unsigned int)v123;
        do
        {
          v126 = v238;
          v124 += 16LL;
          *(_QWORD *)((char *)v238 + v124 - 16) = 0LL;
          *((_BYTE *)v126 + v124 - 8) = 0;
          --v125;
        }
        while ( v125 );
      }
      goto LABEL_145;
    }
    if ( 0xFFFFFFFFFFFFFFFFuLL / v123 >= 0x10 )
    {
      v177 = 16 * v123;
      if ( !is_mul_ok(v123, 0x10uLL) )
      {
        v177 = -1LL;
      }
      v178 = __CFADD__(v177, 8LL);
      v179 = v177 + 8;
      if ( v178 )
      {
        v179 = -1LL;
      }
      v180 = (char *)operator new[](v179, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v180 )
      {
        v181 = (struct DXGSYNCOBJECTMUTEX *)(v180 + 8);
        *(_QWORD *)v180 = v123;
        `vector constructor iterator'(
          v180 + 8,
          16LL,
          v123,
          (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
        v238 = v181;
        v121 = 0;
      }
LABEL_145:
      v127 = v238;
      v240 = v123;
    }
    else
    {
      v127 = 0LL;
    }
    v128 = v122->PresentPlaneCount;
    if ( (unsigned int)v128 <= 4 )
    {
      v235 = (struct DXGSYNCOBJECTMUTEX *)v236;
      if ( (_DWORD)v128 )
      {
        v129 = 0LL;
        v130 = (unsigned int)v128;
        do
        {
          v131 = v235;
          v129 += 16LL;
          *(_QWORD *)((char *)v235 + v129 - 16) = 0LL;
          *((_BYTE *)v131 + v129 - 8) = 0;
          --v130;
        }
        while ( v130 );
      }
      goto LABEL_150;
    }
    if ( 0xFFFFFFFFFFFFFFFFuLL / v128 >= 0x10 )
    {
      v182 = 16 * v128;
      if ( !is_mul_ok(v128, 0x10uLL) )
      {
        v182 = -1LL;
      }
      v178 = __CFADD__(v182, 8LL);
      v183 = v182 + 8;
      if ( v178 )
      {
        v183 = -1LL;
      }
      v184 = (char *)operator new[](v183, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v184 )
      {
        *(_QWORD *)v184 = v128;
        v185 = (struct DXGSYNCOBJECTMUTEX *)(v184 + 8);
        `vector constructor iterator'(
          v184 + 8,
          16LL,
          v128,
          (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
        v235 = v185;
      }
      v121 = 0;
LABEL_150:
      v132 = v235;
      v237 = v128;
    }
    else
    {
      v121 = 0;
      v132 = 0LL;
    }
    if ( v127 && v132 )
    {
      v133 = this;
      LODWORD(v68) = DXGCONTEXT::AcquireMultiPlaneOverlay3FlipFences(
                       this,
                       v122,
                       v212,
                       a9,
                       (struct DXGSYNCOBJECTLOCK *)&v216,
                       v127,
                       v132);
      if ( (int)v68 >= 0 )
      {
        if ( v193 )
        {
          v134 = v211;
          do
          {
            v135 = *v134;
            if ( *((struct _KTHREAD **)*v134 + 57) != KeGetCurrentThread() )
            {
              WdLogSingleEntry1(1LL, 2188LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
                2188LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v135 = *v134;
            }
            if ( (*((_DWORD *)this + 101) & 0x10) != 0 )
            {
              DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v135, 0LL, 0, 0, a9, 0);
            }
            v136 = *v134;
            v137 = *((_QWORD *)*v134 + 2);
            if ( (*((_DWORD *)*v134 + 101) & 0x10) != 0 )
            {
              v138 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v137 + 16) + 736LL) + 8LL)
                                                                                         + 432LL))(
                       *((_QWORD *)v136 + 36),
                       a9);
            }
            else
            {
              v138 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v137 + 16) + 736LL) + 8LL)
                                                                                         + 424LL))(
                       *((_QWORD *)v136 + 32),
                       a9);
            }
            LODWORD(v68) = v138;
            if ( v138 < 0 )
            {
              break;
            }
            *(_DWORD *)a9 &= ~0x800u;
            ++v121;
            ++v134;
          }
          while ( v121 < v193 );
        }
        v139 = v235;
        if ( v235 == (struct DXGSYNCOBJECTMUTEX *)v236 )
        {
          v140 = v237;
          for ( i = 0; i < v140; ++i )
          {
            v142 = (struct DXGSYNCOBJECTMUTEX *)((char *)v139 + 16 * i);
            if ( *((_BYTE *)v142 + 8) )
            {
              DXGAUTOMUTEX::Release(v142);
              v140 = v237;
              v139 = v235;
            }
          }
        }
        else if ( v235 )
        {
          v186 = (char *)v235 - 8;
          `vector destructor iterator'(
            (char *)v235,
            16LL,
            *((_QWORD *)v235 - 1),
            (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX);
          operator delete(v186);
        }
        v143 = v238;
        if ( v238 == (struct DXGSYNCOBJECTMUTEX *)v239 )
        {
          v144 = v240;
          for ( j = 0; j < v144; ++j )
          {
            v146 = (struct DXGSYNCOBJECTMUTEX *)((char *)v143 + 16 * j);
            if ( *((_BYTE *)v146 + 8) )
            {
              DXGAUTOMUTEX::Release(v146);
              v144 = v240;
              v143 = v238;
            }
          }
        }
        else if ( v238 )
        {
          v187 = (char *)v238 - 8;
          `vector destructor iterator'(
            (char *)v238,
            16LL,
            *((_QWORD *)v238 - 1),
            (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX);
          operator delete(v187);
        }
        if ( v217 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v216);
        }
        goto LABEL_176;
      }
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v235);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v238);
      if ( v217 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v216);
      }
      if ( P != v242 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
LABEL_245:
      if ( v190 )
      {
        v166 = v193;
        do
        {
          v167 = 0;
          if ( v166 )
          {
            do
            {
              if ( *((_BYTE *)a9 + 356) )
              {
                v168 = *((_DWORD *)a9 + 151);
                v169 = v168 * ((8 * *((_DWORD *)a9 + 152) + 231) & 0xFFFFFFF8) + 648LL;
                v170 = (unsigned __int64)(v121 + v167 * v168) << 6;
                v171 = (char *)a9 + v169;
              }
              else
              {
                v171 = (char *)a9 + 504;
                v170 = 80LL * v121;
              }
              v188 = *(_QWORD *)&v171[v170];
              if ( v188 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v133 + 2) + 16LL)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 424LL))(
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v133 + 2) + 16LL) + 768LL),
                  *((unsigned int *)a9 + 34),
                  v188,
                  0LL);
              }
              v166 = v193;
              ++v167;
            }
            while ( v167 < v193 );
          }
          ++v121;
        }
        while ( v121 < v190 );
      }
      WdLogSingleEntry2(2LL, (__int64)v133, (int)v68);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to submit present for multi plane overlay, returning 0x%I64x",
        (__int64)v133,
        (int)v68,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate FlipToSyncObjectMutexArray or FlipAwaySyncObjectMutexArray: Status = 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v235);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v238);
      if ( v217 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v216);
      }
      if ( P != v242 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
  }
  v147 = (void **)&v251;
  do
  {
    CAutoRefCountedBuffer::~CAutoRefCountedBuffer(--v147);
    --v38;
  }
  while ( v38 );
  v148 = (PLOOKASIDE_LIST_EX *)Entry;
  if ( Entry && _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 3, 0xFFFFFFFF) == 1 )
  {
    if ( *v148 )
    {
      ExFreeToLookasideListEx(*v148, v148);
    }
    else
    {
      ExFreePoolWithTag(v148, 0);
    }
  }
  return (unsigned int)v68;
}
