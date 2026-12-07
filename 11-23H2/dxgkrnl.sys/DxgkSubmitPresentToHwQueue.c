/*
 * XREFs of DxgkSubmitPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$PagedPoolZeroedArray@I$03@@QEAA@XZ
 *     ??1?$PagedPoolZeroedArray@PEAVDXGCONTEXT@@$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$03@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE
 *     _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkSubmitPresentToHwQueue(ULONG64 a1)
{
  int v2; // r13d
  struct DXGGLOBAL *Global; // rax
  _DWORD *v4; // rax
  unsigned __int64 v5; // r12
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  const void *v19; // rdx
  __int64 v20; // rbx
  const void **v21; // rax
  const void *v22; // rdx
  void *v23; // rcx
  ULONG64 v24; // r9
  struct DXGPROCESS *v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // ecx
  int v29; // ecx
  __int64 v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rtt
  DXGCONTEXT *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct DXGDEVICE *v36; // rdx
  struct DXGCONTEXT **Pool2; // rcx
  unsigned int v38; // r8d
  unsigned __int64 v39; // rdx
  _DWORD *v40; // rcx
  unsigned int v41; // eax
  int v42; // r9d
  __int64 v43; // r11
  unsigned int v44; // ecx
  int v45; // ecx
  struct DXGHWQUEUE *v46; // rcx
  struct DXGHWQUEUE **v47; // r9
  struct DXGHWQUEUE **v48; // rax
  struct DXGHWQUEUE **v49; // rcx
  struct DXGCONTEXT *v50; // rcx
  int v51; // r9d
  __int64 v52; // r9
  __int64 v53; // rbx
  unsigned int *v54; // rcx
  __int64 v55; // rbx
  unsigned int *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // edx
  __int64 v60; // rbx
  const wchar_t *v61; // r9
  struct DXGADAPTER *v62; // rcx
  __int64 v63; // r9
  __int64 v64; // rcx
  int v65; // eax
  int v66; // ebx
  __int64 v67; // rcx
  __int64 v68; // r8
  _BYTE *v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  struct DXGPROCESS *v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rbx
  __int64 v80; // rcx
  __int64 v81; // r8
  int v82; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 v83; // [rsp+68h] [rbp-2D0h]
  unsigned __int64 v84; // [rsp+70h] [rbp-2C8h]
  int *v85; // [rsp+78h] [rbp-2C0h]
  char v86; // [rsp+80h] [rbp-2B8h]
  int AllocationInfo; // [rsp+88h] [rbp-2B0h] BYREF
  DXGCONTEXT *v88; // [rsp+90h] [rbp-2A8h] BYREF
  struct DXGADAPTER *v89; // [rsp+98h] [rbp-2A0h] BYREF
  unsigned int v90; // [rsp+A0h] [rbp-298h]
  struct DXGDEVICE *v91; // [rsp+A8h] [rbp-290h] BYREF
  _BYTE v92[16]; // [rsp+B0h] [rbp-288h] BYREF
  struct DXGPROCESS *Current; // [rsp+C0h] [rbp-278h]
  _BYTE v94[16]; // [rsp+C8h] [rbp-270h] BYREF
  unsigned __int64 v95; // [rsp+D8h] [rbp-260h]
  struct DXGHWQUEUE **v96[5]; // [rsp+E0h] [rbp-258h] BYREF
  unsigned int v97; // [rsp+108h] [rbp-230h]
  unsigned __int64 v98; // [rsp+110h] [rbp-228h] BYREF
  struct DXGCONTEXT **v99; // [rsp+118h] [rbp-220h] BYREF
  _BYTE v100[32]; // [rsp+120h] [rbp-218h] BYREF
  unsigned int v101; // [rsp+140h] [rbp-1F8h]
  unsigned __int64 v102; // [rsp+148h] [rbp-1F0h]
  struct DXGCONTEXT **v103; // [rsp+150h] [rbp-1E8h]
  char v104[8]; // [rsp+158h] [rbp-1E0h] BYREF
  __int64 v105; // [rsp+160h] [rbp-1D8h]
  char v106; // [rsp+168h] [rbp-1D0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v107[2]; // [rsp+170h] [rbp-1C8h] BYREF
  ULONG64 v108; // [rsp+180h] [rbp-1B8h]
  _QWORD v109[6]; // [rsp+188h] [rbp-1B0h] BYREF
  char v110; // [rsp+1B8h] [rbp-180h]
  _BYTE v111[32]; // [rsp+1C0h] [rbp-178h] BYREF
  _BYTE v112[64]; // [rsp+1E0h] [rbp-158h] BYREF
  _BYTE v113[24]; // [rsp+220h] [rbp-118h] BYREF
  void *v114[3]; // [rsp+238h] [rbp-100h] BYREF
  unsigned int v115; // [rsp+250h] [rbp-E8h]
  _BYTE v116[24]; // [rsp+260h] [rbp-D8h] BYREF
  DXGADAPTER *v117; // [rsp+278h] [rbp-C0h]

  v108 = a1;
  v2 = -1073741811;
  AllocationInfo = -1073741811;
  Global = DXGGLOBAL::GetGlobal();
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = (unsigned __int64)v4;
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
  v98 = v5;
  v83 = 0LL;
  v82 = 2020;
  v85 = &AllocationInfo;
  v86 = 0;
  v84 = v5 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v7, 2020);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v82, 2020);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x, returning 0x%I64x",
      v15,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    v18 = v84;
    if ( !v86 )
    {
      goto LABEL_112;
    }
    if ( v84 )
    {
      goto LABEL_110;
    }
LABEL_115:
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v82);
    }
    goto LABEL_201;
  }
  v114[0] = 0LL;
  v115 = 0;
  v96[0] = 0LL;
  v97 = 0;
  v19 = (const void *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v19 = (const void *)MmUserProbeAddress;
  }
  memmove((void *)v5, v19, 0x5D8uLL);
  v20 = (unsigned int)(*(_DWORD *)(v5 + 92) + 1);
  v90 = v20;
  if ( (unsigned int)(v20 - 1) > 0x40 )
  {
    v79 = v90;
    WdLogSingleEntry1(2LL, v90);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SubmitPresentToHwQueue passed a wrong number of broadcast contexts 0x%d",
      v79,
      0LL,
      0LL,
      0LL,
      0LL);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v84 + 88),
          *(_QWORD *)(v84 + 80),
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v81,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v80, &EventProfilerExit, v81, v82);
    }
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v98);
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements(v114, v20)
    || !PagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,4>::AllocateElements((PVOID *)v96, v20) )
  {
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v84 + 88),
          *(_QWORD *)(v84 + 80),
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v78,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v77, &EventProfilerExit, v78, v82);
    }
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v98);
    return 3221225495LL;
  }
  v102 = 0LL;
  v21 = (const void **)v108;
  if ( v108 >= MmUserProbeAddress )
  {
    v21 = (const void **)MmUserProbeAddress;
  }
  v22 = *v21;
  v102 = (unsigned __int64)v22;
  v23 = v114[0];
  v103 = (struct DXGCONTEXT **)v114[0];
  v95 = (unsigned int)v20;
  v24 = (ULONG64)v22 + 4 * v20;
  if ( v24 < (unsigned __int64)v22 || v24 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v23, v22, 4 * v20);
  v88 = 0LL;
  v25 = Current;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) != 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v113, Current);
    v26 = (*(_DWORD *)(v5 + 1448) >> 6) & 0xFFFFFF;
    if ( v26 < *((_DWORD *)v25 + 74) )
    {
      v27 = *((_QWORD *)v25 + 35);
      v28 = *(_DWORD *)(v27 + 16LL * v26 + 8);
      if ( *(_DWORD *)(v5 + 1448) >> 30 == ((v28 >> 5) & 3) && (v28 & 0x2000) == 0 )
      {
        v29 = v28 & 0x1F;
        if ( v29 )
        {
          if ( v29 == 7 )
          {
            v30 = *(_QWORD *)(v27 + 16LL * v26);
            goto LABEL_28;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v30 = 0LL;
LABEL_28:
    v88 = (DXGCONTEXT *)v30;
    if ( !v30 )
    {
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v113);
      goto LABEL_144;
    }
    _m_prefetchw((const void *)(v30 + 32));
    v31 = *(_QWORD *)(v30 + 32);
    do
    {
      if ( !v31 )
      {
        break;
      }
      v32 = v31;
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v30 + 32), v31 + 1, v31);
    }
    while ( v32 != v31 );
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v113);
    v89 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v91, *(_DWORD *)v5, (struct _KTHREAD **)v25, &v89);
    if ( !v89 )
    {
      if ( v91 && _InterlockedExchangeAdd64((volatile signed __int64 *)v91 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v91 + 2), v91);
      }
      goto LABEL_144;
    }
    AllocationInfo = PreIndirectPresentReadAllocationInfo(
                       v25,
                       (ADAPTER_RENDER **)v89,
                       *(_DWORD *)(v5 + 20),
                       (struct INDIRECT_RESOURCE_INFO *)(v5 + 1516));
    if ( AllocationInfo < 0 )
    {
      WdLogSingleEntry1(3LL, *(unsigned int *)(v5 + 20));
    }
    if ( v91 && _InterlockedExchangeAdd64((volatile signed __int64 *)v91 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v91 + 2), v91);
    }
  }
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92, *(_DWORD *)v114[0], v25, v96[0], 0);
  if ( !*v96[0] )
  {
    WdLogSingleEntry3(2LL, (__int64)v25, *(unsigned int *)v114[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v25,
      *(unsigned int *)v114[0],
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_143;
  }
  *(struct DXGHWQUEUE ***)(v5 + 1504) = v96[0];
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) != 0 )
  {
    v33 = v88;
  }
  else
  {
    v33 = (DXGCONTEXT *)*((_QWORD *)*v96[0] + 2);
  }
  v89 = v33;
  if ( *((_BYTE *)v33 + 442) && *(_DWORD *)(v5 + 92) )
  {
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v35,
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v35,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v82);
    }
    v2 = -1073741822;
LABEL_201:
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v98);
    return (unsigned int)v2;
  }
  v36 = (struct DXGDEVICE *)*((_QWORD *)v33 + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v36 + 2) + 16LL) + 2792LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v33);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      (__int64)v33,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_143;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94, v36);
  Pool2 = 0LL;
  v99 = 0LL;
  v101 = 0;
  if ( v90 <= 4 )
  {
    Pool2 = (struct DXGCONTEXT **)v100;
    v99 = (struct DXGCONTEXT **)v100;
    if ( v90 )
    {
      memset(v100, 0, 8 * v95);
      Pool2 = v99;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v95 < 8 )
    {
      goto LABEL_69;
    }
    Pool2 = (struct DXGCONTEXT **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v95, 'KgxD');
    v99 = Pool2;
  }
  v101 = v90;
LABEL_69:
  if ( !Pool2 )
  {
    WdLogSingleEntry1(3LL, 2381LL);
LABEL_190:
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)&v99);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v76,
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v76,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v76, v82);
    }
    v2 = -1073741801;
    goto LABEL_201;
  }
  *Pool2 = v33;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v111, Current);
  v103 = v99;
  LODWORD(v95) = 0;
  if ( *(_DWORD *)(v5 + 92) )
  {
    v38 = 1;
    LODWORD(v91) = 1;
    while ( 1 )
    {
      v39 = v38;
      v102 = v38;
      if ( v38 >= v115 )
      {
        v40 = v114[0];
        v102 = v38;
      }
      else
      {
        v40 = (char *)v114[0] + 4 * v38;
      }
      v41 = (*v40 >> 6) & 0xFFFFFF;
      v42 = *v40 >> 30;
      if ( v41 >= *((_DWORD *)Current + 74) )
      {
        goto LABEL_82;
      }
      v43 = *((_QWORD *)Current + 35);
      v44 = *(_DWORD *)(v43 + 16LL * v41 + 8);
      if ( v42 != ((v44 >> 5) & 3) )
      {
        goto LABEL_82;
      }
      if ( (v44 & 0x2000) != 0 )
      {
        goto LABEL_82;
      }
      v45 = v44 & 0x1F;
      if ( !v45 )
      {
        goto LABEL_82;
      }
      if ( v45 != 15 )
      {
        break;
      }
      v46 = *(struct DXGHWQUEUE **)(v43 + 16LL * v41);
LABEL_83:
      if ( v38 >= v97 )
      {
        v47 = v96[0];
      }
      else
      {
        v47 = &v96[0][v39];
      }
      *v47 = v46;
      v48 = v96[0];
      v49 = &v96[0][v39];
      if ( v38 >= v97 )
      {
        v49 = v96[0];
      }
      if ( !*v49 )
      {
        if ( v38 >= v115 )
        {
          v54 = (unsigned int *)v114[0];
        }
        else
        {
          v54 = (unsigned int *)((char *)v114[0] + 4 * v39);
        }
        v55 = (unsigned int)(v95 + 1);
        WdLogSingleEntry2(2LL, *v54, v55);
        if ( (unsigned int)v55 >= v115 )
        {
          v56 = (unsigned int *)v114[0];
        }
        else
        {
          v56 = (unsigned int *)((char *)v114[0] + 4 * v55);
        }
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkSubmitPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
          *v56,
          (unsigned int)v55,
          0LL,
          0LL,
          0LL);
LABEL_108:
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v111);
LABEL_142:
        PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)&v99);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94);
LABEL_143:
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
LABEL_144:
        DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
        PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
        PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
        v18 = v84;
        if ( !v86 )
        {
LABEL_112:
          if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
          {
            McTemplateK0qpqqqqpp_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v18,
              v17,
              *(_DWORD *)v18,
              *(_QWORD *)(v18 + 8),
              *(_DWORD *)(v18 + 16),
              *(_DWORD *)(v18 + 84),
              *(_DWORD *)(v18 + 88),
              *v85,
              *(_DWORD *)(v18 + 20),
              *(_DWORD *)(v18 + 24));
          }
          goto LABEL_115;
        }
        if ( !v84 )
        {
          goto LABEL_115;
        }
LABEL_110:
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v18,
            v17,
            *(_DWORD *)v18,
            *(_DWORD *)(v18 + 56),
            *(_QWORD *)(v18 + 80),
            *(_QWORD *)(v18 + 88),
            *(_DWORD *)(v18 + 1096),
            *v85);
        }
        goto LABEL_115;
      }
      if ( v38 < v97 )
      {
        v48 = &v96[0][v39];
      }
      v99[v39] = (struct DXGCONTEXT *)*((_QWORD *)*v48 + 2);
      v50 = v99[v39];
      if ( !v50 || *((_QWORD *)v50 + 2) != *((_QWORD *)v33 + 2) )
      {
        v53 = (unsigned int)v95;
        WdLogSingleEntry4(
          2LL,
          (__int64)v89,
          *(unsigned int *)(v5 + 4LL * (unsigned int)v95 + 96),
          (unsigned int)v95,
          -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v89,
          *(unsigned int *)(v5 + 4 * v53 + 96),
          v53,
          -1073741811LL,
          0LL);
        goto LABEL_108;
      }
      v51 = v95;
      if ( *((_DWORD *)v103[v39] + 100) <= *((_DWORD *)v103[(unsigned int)v95] + 100) )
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
        goto LABEL_108;
      }
      LODWORD(v95) = v95 + 1;
      LODWORD(v91) = ++v38;
      if ( (unsigned int)(v51 + 1) >= *(_DWORD *)(v5 + 92) )
      {
        goto LABEL_96;
      }
    }
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    v39 = v102;
    v38 = (unsigned int)v91;
LABEL_82:
    v46 = 0LL;
    goto LABEL_83;
  }
LABEL_96:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v111);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v109,
    v99,
    v101,
    v52,
    1);
  if ( v110 )
  {
    if ( !v109[0] )
    {
      WdLogSingleEntry1(3LL, 2453LL);
LABEL_189:
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v109);
      goto LABEL_190;
    }
    WdLogSingleEntry1(3LL, 2458LL);
LABEL_141:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v109);
    goto LABEL_142;
  }
  *(_QWORD *)(v5 + 1496) = v99;
  *(_BYTE *)(v5 + 1512) = 1;
  v89 = *(struct DXGADAPTER **)(*((_QWORD *)v33 + 2) + 1880LL);
  LODWORD(v91) = DXGCONTEXT::CopyPresentArgs(v33, (struct _D3DKMT_PRESENT *)v5, Current);
  AllocationInfo = (int)v91;
  if ( (int)v91 < 0 )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v109);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)&v99);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v58,
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v58,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v82);
    }
    v2 = (int)v91;
    goto LABEL_201;
  }
  v59 = *(_DWORD *)(v5 + 88);
  if ( (v59 & 0x10000000) != 0 )
  {
    if ( !v89 )
    {
      v60 = 2479LL;
      WdLogSingleEntry1(2LL, 2479LL);
      v61 = L"Indirect Display present has to be on a context associated with Dod";
LABEL_140:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v61, v60, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_141;
    }
    if ( (*((_DWORD *)v89 + 109) & 0x100) == 0 )
    {
      v60 = 2485LL;
      WdLogSingleEntry1(2LL, 2485LL);
      v61 = L"Indirect Display present can only be used with a indirect display Dod driver";
      goto LABEL_140;
    }
    v62 = v89;
  }
  else
  {
    v62 = v89;
    if ( !v89 )
    {
LABEL_148:
      v62 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL) + 16LL);
      goto LABEL_149;
    }
    if ( (*((_DWORD *)v89 + 109) & 0x100) != 0 && (v59 & 0x18000) == 0 )
    {
      v60 = 2495LL;
      WdLogSingleEntry1(2LL, 2495LL);
      v61 = L"No non-direct display presents can go to indirect display device";
      goto LABEL_140;
    }
  }
  if ( !v62 )
  {
    goto LABEL_148;
  }
LABEL_149:
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v112, *((const struct _DXGKWIN32KENG_INTERFACE *const *)Current + 11), v62);
  v105 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL) + 16LL);
  v106 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v116, *((_QWORD *)v33 + 2), 2, v63, 0);
  v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v116, 0LL);
  AllocationInfo = v2;
  if ( v2 < 0 )
  {
LABEL_171:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v112);
    goto LABEL_141;
  }
  v64 = *(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL);
  if ( (*(_DWORD *)(v5 + 88) & 0x200000) != 0 )
  {
    v65 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v104,
            (struct COREDEVICEACCESS *)v116,
            *(struct DXGADAPTER **)(v64 + 16),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
            *(_QWORD *)(v5 + 352),
            (*(_DWORD *)(v5 + 88) & 0x10) != 0);
    AllocationInfo = v65;
    if ( v65 >= 0 )
    {
      v66 = SubmitPresentHistoryToken(
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
              (struct COREDEVICEACCESS *)v116,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v104,
              (struct CWin32kLocks *)v112,
              0,
              0LL,
              (struct DXGK_PRESENT_PARAMS *)v5,
              0LL,
              (_EX_RUNDOWN_REF *)v33,
              0LL,
              0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v65);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkSubmitPresentToHwQueue failed, SubmitPresentHistoryTokenPreparation returned 0x%I64x",
        AllocationInfo,
        0LL,
        0LL,
        0LL,
        0LL);
      v66 = AllocationInfo;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v112);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v109);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)&v99);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
    PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
    PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
    if ( v86 )
    {
      if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v68,
          *(_DWORD *)v84,
          *(_DWORD *)(v84 + 56),
          *(_QWORD *)(v84 + 80),
          *(_QWORD *)(v84 + 88),
          *(_DWORD *)(v84 + 1096),
          *v85);
      }
    }
    else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v68,
        *(_DWORD *)v84,
        *(_QWORD *)(v84 + 8),
        *(_DWORD *)(v84 + 16),
        *(_DWORD *)(v84 + 84),
        *(_DWORD *)(v84 + 88),
        *v85,
        *(_DWORD *)(v84 + 20),
        *(_DWORD *)(v84 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v67, &EventProfilerExit, v68, v82);
    }
    v2 = v66;
    goto LABEL_201;
  }
  v107[0] = 0LL;
  v107[1] = (struct VIDSCH_SUBMIT_DATA_BASE *)v64;
  CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v107);
  if ( !v107[0] )
  {
    WdLogSingleEntry1(6LL, 2555LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      2555LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v112);
    goto LABEL_189;
  }
  AllocationInfo = DXGCONTEXT::Present(
                     v33,
                     (const struct DXGK_PRESENT_PARAMS *)v5,
                     (struct COREDEVICEACCESS *)v116,
                     (struct DXGADAPTERSTOPRESETLOCKSHARED *)v104,
                     (struct CWin32kLocks *)v112,
                     v99,
                     v107[0]);
  if ( AllocationInfo == -1071775482 )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(v117) )
    {
      v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v116, 0LL);
      if ( v2 < 0 )
      {
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
        goto LABEL_171;
      }
    }
    DXGDEVICE::CloseInternalCddPrimaryHandle(*((DXGDEVICE **)v33 + 2), (struct COREDEVICEACCESS *)v116);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
  if ( AllocationInfo >= 0 )
  {
    v69 = (_BYTE *)(v108 + 1496);
    if ( v108 + 1496 >= MmUserProbeAddress )
    {
      v69 = (_BYTE *)MmUserProbeAddress;
    }
    *v69 = *(_BYTE *)(v5 + 1512);
  }
  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v112);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v109);
  PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)&v99);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v94);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
  DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE((__int64 *)&v88);
  PagedPoolZeroedArray<DXGCONTEXT *,4>::~PagedPoolZeroedArray<DXGCONTEXT *,4>((__int64)v96);
  PagedPoolZeroedArray<unsigned int,4>::~PagedPoolZeroedArray<unsigned int,4>((__int64)v114);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
  if ( v86 )
  {
    if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v71,
        *(_DWORD *)v84,
        *(_DWORD *)(v84 + 56),
        *(_QWORD *)(v84 + 80),
        *(_QWORD *)(v84 + 88),
        *(_DWORD *)(v84 + 1096),
        *v85);
    }
  }
  else if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v84,
      v71,
      *(_DWORD *)v84,
      *(_QWORD *)(v84 + 8),
      *(_DWORD *)(v84 + 16),
      *(_DWORD *)(v84 + 84),
      *(_DWORD *)(v84 + 88),
      *v85,
      *(_DWORD *)(v84 + 20),
      *(_DWORD *)(v84 + 24));
  }
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v70, &EventProfilerExit, v71, v82);
  }
  DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v98);
  v74 = DXGPROCESS::GetCurrent(v73, v72);
  DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v74 + 8) + 104LL));
  return (unsigned int)AllocationInfo;
}
