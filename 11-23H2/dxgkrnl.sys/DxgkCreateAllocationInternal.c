/*
 * XREFs of ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 * Callers:
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateAllocation
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetStandardAllocationDriverData@DXGDEVICE@@QEAAJW4_D3DKMDT_STANDARDALLOCATION_TYPE@@PEAXPEAIPEAPEAX@Z
 *     ?IterateOutputDuplMgrsWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVOUTPUTDUPL_MGR_INDIRECT@@PEAX@Z1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?ValidateStandardAllocationParams@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DKMT_CREATESTANDARDALLOCATION@@_N@Z
 *     __security_check_cookie
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateAllocationInternal(
        struct _D3DKMT_CREATEALLOCATION *a1,
        struct DXGALLOCATION **a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // r14
  struct DXGPROCESS *v9; // r15
  char v10; // r14
  _D3DKMT_CREATEALLOCATION *v11; // rax
  struct DXGDEVICE *v12; // rbx
  char Flags; // al
  UINT NumAllocations; // edx
  __int64 v15; // rcx
  int v16; // r14d
  _KEVENT *v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // rax
  PVOID v24; // r12
  struct DXGDEVICE *v25; // r15
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  DXGGLOBAL *v29; // rax
  __int64 v30; // rcx
  DXGSESSIONMGR *v31; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  enum _D3DKMDT_STANDARDALLOCATION_TYPE v34; // edx
  __int64 v35; // rax
  OUTPUTDUPL_MGR *v36; // rcx
  void *v37; // r14
  UINT v38; // eax
  unsigned int StandardAllocationDriverData; // ebx
  _DWORD *p_hResource; // rcx
  _DWORD *p_hGlobalShare; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // rcx
  unsigned __int64 *v43; // rcx
  unsigned __int64 *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  int v53; // r14d
  __int64 v54; // rcx
  __int64 v55; // r8
  _KEVENT *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r8
  struct DXGDEVICE *v60; // rbx
  __int64 v61; // r8
  unsigned __int8 v62; // [rsp+80h] [rbp-218h]
  struct DXGDEVICE *v63; // [rsp+88h] [rbp-210h] BYREF
  struct DXGPROCESS *v64; // [rsp+90h] [rbp-208h]
  int v65; // [rsp+98h] [rbp-200h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-1F8h]
  char v67; // [rsp+A8h] [rbp-1F0h]
  PVOID v68; // [rsp+B0h] [rbp-1E8h]
  struct DXGDEVICE *v69; // [rsp+B8h] [rbp-1E0h] BYREF
  struct DXGALLOCATION **v70; // [rsp+C0h] [rbp-1D8h]
  struct DXGRESOURCE *v71; // [rsp+C8h] [rbp-1D0h]
  unsigned int v72[4]; // [rsp+D0h] [rbp-1C8h] BYREF
  _D3DKMT_CREATEALLOCATION v73; // [rsp+E0h] [rbp-1B8h] BYREF
  void *v74; // [rsp+130h] [rbp-168h] BYREF
  struct DXGDEVICE *v75; // [rsp+138h] [rbp-160h] BYREF
  int v76; // [rsp+140h] [rbp-158h]
  __int64 v77; // [rsp+148h] [rbp-150h] BYREF
  struct DXGADAPTER *v78; // [rsp+150h] [rbp-148h]
  char v79; // [rsp+158h] [rbp-140h]
  _QWORD v80[3]; // [rsp+160h] [rbp-138h] BYREF
  D3DKMDT_SHAREDPRIMARYSURFACEDATA v81; // [rsp+190h] [rbp-108h] BYREF
  struct _D3DKMT_CREATESTANDARDALLOCATION v82; // [rsp+1A8h] [rbp-F0h] BYREF
  _BYTE v83[8]; // [rsp+1C0h] [rbp-D8h] BYREF
  _BYTE v84[16]; // [rsp+1C8h] [rbp-D0h] BYREF
  DXGADAPTER *v85; // [rsp+1D8h] [rbp-C0h]
  char v86; // [rsp+1E0h] [rbp-B8h]
  __int64 v87; // [rsp+1E8h] [rbp-B0h]
  _BYTE v88[16]; // [rsp+208h] [rbp-90h] BYREF
  __int64 v89; // [rsp+218h] [rbp-80h]
  __int64 v90; // [rsp+248h] [rbp-50h]
  char v91; // [rsp+250h] [rbp-48h]

  v70 = a2;
  v65 = -1;
  v66 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v67 = 1;
    v65 = 2003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2003);
    }
  }
  else
  {
    v67 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v65, 2003);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    v64 = v9;
    if ( v9 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v9 = v8;
    v64 = v8;
    goto LABEL_6;
  }
  v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  v64 = v9;
  if ( !v9 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v71 = v9;
  v10 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v62 = v10;
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  memset(&v73, 0, sizeof(v73));
  memset(&v82, 0, sizeof(v82));
  if ( v10 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (_D3DKMT_CREATEALLOCATION *)MmUserProbeAddress;
    }
    v73 = *v11;
  }
  else
  {
    v73 = *a1;
  }
  v69 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v63, v73.hDevice, (struct _KTHREAD **)v9, &v69);
  v12 = v69;
  if ( !v69 )
  {
    WdLogSingleEntry2(2LL, v73.hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v73.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  Flags = (char)v73.Flags;
  if ( (*(_DWORD *)&v73.Flags & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)&v73.Flags & 0x10000) != 0 )
    {
      WdLogSingleEntry1(2LL, 8955LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess cannot be used with StandardAllocation",
        8955LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
      if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_197;
    }
    if ( !g_OSTestSigningEnabled )
    {
      WdLogSingleEntry1(2LL, 8960LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess can be used only with testsigning",
        8960LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
      if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_197;
    }
  }
  NumAllocations = v73.NumAllocations;
  if ( v73.NumAllocations > 0x682AA )
  {
    WdLogSingleEntry3(3LL, (__int64)v69, v73.NumAllocations, -1073741811LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  if ( (*((_DWORD *)v9 + 106) & 0x100) == 0
    && ((*(_BYTE *)&v73.Flags & 8) != 0
     || (*(_WORD *)&v73.Flags & 0x100) != 0
     || (*(_WORD *)&v73.Flags & 0x1000) != 0
     || (*(_WORD *)&v73.Flags & 0x200) != 0) )
  {
    WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  if ( (*(_BYTE *)&v73.Flags & 0x20) != 0
    && (*(_DWORD *)&v73.Flags & 0x10000) == 0
    && (*((_DWORD *)v9 + 106) & 0x100) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  if ( (*(_DWORD *)&v73.Flags & 0x20000) != 0 )
  {
    if ( (*(_DWORD *)&v73.Flags & 0x10000) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
      if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
      if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_197;
    }
  }
  else if ( (*(_DWORD *)&v73.Flags & 0x10000) == 0 )
  {
    goto LABEL_22;
  }
  v53 = ValidateStandardAllocationParams(&v73, &v82, v10);
  if ( v53 < 0 )
  {
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v65);
    }
    return (unsigned int)v53;
  }
  Flags = (char)v73.Flags;
  NumAllocations = v73.NumAllocations;
LABEL_22:
  if ( (Flags & 2) != 0 && (Flags & 1) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v12, -1073741811LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  if ( !v73.hResource && !NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)v12, -1073741811LL);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_197;
  }
  v75 = v12;
  v15 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL);
  if ( *(int *)(v15 + 2552) >= 0x2000 || *(_BYTE *)(v15 + 2852) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v76 = v16;
  }
  else
  {
    v16 = 0;
    v76 = 0;
  }
  v17 = (_KEVENT *)*((_QWORD *)v12 + 2);
  if ( *((_DWORD *)v12 + 116) == 2 )
  {
    if ( KeReadStateEvent(v17 + 5) )
    {
      goto LABEL_29;
    }
    v56 = v17 + 5;
  }
  else
  {
    if ( KeReadStateEvent(v17 + 4) )
    {
      goto LABEL_29;
    }
    v56 = v17 + 4;
  }
  KeWaitForSingleObject(v56, Executive, 0, 0, 0LL);
LABEL_29:
  KeEnterCriticalRegion();
  if ( v16 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v18 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v18 = 0;
    }
    if ( !v18 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 18);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v57, &EventBlockThread, v58, 40);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
  }
  v19 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL);
  v78 = (struct DXGADAPTER *)v19;
  _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
  v77 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
  v79 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v83, (__int64)v69, 2, v20, 0);
  if ( v91 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v88, 0LL);
    if ( *(_DWORD *)(v89 + 200) != 1 )
    {
LABEL_174:
      COREACCESS::Release((COREACCESS *)v88);
LABEL_175:
      WdLogSingleEntry2(3LL, (__int64)v69, -1073741130LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v77);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v75);
      if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
      if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v59, v65);
      }
      return 3221226166LL;
    }
  }
  if ( v86 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v84, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v85 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v85 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v85 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v85, 0LL);
  }
  v87 = 0LL;
  v86 = 1;
  if ( *(_DWORD *)(v90 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v84);
    if ( !v91 )
    {
      goto LABEL_175;
    }
    goto LABEL_174;
  }
  v23 = 8LL * v73.NumAllocations;
  if ( !is_mul_ok(v73.NumAllocations, 8uLL) )
  {
    v23 = -1LL;
  }
  v24 = operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  v68 = v24;
  if ( v24 )
  {
    v25 = v69;
    v26 = *((_QWORD *)v69 + 235);
    if ( !v26 )
    {
      v26 = *(_QWORD *)(*((_QWORD *)v69 + 2) + 16LL);
      if ( !v26 )
      {
        WdLogSingleEntry1(1LL, 11147LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11147LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v27 = *(_QWORD *)(v26 + 2920);
    if ( !v27
      || (v28 = *(_QWORD *)(v27 + 120)) == 0
      || (int)lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_(v28, (__int64)v25) >= 0 )
    {
      v80[0] = *(_QWORD *)(v26 + 404);
      v80[1] = lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_;
      v80[2] = v25;
      v29 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::IterateOutputDuplMgrsWithCallback(
        v29,
        (int (*)(struct OUTPUTDUPL_MGR_INDIRECT *, void *))lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_,
        v80);
    }
    v31 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v31
      && (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v30),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                              v31,
                                              CurrentProcessSessionId)) != 0LL) )
    {
      v35 = *((_QWORD *)SessionDataForSpecifiedSession + 1);
      if ( v35 )
      {
        v36 = *(OUTPUTDUPL_MGR **)(v35 + 120);
        if ( v36 )
        {
          OUTPUTDUPL_MGR::CleanUpPendingList(v36, v25);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, 3909LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"OUTPUTDUPL_SESSION_MGR is NULL",
          3909LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 3902LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DXGSESSIONDATA is NULL", 3902LL, 0LL, 0LL, 0LL, 0LL);
    }
    v73.hGlobalShare = 0;
    v73.hDevice = 0;
    v37 = 0LL;
    v74 = 0LL;
    v38 = 0;
    v72[0] = 0;
    if ( (*(_DWORD *)&v73.Flags & 0x10000) == 0 )
    {
      goto LABEL_55;
    }
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)v25 + 2) + 16LL) + 2820LL) >= 2000 )
    {
      *(_QWORD *)&v81.RefreshRate.Denominator = 0LL;
      v81.Width = v82.ExistingHeapData.Size;
      *(_QWORD *)&v81.Height = 1LL;
      v81.RefreshRate.Numerator = 7;
      StandardAllocationDriverData = DXGDEVICE::GetStandardAllocationDriverData(v25, v34, &v81, v72, &v74);
      if ( (StandardAllocationDriverData & 0x80000000) != 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v77);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v75);
        if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
        if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return StandardAllocationDriverData;
        }
LABEL_210:
        McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v65);
        return StandardAllocationDriverData;
      }
      v37 = v74;
      v38 = v72[0];
LABEL_55:
      StandardAllocationDriverData = DXGDEVICE::CreateAllocation(
                                       v25,
                                       &v73,
                                       v62,
                                       0,
                                       0LL,
                                       0LL,
                                       (struct COREDEVICEACCESS *)v83,
                                       0,
                                       0LL,
                                       0LL,
                                       0LL,
                                       (unsigned __int64 *)v70,
                                       &v82,
                                       v37,
                                       v38);
      if ( v62 )
      {
        p_hResource = &a1->hResource;
        if ( (unsigned __int64)&a1->hResource >= MmUserProbeAddress )
        {
          p_hResource = (_DWORD *)MmUserProbeAddress;
        }
        *p_hResource = v73.hResource;
        p_hGlobalShare = &a1->hGlobalShare;
        if ( (unsigned __int64)&a1->hGlobalShare >= MmUserProbeAddress )
        {
          p_hGlobalShare = (_DWORD *)MmUserProbeAddress;
        }
        *p_hGlobalShare = v73.hGlobalShare;
        p_Flags = &a1->Flags;
        if ( (unsigned __int64)&a1->Flags >= MmUserProbeAddress )
        {
          p_Flags = (D3DKMT_CREATEALLOCATIONFLAGS *)MmUserProbeAddress;
        }
        *p_Flags = v73.Flags;
      }
      else
      {
        a1->hResource = v73.hResource;
        a1->hGlobalShare = v73.hGlobalShare;
        a1->Flags = v73.Flags;
      }
      operator delete(v24);
      operator delete(v37);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
      v43 = (unsigned __int64 *)((char *)v78 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
      ExReleasePushLockSharedEx(v43, 0);
      KeLeaveCriticalRegion();
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v78 + 2), v78);
      }
      if ( v76 )
      {
        v44 = (unsigned __int64 *)((char *)v69 + 144);
        _InterlockedDecrement((volatile signed __int32 *)v69 + 40);
        ExReleasePushLockSharedEx(v44, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v69 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
      if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return StandardAllocationDriverData;
      }
      goto LABEL_210;
    }
    WdLogSingleEntry2(2LL, (__int64)v25, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Creating StandardAllocation only supported on WDDM2.0+, returning 0x%I64x",
      (__int64)v25,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v77);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v75);
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( !v67 )
    {
      return 3221225485LL;
    }
    v51 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_197:
    McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v65);
    return 3221225485LL;
  }
  v60 = v69;
  WdLogSingleEntry3(6LL, (__int64)v69, v73.NumAllocations, -1073741801LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Device 0x%I64x: Out of memory allocating destroy handle table with 0x%I64x elements, returning 0x%I64x",
    (__int64)v60,
    v73.NumAllocations,
    -1073741801LL,
    0LL,
    0LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v77);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v75);
  if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
  if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v61, v65);
  }
  return 3221225495LL;
}
