/*
 * XREFs of DxgkPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXJ_N@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkPresent(char *Src)
{
  bool v2; // r15
  struct DXGGLOBAL *Global; // rax
  struct DXGCONTEXT *v4; // rax
  struct DXGCONTEXT *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v12; // rdx
  struct DXGPROCESS *v13; // r14
  __int64 v14; // rcx
  struct DXGPROCESS *v15; // rdi
  const void *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGCONTEXT *v19; // r14
  __int64 v20; // r13
  _KEVENT *v21; // rdx
  _KEVENT *v22; // rdi
  unsigned int v23; // edi
  __int64 v24; // rdi
  _QWORD *Pool2; // rcx
  _QWORD *v26; // r15
  unsigned int v27; // edi
  __int64 v28; // r9
  __int64 v29; // r15
  int v30; // eax
  int v31; // edi
  int v32; // ecx
  struct DXGADAPTER *v33; // r8
  struct DXGADAPTER *v34; // rdi
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r14
  PVOID v39; // rdi
  __int64 v40; // rax
  int v41; // edx
  unsigned int v42; // eax
  __int64 v43; // rax
  int v44; // r8d
  int v45; // edx
  bool v46; // al
  int v47; // ecx
  int v48; // r8d
  unsigned int v49; // eax
  int v50; // edx
  __int64 v51; // rcx
  unsigned __int64 *v52; // rcx
  CSERIALIZEDWORKQUEUE ****v53; // rdx
  _BYTE *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  struct DXGGLOBAL *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  struct DXGPROCESS *v62; // rdi
  struct DXGPROCESS *v63; // rax
  __int64 v64; // rbx
  PLIST_ENTRY i; // rdi
  DXGPRESENT *v67; // rax
  __int64 v68; // rax
  DXGPRESENT *v69; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  struct DXGGLOBAL *v79; // rax
  __int64 v80; // r8
  struct DXGGLOBAL *v81; // rax
  __int64 v82; // rcx
  struct DXGCONTEXT *v83; // rdx
  unsigned int v84; // edi
  __int64 v85; // rax
  __int64 v86; // rdx
  unsigned int v87; // edi
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r8
  struct DXGGLOBAL *v91; // rax
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  struct DXGGLOBAL *v96; // rax
  __int64 v97; // r9
  unsigned int v98; // ecx
  __int64 v99; // r8
  unsigned int v100; // ecx
  int v101; // ecx
  __int64 v102; // rdx
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r9
  __int64 v107; // rdx
  struct DXGPROCESS *v108; // rdi
  __int64 v109; // rcx
  __int64 v110; // r8
  struct DXGGLOBAL *v111; // rax
  __int64 v112; // rdx
  _EX_RUNDOWN_REF *v113; // r14
  __int64 v114; // rcx
  __int64 v115; // r8
  struct DXGGLOBAL *v116; // rax
  struct DXGTHREAD *v117; // rax
  struct _ETHREAD *v118; // rbx
  KSPIN_LOCK *v119; // rax
  int v120; // [rsp+60h] [rbp-268h] BYREF
  __int64 v121; // [rsp+68h] [rbp-260h]
  __int64 v122; // [rsp+70h] [rbp-258h]
  int *v123; // [rsp+78h] [rbp-250h]
  char v124; // [rsp+80h] [rbp-248h]
  int AllocationInfo; // [rsp+88h] [rbp-240h] BYREF
  PVOID P; // [rsp+90h] [rbp-238h]
  _BYTE v127[32]; // [rsp+98h] [rbp-230h] BYREF
  unsigned int v128; // [rsp+B8h] [rbp-210h]
  DXGCONTEXT *v129; // [rsp+C0h] [rbp-208h] BYREF
  char v130; // [rsp+C8h] [rbp-200h]
  __int64 v131; // [rsp+D0h] [rbp-1F8h] BYREF
  int v132; // [rsp+D8h] [rbp-1F0h]
  struct DXGPROCESS *v133; // [rsp+E0h] [rbp-1E8h]
  struct DXGCONTEXT *v134; // [rsp+E8h] [rbp-1E0h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-1D8h] BYREF
  struct DXGADAPTER *v136; // [rsp+F8h] [rbp-1D0h]
  char v137; // [rsp+100h] [rbp-1C8h]
  struct DXGPROCESS *v138; // [rsp+108h] [rbp-1C0h]
  __int64 v139; // [rsp+110h] [rbp-1B8h]
  struct DXGCONTEXT *v140[2]; // [rsp+118h] [rbp-1B0h] BYREF
  _QWORD v141[6]; // [rsp+128h] [rbp-1A0h] BYREF
  char v142; // [rsp+158h] [rbp-170h]
  char *v143; // [rsp+160h] [rbp-168h]
  __int64 v144; // [rsp+168h] [rbp-160h]
  _QWORD v145[2]; // [rsp+170h] [rbp-158h] BYREF
  _BYTE v146[16]; // [rsp+180h] [rbp-148h] BYREF
  _BYTE v147[32]; // [rsp+190h] [rbp-138h] BYREF
  char v148[64]; // [rsp+1B0h] [rbp-118h] BYREF
  char v149[8]; // [rsp+1F0h] [rbp-D8h] BYREF
  _BYTE v150[16]; // [rsp+1F8h] [rbp-D0h] BYREF
  DXGADAPTER *v151; // [rsp+208h] [rbp-C0h]
  char v152; // [rsp+210h] [rbp-B8h]
  __int64 v153; // [rsp+218h] [rbp-B0h]
  _BYTE v154[16]; // [rsp+238h] [rbp-90h] BYREF
  __int64 v155; // [rsp+248h] [rbp-80h]
  __int64 v156; // [rsp+278h] [rbp-50h]
  char v157; // [rsp+280h] [rbp-48h]

  v143 = Src;
  AllocationInfo = -1073741811;
  v2 = (unsigned __int8)PsGetCurrentThreadPreviousMode(Src) == 1;
  Global = DXGGLOBAL::GetGlobal();
  v4 = (struct DXGCONTEXT *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = v4;
  v140[1] = v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for present parameters. Returing 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  memset(v4, 0, 0x5F8uLL);
  if ( bTracingEnabled )
  {
    v7 = (__int64)v5;
  }
  else
  {
    v7 = 0LL;
  }
  v121 = 0LL;
  v120 = 2020;
  v123 = &AllocationInfo;
  v124 = 0;
  v122 = v7;
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)&AllocationInfo, &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v120, 2020);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v13 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v14 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
      goto LABEL_7;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    v72 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::SearchDxgThreadList(v72, CurrentThread);
    v133 = v15;
    if ( v15 )
    {
      goto LABEL_8;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v15 = v13;
    v133 = v13;
    goto LABEL_8;
  }
  v15 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  v133 = v15;
  if ( !v15 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v138 = v15;
  if ( !v15 )
  {
    v73 = PsGetCurrentProcess(v14, v12);
    WdLogSingleEntry2(2LL, -1073741811LL, v73);
    v76 = PsGetCurrentProcess(v75, v74);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v76,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v77,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v77,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) == 0 )
    {
      goto LABEL_122;
    }
    v78 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_122;
    }
    goto LABEL_121;
  }
  v16 = Src;
  if ( v2 )
  {
    if ( (unsigned __int64)Src >= MmUserProbeAddress )
    {
      v16 = (const void *)MmUserProbeAddress;
    }
    memmove(v5, v16, 0x5D8uLL);
  }
  else
  {
    memmove(v5, Src, 0x5D8uLL);
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v15 + 11) + 400LL))() && (*((_DWORD *)v5 + 22) & 0x8000) == 0 )
  {
    AllocationInfo = -1071775738;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v80,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v80,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v80, v120);
    }
    v81 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v81 + 1136), v5);
    return 3223191558LL;
  }
  if ( (*((_DWORD *)v5 + 22) & 0x10000000) != 0 )
  {
    v140[0] = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v146, *(_DWORD *)v5, v15, v140, 0, 1);
    v83 = v140[0];
    if ( v140[0] )
    {
      *(_DWORD *)v5 = *((_DWORD *)v5 + 362);
      AllocationInfo = PreIndirectPresentReadAllocationInfo(
                         v15,
                         *((ADAPTER_RENDER ***)v83 + 2),
                         *((_DWORD *)v5 + 5),
                         (struct DXGCONTEXT *)((char *)v5 + 1516));
      if ( AllocationInfo < 0 )
      {
        WdLogSingleEntry1(3LL, *((unsigned int *)v5 + 5));
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v146);
      goto LABEL_16;
    }
    v84 = *((_DWORD *)v5 + 362);
    v85 = PsGetCurrentProcess(v82, 0LL);
    WdLogSingleEntry3(3LL, -1073741811LL, v85, v84);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v146);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    v86 = v122;
    if ( v124 )
    {
      goto LABEL_143;
    }
    if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      goto LABEL_139;
    }
LABEL_140:
    if ( (qword_1C013F870 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
LABEL_122:
      v79 = DXGGLOBAL::GetGlobal();
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v79 + 1136), v5);
      return 3221225485LL;
    }
LABEL_121:
    McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v77, v120);
    goto LABEL_122;
  }
LABEL_16:
  v134 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129, *(_DWORD *)v5, v15, &v134, 0, 1);
  v19 = v134;
  if ( !v134 )
  {
    v87 = *(_DWORD *)v5;
    v88 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry3(3LL, -1073741811LL, v88, v87);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    v86 = v122;
    if ( v124 )
    {
      goto LABEL_143;
    }
    goto LABEL_150;
  }
  if ( *((_BYTE *)v134 + 442) && *((_DWORD *)v5 + 23) )
  {
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v90,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v90,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v89, &EventProfilerExit, v90, v120);
    }
    v91 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v91 + 1136), v5);
    return 3221225474LL;
  }
  if ( (*((_DWORD *)v134 + 101) & 8) != 0 )
  {
    WdLogSingleEntry1(3LL, 1384LL);
    goto LABEL_166;
  }
  v20 = *((_QWORD *)v134 + 2);
  v21 = *(_KEVENT **)(v20 + 16);
  if ( ((__int64)v21->Header.WaitListHead.Blink[174].Blink & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)v5);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      *(unsigned int *)v5,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_166;
  }
  v144 = *((_QWORD *)v134 + 2);
  v131 = v20;
  v132 = 0;
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 464) == 2 )
    {
      v22 = v21 + 5;
      if ( KeReadStateEvent(v21 + 5) )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v22 = v21 + 4;
      if ( KeReadStateEvent(v21 + 4) )
      {
LABEL_23:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v92, &EventBlockThread, v93, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
        }
        v132 = 1;
        goto LABEL_25;
      }
    }
    KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
    goto LABEL_23;
  }
LABEL_25:
  v23 = *((_DWORD *)v5 + 23);
  if ( v23 > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
    goto LABEL_177;
  }
  v24 = v23 + 1;
  Pool2 = 0LL;
  P = 0LL;
  v128 = 0;
  if ( (unsigned int)v24 <= 4 )
  {
    Pool2 = v127;
    P = v127;
    if ( (_DWORD)v24 )
    {
      memset(v127, 0, 8LL * (unsigned int)v24);
      Pool2 = P;
    }
    goto LABEL_29;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v24 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v24, 'KgxD');
    P = Pool2;
LABEL_29:
    v128 = v24;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry1(3LL, 1416LL);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v95,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v95,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_196;
    }
LABEL_195:
    McTemplateK0q_EtwWriteTransfer(v94, &EventProfilerExit, v95, v120);
LABEL_196:
    v96 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v96 + 1136), v5);
    return 3221225495LL;
  }
  *Pool2 = v19;
  v26 = P;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v147, v133);
  v27 = 0;
  if ( *((_DWORD *)v5 + 23) )
  {
    do
    {
      v97 = v27;
      v139 = v27;
      v98 = (*((_DWORD *)v5 + v27 + 24) >> 6) & 0xFFFFFF;
      if ( v98 < *((_DWORD *)v133 + 74) )
      {
        v99 = *((_QWORD *)v133 + 35) + 16LL * v98;
        v100 = *(_DWORD *)(v99 + 8);
        if ( *((_DWORD *)v5 + v27 + 24) >> 30 == ((v100 >> 5) & 3) && (v100 & 0x2000) == 0 )
        {
          v101 = v100 & 0x1F;
          if ( v101 )
          {
            if ( v101 == 7 )
            {
              v102 = *(_QWORD *)v99;
              goto LABEL_204;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v97 = v27;
          }
        }
      }
      v102 = 0LL;
LABEL_204:
      v103 = v27 + 1;
      *((_QWORD *)P + v103) = v102;
      v104 = *((_QWORD *)P + v103);
      if ( !v104 || (*(_DWORD *)(v104 + 404) & 8) != 0 || (v105 = *((_QWORD *)v19 + 2), *(_QWORD *)(v104 + 16) != v105) )
      {
        WdLogSingleEntry4(2LL, (__int64)v19, *((unsigned int *)v5 + v97 + 24), v97, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v19,
          *((unsigned int *)v5 + v139 + 24),
          v139,
          -1073741811LL,
          0LL);
LABEL_215:
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v147);
LABEL_218:
        if ( P != v127 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v128 = 0;
LABEL_177:
        if ( v20 )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
        }
LABEL_166:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
        v86 = v122;
        if ( v124 )
        {
LABEL_143:
          if ( v86 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qqxxqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v86,
              v77,
              *(_DWORD *)v86,
              *(_DWORD *)(v86 + 56),
              *(_QWORD *)(v86 + 80),
              *(_QWORD *)(v86 + 88),
              *(_DWORD *)(v86 + 1096),
              *v123);
          }
          goto LABEL_140;
        }
LABEL_150:
        if ( !v86 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
        {
          goto LABEL_140;
        }
LABEL_139:
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v86,
          v77,
          *(_DWORD *)v86,
          *(_QWORD *)(v86 + 8),
          *(_DWORD *)(v86 + 16),
          *(_DWORD *)(v86 + 84),
          *(_DWORD *)(v86 + 88),
          *v123,
          *(_DWORD *)(v86 + 20),
          *(_DWORD *)(v86 + 24));
        goto LABEL_140;
      }
      if ( v27
        && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v105 + 16) + 16LL))
        && *(_DWORD *)(v26[v106] + 400LL) <= *(_DWORD *)(v26[v27 - 1] + 400LL) )
      {
        WdLogSingleEntry1(2LL, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Context physical adapters must be in the increasing adapter ordinal order, returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_215;
      }
      v27 = v103;
    }
    while ( (unsigned int)v103 < *((_DWORD *)v5 + 23) );
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v147);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v141,
    P,
    v128,
    v28,
    1);
  if ( v142 )
  {
    if ( v141[0] )
    {
      WdLogSingleEntry1(3LL, 1486LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
      goto LABEL_218;
    }
    WdLogSingleEntry1(3LL, 1481LL);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    v107 = v122;
    if ( !v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        goto LABEL_230;
      }
      goto LABEL_231;
    }
LABEL_234:
    if ( v107 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v107,
        v95,
        *(_DWORD *)v107,
        *(_DWORD *)(v107 + 56),
        *(_QWORD *)(v107 + 80),
        *(_QWORD *)(v107 + 88),
        *(_DWORD *)(v107 + 1096),
        *v123);
    }
    goto LABEL_231;
  }
  *((_QWORD *)v5 + 187) = P;
  *((_BYTE *)v5 + 1512) = 1;
  v29 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 1880LL);
  v30 = *((_DWORD *)v5 + 22);
  if ( (v30 & 0x8000) != 0 )
  {
    if ( (v30 & 0x400000) != 0 || *((_QWORD *)v5 + 180) )
    {
      WdLogSingleEntry4(2LL, -1073741811LL, (__int64)v19, *((unsigned int *)v5 + 22), *((_QWORD *)v5 + 180));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
        -1073741811LL,
        (__int64)v19,
        *((unsigned int *)v5 + 22),
        *((_QWORD *)v5 + 180),
        0LL);
      v31 = -1073741811;
    }
    else
    {
      v31 = 0;
    }
  }
  else
  {
    v67 = (DXGPRESENT *)*((_QWORD *)v19 + 19);
    if ( v67
      || ((v69 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL)) == 0LL
        ? (v67 = 0LL)
        : (v67 = DXGPRESENT::DXGPRESENT(v69, *(_DWORD *)(*((_QWORD *)v19 + 2) + 1888LL))),
          (*((_QWORD *)v19 + 19) = v67) != 0LL) )
    {
      *((_BYTE *)v19 + 443) = 1;
      v31 = DXGPRESENT::CopyPresentArgs(v67, v19, (struct _D3DKMT_PRESENT *)v5);
    }
    else
    {
      v108 = v133;
      WdLogSingleEntry4(
        6LL,
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
        (__int64)v133,
        (__int64)v19);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
        (__int64)v108,
        (__int64)v19,
        0LL);
      v31 = -1073741801;
    }
  }
  AllocationInfo = v31;
  if ( v31 < 0 )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v110,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v110,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_254;
    }
    goto LABEL_253;
  }
  v32 = *((_DWORD *)v5 + 22);
  if ( (v32 & 0x10000000) != 0 )
  {
    if ( v29 )
    {
      if ( (*(_DWORD *)(v29 + 436) & 0x100) != 0 )
      {
        goto LABEL_41;
      }
      WdLogSingleEntry1(2LL, 1513LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect Display present can only be used with a indirect display Dod driver",
        1513LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, 1507LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect Display present has to be on a context associated with Dod",
        1507LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_217:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    goto LABEL_218;
  }
  if ( !v29 )
  {
    v33 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(v29 + 436) & 0x100) != 0 && (v32 & 0x18000) == 0 )
  {
    WdLogSingleEntry1(2LL, 1523LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No non-direct display presents can go to indirect display device",
      1523LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_217;
  }
LABEL_41:
  v33 = (struct DXGADAPTER *)v29;
LABEL_42:
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v148, *((const struct _DXGKWIN32KENG_INTERFACE *const *)v133 + 11), v33);
  v136 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v136 + 3);
  v135 = -1LL;
  v34 = v136;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v34 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v34 + 38);
  v137 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v149, *((_QWORD *)v19 + 2), 2, v35, 0);
  if ( !v157 || (COREACCESS::AcquireShared((COREACCESS *)v154, 0LL), *(_DWORD *)(v155 + 200) == 1) )
  {
    if ( v152 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v150, 0LL, 0LL);
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v151 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v151 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 72);
        }
        KeWaitForSingleObject((char *)v151 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v151, 0LL);
    }
    v153 = 0LL;
    v152 = 1;
    if ( *(_DWORD *)(v156 + 608) == 1 )
    {
      v31 = 0;
    }
    else
    {
      COREACCESS::Release((COREACCESS *)v150);
      if ( v157 )
      {
        COREACCESS::Release((COREACCESS *)v154);
      }
      v31 = -1073741130;
    }
  }
  else
  {
    COREACCESS::Release((COREACCESS *)v154);
    v31 = -1073741130;
  }
  AllocationInfo = v31;
  if ( v31 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
    if ( v137 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v135);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    v112 = v122;
    if ( !v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        goto LABEL_279;
      }
      goto LABEL_280;
    }
LABEL_283:
    if ( v112 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v112,
        v110,
        *(_DWORD *)v112,
        *(_DWORD *)(v112 + 56),
        *(_QWORD *)(v112 + 80),
        *(_QWORD *)(v112 + 88),
        *(_DWORD *)(v112 + 1096),
        *v123);
    }
    goto LABEL_280;
  }
  if ( (*((_DWORD *)v5 + 22) & 0x200000) != 0 )
  {
    v113 = (_EX_RUNDOWN_REF *)v134;
    v31 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v135,
            (struct COREDEVICEACCESS *)v149,
            *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v134 + 2) + 16LL) + 16LL),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)v5 + 360),
            *((_QWORD *)v5 + 44),
            (*((_DWORD *)v5 + 22) & 0x10) != 0);
    AllocationInfo = v31;
    if ( v31 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
      if ( v137 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v135);
      }
      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
      if ( P != v127 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v128 = 0;
      if ( v20 )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
      v112 = v122;
      if ( !v124 )
      {
        if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
LABEL_279:
          McTemplateK0qpqqqqpp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v112,
            v110,
            *(_DWORD *)v112,
            *(_QWORD *)(v112 + 8),
            *(_DWORD *)(v112 + 16),
            *(_DWORD *)(v112 + 84),
            *(_DWORD *)(v112 + 88),
            *v123,
            *(_DWORD *)(v112 + 20),
            *(_DWORD *)(v112 + 24));
        }
LABEL_280:
        if ( (qword_1C013F870 & 2) == 0 )
        {
          goto LABEL_254;
        }
        v109 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          goto LABEL_254;
        }
        goto LABEL_253;
      }
      goto LABEL_283;
    }
    v31 = SubmitPresentHistoryToken(
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)v5 + 360),
            (struct COREDEVICEACCESS *)v149,
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v135,
            (struct CWin32kLocks *)v148,
            0,
            0LL,
            v5,
            0LL,
            v113,
            0LL,
            0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
    if ( v137 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v135);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v110,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v110,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_254;
    }
LABEL_253:
    McTemplateK0q_EtwWriteTransfer(v109, &EventProfilerExit, v110, v120);
LABEL_254:
    v111 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v111 + 1136), v5);
    return (unsigned int)v31;
  }
  v38 = *(_QWORD *)(*((_QWORD *)v134 + 2) + 16LL);
  v145[1] = v38;
  v39 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 1424));
  v145[0] = v39;
  if ( v39 )
  {
    v40 = *(_QWORD *)(v38 + 16);
    v41 = *(int *)(v40 + 2552) < 0x2000 ? 1 : *(_DWORD *)(v40 + 288);
    v42 = *(int *)(v40 + 2552) >= 0x2000 || *(_BYTE *)(v40 + 2852)
        ? 8 * v41 + *(_DWORD *)(v40 + 2760) * ((v41 << 6) + ((8 * v41 + 231) & 0xFFFFFFF8)) + 616
        : 1304;
    memset(v39, 0, v42);
    v43 = *(_QWORD *)(v38 + 16);
    v44 = *(int *)(v43 + 2552) < 0x2000 ? 1 : *(_DWORD *)(v43 + 288);
    v45 = *(_DWORD *)(v43 + 2760);
    v46 = *(int *)(v43 + 2552) >= 0x2000 || *(_BYTE *)(v43 + 2852);
    *((_BYTE *)v39 + 356) = v46;
    if ( v46 )
    {
      *((_DWORD *)v39 + 151) = v45;
      *((_DWORD *)v39 + 152) = v44;
      v47 = 8 * v44;
      v48 = v44 << 6;
      *((_DWORD *)v39 + 153) = v45 * (v48 + ((v47 + 231) & 0xFFFFFFF8)) + 16;
      v49 = v45 * (v48 + ((v47 + 231) & 0xFFFFFFF8)) + 616;
      *((_DWORD *)v39 + 138) = v49;
      *((_DWORD *)v39 + 139) = v47 + v49;
    }
  }
  if ( !v39 )
  {
    WdLogSingleEntry1(6LL, 1578LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      1578LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v145);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
    if ( v137 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v135);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    v107 = v122;
    if ( !v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
LABEL_230:
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v107,
          v95,
          *(_DWORD *)v107,
          *(_QWORD *)(v107 + 8),
          *(_DWORD *)(v107 + 16),
          *(_DWORD *)(v107 + 84),
          *(_DWORD *)(v107 + 88),
          *v123,
          *(_DWORD *)(v107 + 20),
          *(_DWORD *)(v107 + 24));
      }
LABEL_231:
      if ( (qword_1C013F870 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        goto LABEL_196;
      }
      goto LABEL_195;
    }
    goto LABEL_234;
  }
  v50 = DXGCONTEXT::Present(
          v134,
          v5,
          (struct COREDEVICEACCESS *)v149,
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v135,
          (struct CWin32kLocks *)v148,
          (struct DXGCONTEXT **)P,
          (struct VIDSCH_SUBMIT_DATA_BASE *)v39);
  AllocationInfo = v50;
  if ( v50 != -1071775482 )
  {
LABEL_65:
    if ( v29 )
    {
      v51 = *(_QWORD *)(v29 + 2920);
      if ( v51 )
      {
        if ( (*((_DWORD *)v5 + 22) & 4) != 0 )
        {
          v68 = *((unsigned int *)v5 + 4);
          if ( (unsigned int)v68 < *(_DWORD *)(v51 + 96) )
          {
            DISPLAY_SOURCE::RecordPresentDiagHistory(
              (DISPLAY_SOURCE *)(*(_QWORD *)(v51 + 128) + 4000 * v68),
              v50,
              (*((_DWORD *)v133 + 106) & 4) != 0);
          }
        }
      }
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 1424), v39);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
    if ( v137 )
    {
      v137 = 0;
      v52 = (unsigned __int64 *)((char *)v136 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v136 + 38);
      ExReleasePushLockSharedEx(v52, 0);
      KeLeaveCriticalRegion();
      v53 = (CSERIALIZEDWORKQUEUE ****)v136;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v136 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(v53[2], (struct DXGADAPTER *)v53);
      }
    }
    if ( AllocationInfo >= 0 )
    {
      v54 = v143 + 1488;
      if ( (unsigned __int64)(v143 + 1488) >= MmUserProbeAddress )
      {
        v54 = (_BYTE *)MmUserProbeAddress;
      }
      *v54 = *((_BYTE *)v5 + 1512);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
    if ( P != v127 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v128 = 0;
    if ( v20 && v132 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v129 && !v130 )
    {
      DXGCONTEXT::ReleaseReference(v129);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
    if ( v124 )
    {
      if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v56,
          *(_DWORD *)v122,
          *(_DWORD *)(v122 + 56),
          *(_QWORD *)(v122 + 80),
          *(_QWORD *)(v122 + 88),
          *(_DWORD *)(v122 + 1096),
          *v123);
      }
    }
    else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v56,
        *(_DWORD *)v122,
        *(_QWORD *)(v122 + 8),
        *(_DWORD *)(v122 + 16),
        *(_DWORD *)(v122 + 84),
        *(_DWORD *)(v122 + 88),
        *v123,
        *(_DWORD *)(v122 + 20),
        *(_DWORD *)(v122 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v120);
    }
    v57 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v57 + 1136), v5);
    v60 = PsGetCurrentProcess(v59, v58);
    v61 = PsGetProcessDxgProcess(v60);
    v62 = (struct DXGPROCESS *)v61;
    if ( !v61 || (*(_DWORD *)(v61 + 424) & 0x80) != 0 )
    {
      v117 = DXGTHREAD::GetCurrent();
      if ( v117 )
      {
        v63 = (struct DXGPROCESS *)*((_QWORD *)v117 + 3);
        if ( v63 )
        {
          goto LABEL_90;
        }
      }
      else
      {
        v118 = KeGetCurrentThread();
        v119 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v63 = DXGGLOBAL::SearchDxgThreadList(v119, v118);
        if ( v63 )
        {
          goto LABEL_90;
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
    v63 = v62;
LABEL_90:
    v64 = *((_QWORD *)v63 + 8);
    for ( i = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v64 + 104), (PKSPIN_LOCK)(v64 + 120));
          i;
          i = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v64 + 104), (PKSPIN_LOCK)(v64 + 120)) )
    {
      ((void (__fastcall *)(_LIST_ENTRY *))i[1].Flink)(i[1].Blink);
      operator delete(i);
    }
    return (unsigned int)AllocationInfo;
  }
  if ( DXGADAPTER::IsCoreResourceSharedOwner(v151)
    || (LODWORD(v139) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v149, 0LL), (int)v139 >= 0) )
  {
    DXGDEVICE::CloseInternalCddPrimaryHandle(*((DXGDEVICE **)v134 + 2), (struct COREDEVICEACCESS *)v149);
    v50 = AllocationInfo;
    goto LABEL_65;
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v145);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v149);
  if ( v137 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v135);
  }
  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v148);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v141);
  if ( P != v127 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v128 = 0;
  if ( v20 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131);
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v129);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v120);
  if ( v124 )
  {
    if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v115,
        *(_DWORD *)v122,
        *(_DWORD *)(v122 + 56),
        *(_QWORD *)(v122 + 80),
        *(_QWORD *)(v122 + 88),
        *(_DWORD *)(v122 + 1096),
        *v123);
    }
  }
  else if ( v122 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v122,
      v115,
      *(_DWORD *)v122,
      *(_QWORD *)(v122 + 8),
      *(_DWORD *)(v122 + 16),
      *(_DWORD *)(v122 + 84),
      *(_DWORD *)(v122 + 88),
      *v123,
      *(_DWORD *)(v122 + 20),
      *(_DWORD *)(v122 + 24));
  }
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v114, &EventProfilerExit, v115, v120);
  }
  v116 = DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v116 + 1136), v5);
  return (unsigned int)v139;
}
