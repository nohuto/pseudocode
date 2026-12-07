/*
 * XREFs of DxgkPresentMultiPlaneOverlay3
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay3(
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v8; // rdx
  struct DXGPROCESS *v9; // rdi
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // r15
  unsigned int *p_PresentPlaneCount; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  unsigned __int8 *v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct DXGCONTEXT *v22; // rsi
  __int64 v23; // rdi
  _KEVENT *v24; // rdx
  _KEVENT *v25; // rbx
  unsigned int v26; // ebx
  _QWORD *Pool2; // rcx
  unsigned int v28; // ebx
  __int64 v29; // r9
  volatile signed __int64 *v30; // rax
  volatile signed __int64 *v31; // rbx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // eax
  DXGDEVICE **v38; // rbx
  const struct DXGDEVICE *v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 *v41; // rcx
  __int64 v42; // rdx
  PVOID v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  struct DXGPROCESS *v46; // rdi
  struct DXGPROCESS *v47; // rax
  __int64 v48; // rbx
  PLIST_ENTRY i; // rdi
  unsigned int v50; // r14d
  struct tagRECT **v51; // rdi
  void **v52; // rbx
  __int64 v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  unsigned int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  const wchar_t *v72; // r9
  unsigned int v73; // ebx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  unsigned int v83; // eax
  __int64 v84; // r8
  int v85; // ecx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rax
  PVOID v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  struct DXGTHREAD *v98; // rax
  struct _ETHREAD *v99; // rbx
  KSPIN_LOCK *v100; // rax
  int v101; // [rsp+60h] [rbp-278h] BYREF
  int v102; // [rsp+68h] [rbp-270h] BYREF
  __int64 v103; // [rsp+70h] [rbp-268h]
  _DWORD *v104; // [rsp+78h] [rbp-260h]
  int *v105; // [rsp+80h] [rbp-258h]
  PVOID P; // [rsp+88h] [rbp-250h]
  _BYTE v107[32]; // [rsp+90h] [rbp-248h] BYREF
  unsigned int v108; // [rsp+B0h] [rbp-228h]
  DXGCONTEXT *v109; // [rsp+B8h] [rbp-220h] BYREF
  char v110; // [rsp+C0h] [rbp-218h]
  __int64 v111; // [rsp+C8h] [rbp-210h] BYREF
  __int64 v112; // [rsp+D0h] [rbp-208h] BYREF
  int v113; // [rsp+D8h] [rbp-200h]
  struct _D3DKMT_MULTIPLANE_OVERLAY3 **v114[2]; // [rsp+E0h] [rbp-1F8h] BYREF
  struct tagRECT **v115[2]; // [rsp+F0h] [rbp-1E8h] BYREF
  unsigned int *v116[2]; // [rsp+100h] [rbp-1D8h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v117[2]; // [rsp+110h] [rbp-1C8h] BYREF
  unsigned int v118; // [rsp+120h] [rbp-1B8h]
  _BYTE v119[80]; // [rsp+130h] [rbp-1A8h] BYREF
  struct DXGCONTEXT *v120; // [rsp+180h] [rbp-158h] BYREF
  unsigned __int8 *v121; // [rsp+188h] [rbp-150h] BYREF
  __int64 v122; // [rsp+190h] [rbp-148h] BYREF
  struct DXGADAPTER *v123; // [rsp+198h] [rbp-140h]
  char v124; // [rsp+1A0h] [rbp-138h]
  unsigned int v125; // [rsp+1A8h] [rbp-130h]
  _QWORD v126[6]; // [rsp+1B0h] [rbp-128h] BYREF
  char v127; // [rsp+1E0h] [rbp-F8h]
  _BYTE v128[24]; // [rsp+1E8h] [rbp-F0h] BYREF
  _BYTE v129[8]; // [rsp+200h] [rbp-D8h] BYREF
  _BYTE v130[16]; // [rsp+208h] [rbp-D0h] BYREF
  DXGADAPTER *v131; // [rsp+218h] [rbp-C0h]
  char v132; // [rsp+220h] [rbp-B8h]
  __int64 v133; // [rsp+228h] [rbp-B0h]
  _BYTE v134[16]; // [rsp+248h] [rbp-90h] BYREF
  __int64 v135; // [rsp+258h] [rbp-80h]
  __int64 v136; // [rsp+288h] [rbp-50h]
  char v137; // [rsp+290h] [rbp-48h]

  v101 = -1073741811;
  memset(v119, 0, sizeof(v119));
  v103 = 0LL;
  v102 = 2164;
  v104 = v119;
  v105 = &v101;
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2164);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v102, 2164);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v10 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
      goto LABEL_4;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_4:
      v11 = v9;
    }
  }
  if ( !a1 )
  {
    v101 = -1073741811;
    v60 = PsGetCurrentProcess(v10, v8);
    WdLogSingleEntry2(2LL, v101, v60);
    v63 = PsGetCurrentProcess(v62, v61);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v101,
      v63,
      0LL,
      0LL,
      0LL);
    v64 = v101;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
    if ( (qword_1C013F870 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
        goto LABEL_82;
      }
      goto LABEL_81;
    }
    return v64;
  }
  p_PresentPlaneCount = &a1->PresentPlaneCount;
  if ( (unsigned __int64)&a1->PresentPlaneCount >= MmUserProbeAddress )
  {
    p_PresentPlaneCount = (unsigned int *)MmUserProbeAddress;
  }
  v125 = *p_PresentPlaneCount;
  *(_OWORD *)v114 = 0LL;
  *(_OWORD *)v115 = 0LL;
  *(_OWORD *)v116 = 0LL;
  *(_OWORD *)v117 = 0LL;
  v118 = v125;
  v101 = CapturePresentMultiPlaneOverlayArgs3(
           a1,
           (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v119,
           v114,
           (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)&v114[1],
           (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **)v115,
           &v115[1],
           v116,
           &v116[1],
           (unsigned __int8 **)v117,
           &v117[1]);
  if ( v101 < 0 )
  {
    v67 = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry2(2LL, v101, v67);
    v70 = PsGetCurrentProcess(v69, v68);
    v71 = v101;
    v72 = L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x";
LABEL_87:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v72, v71, v70, 0LL, 0LL, 0LL);
LABEL_89:
    v64 = v101;
    goto LABEL_92;
  }
  v15 = *(_DWORD *)&v119[28];
  if ( !*(_DWORD *)&v119[28] )
  {
    WdLogSingleEntry1(1LL, 2857LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount > 0",
      2857LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v15 = *(_DWORD *)&v119[28];
  }
  if ( v15 > 0xA )
  {
    WdLogSingleEntry1(1LL, 2858LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      2858LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = *(_DWORD *)&v119[4];
  if ( !*(_DWORD *)&v119[4] )
  {
    WdLogSingleEntry1(1LL, 2859LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Present.ContextCount > 0", 2859LL, 0LL, 0LL, 0LL, 0LL);
    v16 = *(_DWORD *)&v119[4];
  }
  if ( v16 > 0x40 )
  {
    WdLogSingleEntry1(1LL, 2860LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.ContextCount <= D3DDDI_MAX_BROADCAST_CONTEXT",
      2860LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)&v119[16] >= 0x10u )
  {
    v101 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)&v119[16], -1073741811LL);
    v70 = v101;
    v71 = *(unsigned int *)&v119[16];
    v72 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
    goto LABEL_87;
  }
  v17 = *(_DWORD *)&v119[52];
  v18 = *(unsigned __int8 **)&v119[64];
  if ( !*(_DWORD *)&v119[52] && !*(_QWORD *)&v119[64] )
  {
    v111 = 0LL;
    v121 = 0LL;
    if ( !(unsigned int)AllocateAndPopulateHDRMetadataFromDisplay(
                          (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v119,
                          &v121,
                          (enum _D3DDDI_HDR_METADATA_TYPE *)&v111,
                          (unsigned int *)&v111 + 1) )
    {
      v18 = v121;
      *(_QWORD *)&v119[64] = v121;
      v17 = v111;
      *(_QWORD *)&v119[52] = v111;
      v19 = HIDWORD(v111);
      *(_DWORD *)&v119[24] |= 0x80u;
      goto LABEL_22;
    }
    v18 = *(unsigned __int8 **)&v119[64];
    v17 = *(_DWORD *)&v119[52];
  }
  v19 = *(_DWORD *)&v119[56];
LABEL_22:
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      if ( !v19 || v19 == 28 )
      {
        if ( v18 )
        {
          if ( v19 )
          {
            goto LABEL_25;
          }
        }
        else if ( !v19 )
        {
          goto LABEL_25;
        }
      }
      v101 = -1073741811;
      WdLogSingleEntry2(2LL, v19, -1073741811LL);
      v70 = v101;
      v71 = *(unsigned int *)&v119[56];
      v72 = L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10, returning 0x%I64x";
    }
    else if ( v17 == 2 )
    {
      if ( !v19 || v19 == 72 )
      {
        if ( v18 )
        {
          if ( v19 )
          {
            goto LABEL_25;
          }
        }
        else if ( !v19 )
        {
          goto LABEL_25;
        }
      }
      v101 = -1073741811;
      WdLogSingleEntry2(2LL, v19, -1073741811LL);
      v70 = v101;
      v71 = *(unsigned int *)&v119[56];
      v72 = L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10PLUS, returning 0x%I64x";
    }
    else
    {
      v101 = -1073741811;
      WdLogSingleEntry2(2LL, v17, -1073741811LL);
      v70 = v101;
      v71 = *(int *)&v119[52];
      v72 = L"Invalid HDR metadata type 0x%I64x specified, returning 0x%I64x";
    }
    goto LABEL_87;
  }
  if ( v19 || v18 )
  {
    v101 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-NULL HDR metadata specified with D3DDDI_HDR_METADATA_TYPE_NONE, returning 0x%I64x",
      v101,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_89;
  }
LABEL_25:
  v120 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109, **(_DWORD **)&v119[8], v11, &v120, 0, 1);
  v22 = v120;
  if ( !v120 )
  {
    v101 = -1073741811;
    v73 = **(_DWORD **)&v119[8];
    v74 = PsGetCurrentProcess(v21, v20);
    WdLogSingleEntry3(3LL, v101, v74, v73);
    v64 = v101;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
LABEL_92:
    DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
    if ( (qword_1C013F870 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
LABEL_82:
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v66, v102);
        }
        return v64;
      }
LABEL_81:
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v65,
        v66,
        0,
        v104[4],
        v104[5],
        1,
        v104[6],
        v104[7],
        v104[12],
        *v105);
      goto LABEL_82;
    }
    return v64;
  }
  v23 = *((_QWORD *)v120 + 2);
  v24 = *(_KEVENT **)(v23 + 16);
  if ( ((__int64)v24->Header.WaitListHead.Blink[174].Blink & 8) == 0 )
  {
    if ( (*((_DWORD *)v120 + 101) & 8) != 0 )
    {
      WdLogSingleEntry1(3LL, 2974LL);
      goto LABEL_123;
    }
    v112 = *((_QWORD *)v120 + 2);
    v113 = 0;
    if ( !v23 )
    {
LABEL_33:
      v26 = *(_DWORD *)&v119[4];
      Pool2 = 0LL;
      P = 0LL;
      v108 = 0;
      if ( *(_DWORD *)&v119[4] > 4u )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / *(unsigned int *)&v119[4] < 8 )
        {
          goto LABEL_37;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * *(unsigned int *)&v119[4], 'KgxD');
        P = Pool2;
      }
      else
      {
        Pool2 = v107;
        P = v107;
        if ( *(_DWORD *)&v119[4] )
        {
          memset(v107, 0, 8LL * *(unsigned int *)&v119[4]);
          Pool2 = P;
        }
      }
      v108 = v26;
LABEL_37:
      if ( !Pool2 )
      {
        WdLogSingleEntry1(3LL, 2984LL);
        if ( P != v107 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v108 = 0;
        if ( v23 )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v112);
        }
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
        DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
        if ( (qword_1C013F870 & 2) == 0 )
        {
          return 3221225495LL;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqdqqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v80,
            v82,
            0,
            v104[4],
            v104[5],
            1,
            v104[6],
            v104[7],
            v104[12],
            *v105);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return 3221225495LL;
        }
        goto LABEL_172;
      }
      *Pool2 = v22;
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v128, v11);
      v28 = 1;
      if ( *(_DWORD *)&v119[4] <= 1u )
      {
LABEL_39:
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v128);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
          (__int64)v126,
          P,
          v108,
          v29,
          1);
        if ( !v127 )
        {
          v30 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL) + 16LL);
          v123 = (struct DXGADAPTER *)v30;
          _InterlockedIncrement64(v30 + 3);
          v122 = -1LL;
          v31 = v30 + 17;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)v31, 0);
          _InterlockedIncrement((volatile signed __int32 *)v31 + 4);
          v124 = 1;
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v129, *((_QWORD *)v22 + 2), 1, v32, 0);
          if ( !v137 || (COREACCESS::AcquireShared((COREACCESS *)v134, 0LL), *(_DWORD *)(v135 + 200) == 1) )
          {
            if ( v132 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v130, 0LL, 0LL);
            }
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v131 + 23) )
            {
              if ( !KeReadStateEvent((PRKEVENT)v131 + 2) )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v34, &EventBlockThread, v35, 72);
                }
                KeWaitForSingleObject((char *)v131 + 48, Executive, 0, 0, 0LL);
              }
              DXGADAPTER::AcquireCoreResourceShared(v131, 0LL);
            }
            v133 = 0LL;
            v132 = 1;
            v36 = *(unsigned int *)(v136 + 608);
            if ( (_DWORD)v36 == 1 )
            {
              v37 = 0;
            }
            else
            {
              COREACCESS::Release((COREACCESS *)v130);
              if ( v137 )
              {
                COREACCESS::Release((COREACCESS *)v134);
              }
              v37 = -1073741130;
            }
          }
          else
          {
            COREACCESS::Release((COREACCESS *)v134);
            v37 = -1073741130;
          }
          v101 = v37;
          if ( v37 < 0 )
          {
            v90 = PsGetCurrentProcess(v36, v33);
            WdLogSingleEntry2(3LL, v101, v90);
            v64 = v101;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v122);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
            if ( P != v107 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v108 = 0;
            if ( !v23 )
            {
              goto LABEL_91;
            }
LABEL_90:
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v112);
LABEL_91:
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
            goto LABEL_92;
          }
          v38 = (DXGDEVICE **)v120;
          v39 = (const struct DXGDEVICE *)*((_QWORD *)v120 + 2);
          v40 = *((_QWORD *)v39 + 235);
          if ( !v40 )
          {
            v101 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
              v101,
              0LL,
              0LL,
              0LL,
              0LL);
            v64 = v101;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v122);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
            v91 = P;
            if ( P != v107 && P )
            {
              goto LABEL_201;
            }
            goto LABEL_202;
          }
          if ( (*((_DWORD *)v11 + 106) & 4) == 0
            && !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(DXGADAPTER ***)(v40 + 2920), v39, *(unsigned int *)&v119[16]) )
          {
            v101 = -1073741790;
            v94 = PsGetCurrentProcess(v93, v92);
            WdLogSingleEntry2(2LL, v101, v94);
            v97 = PsGetCurrentProcess(v96, v95);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
              v101,
              v97,
              0LL,
              0LL,
              0LL);
            v64 = v101;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v122);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
            v91 = P;
            if ( P != v107 && P )
            {
LABEL_201:
              ExFreePoolWithTag(v91, 0);
            }
LABEL_202:
            P = 0LL;
            v108 = 0;
            if ( !v23 )
            {
              goto LABEL_91;
            }
            goto LABEL_90;
          }
          v101 = DXGCONTEXT::PresentMultiPlaneOverlay3(
                   (DXGCONTEXT *)v38,
                   (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v119,
                   (struct COREDEVICEACCESS *)v129,
                   (struct DXGCONTEXT **)P);
          if ( v101 == -1071775482 )
          {
            DXGDEVICE::CloseInternalCddPrimaryHandle(v38[2], (struct COREDEVICEACCESS *)v129);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
          v41 = (unsigned __int64 *)((char *)v123 + 136);
          _InterlockedDecrement((volatile signed __int32 *)v123 + 38);
          ExReleasePushLockSharedEx(v41, 0);
          KeLeaveCriticalRegion();
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v123 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v123 + 2), v123);
          }
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
          v43 = P;
          if ( P != v107 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v108 = 0;
          if ( v23 && v113 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
            KeLeaveCriticalRegion();
          }
          v44 = PsGetCurrentProcess(v43, v42);
          v45 = PsGetProcessDxgProcess(v44);
          v46 = (struct DXGPROCESS *)v45;
          if ( !v45 || (*(_DWORD *)(v45 + 424) & 0x80) != 0 )
          {
            v98 = DXGTHREAD::GetCurrent();
            if ( v98 )
            {
              v47 = (struct DXGPROCESS *)*((_QWORD *)v98 + 3);
              if ( v47 )
              {
                goto LABEL_62;
              }
            }
            else
            {
              v99 = KeGetCurrentThread();
              v100 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
              v47 = DXGGLOBAL::SearchDxgThreadList(v100, v99);
              if ( v47 )
              {
                goto LABEL_62;
              }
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
            }
          }
          v47 = v46;
LABEL_62:
          v48 = *((_QWORD *)v47 + 8);
          for ( i = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v48 + 104), (PKSPIN_LOCK)(v48 + 120));
                i;
                i = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v48 + 104), (PKSPIN_LOCK)(v48 + 120)) )
          {
            ((void (__fastcall *)(_LIST_ENTRY *))i[1].Flink)(i[1].Blink);
            operator delete(i);
          }
          v50 = v101;
          if ( v109 && !v110 )
          {
            DXGCONTEXT::ReleaseReference(v109);
          }
          operator delete(v114[0]);
          operator delete(v114[1]);
          operator delete(v115[0]);
          v51 = v115[1];
          if ( v115[1] && v118 )
          {
            v52 = (void **)v115[1];
            v53 = v118;
            do
            {
              operator delete(*v52++);
              --v53;
            }
            while ( v53 );
          }
          operator delete(v51);
          operator delete(v116[0]);
          operator delete(v116[1]);
          operator delete(v117[0]);
          operator delete(v117[1]);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
          if ( (qword_1C013F870 & 2) != 0 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0qqqqdqqq_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                v54,
                v55,
                0,
                v104[4],
                v104[5],
                1,
                v104[6],
                v104[7],
                v104[12],
                *v105);
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v55, v102);
            }
          }
          return v50;
        }
        if ( v126[0] )
        {
          WdLogSingleEntry1(3LL, 3040LL);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
          if ( P != v107 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v108 = 0;
          if ( v23 )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v112);
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
          DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
          if ( (qword_1C013F870 & 2) == 0 )
          {
            return 3221225485LL;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qqqqdqqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v89,
              v77,
              0,
              v104[4],
              v104[5],
              1,
              v104[6],
              v104[7],
              v104[12],
              *v105);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
          {
            return 3221225485LL;
          }
          goto LABEL_183;
        }
        WdLogSingleEntry1(3LL, 3035LL);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v126);
        if ( P != v107 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v108 = 0;
        if ( v23 )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v112);
        }
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
        DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
        if ( (qword_1C013F870 & 2) == 0 )
        {
          return 3221225495LL;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqdqqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v88,
            v82,
            0,
            v104[4],
            v104[5],
            1,
            v104[6],
            v104[7],
            v104[12],
            *v105);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return 3221225495LL;
        }
LABEL_172:
        McTemplateK0q_EtwWriteTransfer(v81, &EventProfilerExit, v82, v102);
        return 3221225495LL;
      }
      while ( 1 )
      {
        v83 = (*(_DWORD *)(*(_QWORD *)&v119[8] + 4LL * v28) >> 6) & 0xFFFFFF;
        if ( v83 < *((_DWORD *)v11 + 74) )
        {
          v84 = *((_QWORD *)v11 + 35) + 16LL * v83;
          if ( ((*(_DWORD *)(*(_QWORD *)&v119[8] + 4LL * v28) >> 25) & 0x60) == (*(_BYTE *)(v84 + 8) & 0x60)
            && (*(_DWORD *)(v84 + 8) & 0x2000) == 0 )
          {
            v85 = *(_DWORD *)(v84 + 8) & 0x1F;
            if ( v85 )
            {
              if ( v85 == 7 )
              {
                v86 = *(_QWORD *)v84;
                goto LABEL_151;
              }
              WdLogSingleEntry1(2LL, 316LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                316LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        v86 = 0LL;
LABEL_151:
        *((_QWORD *)P + v28) = v86;
        v87 = *((_QWORD *)P + v28);
        if ( !v87 || (*(_DWORD *)(v87 + 404) & 8) != 0 || *(_QWORD *)(v87 + 16) != *((_QWORD *)v22 + 2) )
        {
          WdLogSingleEntry4(2LL, (__int64)v22, *(unsigned int *)(*(_QWORD *)&v119[8] + 4LL * v28), v28, -1073741811LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v22,
            *(unsigned int *)(*(_QWORD *)&v119[8] + 4LL * v28),
            v28,
            -1073741811LL,
            0LL);
          DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v128);
          if ( P != v107 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v108 = 0;
          if ( v23 )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v112);
          }
LABEL_123:
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
          DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
          if ( (qword_1C013F870 & 2) == 0 )
          {
            return 3221225485LL;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
LABEL_119:
            McTemplateK0qqqqdqqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v75,
              v77,
              0,
              v104[4],
              v104[5],
              1,
              v104[6],
              v104[7],
              v104[12],
              *v105);
          }
LABEL_120:
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
          {
            return 3221225485LL;
          }
LABEL_183:
          McTemplateK0q_EtwWriteTransfer(v76, &EventProfilerExit, v77, v102);
          return 3221225485LL;
        }
        if ( ++v28 >= *(_DWORD *)&v119[4] )
        {
          goto LABEL_39;
        }
      }
    }
    if ( *(_DWORD *)(v23 + 464) == 2 )
    {
      v25 = v24 + 5;
      if ( KeReadStateEvent(v24 + 5) )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v25 = v24 + 4;
      if ( KeReadStateEvent(v24 + 4) )
      {
LABEL_31:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v78, &EventBlockThread, v79, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
        }
        v113 = 1;
        goto LABEL_33;
      }
    }
    KeWaitForSingleObject(v25, Executive, 0, 0, 0LL);
    goto LABEL_31;
  }
  WdLogSingleEntry1(2LL, (unsigned int)**(_DWORD **)&v119[8]);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Present is not supported on MCDM adapter context 0x%I64x",
    (unsigned int)**(_DWORD **)&v119[8],
    0LL,
    0LL,
    0LL,
    0LL);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v109);
  DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v114);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v102);
  if ( (qword_1C013F870 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      goto LABEL_119;
    }
    goto LABEL_120;
  }
  return 3221225485LL;
}
