/*
 * XREFs of ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSubmitPresentHistory(__int64 a1, struct _D3DKMT_PRESENTHISTORYTOKEN *a2, char *a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // rdi
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // r13
  __int64 v13; // rdi
  unsigned int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rdi
  unsigned int v20; // ecx
  int v21; // ecx
  __int64 v22; // rdi
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // r14
  _KEVENT *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  volatile signed __int64 *v30; // rcx
  volatile signed __int64 *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // ebx
  struct DXGADAPTER *v35; // rcx
  struct DXGADAPTER *v36; // rcx
  unsigned __int64 *v37; // rcx
  CSERIALIZEDWORKQUEUE ****v38; // rcx
  unsigned int v39; // esi
  __int64 v40; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r9d
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // r9d
  int v53; // eax
  char *v54; // rcx
  __int64 v55; // r14
  __int64 v56; // rax
  __int64 v57; // r9
  char *v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  struct DXGADAPTER *v67; // [rsp+78h] [rbp-90h]
  char v68; // [rsp+80h] [rbp-88h]
  int v69; // [rsp+88h] [rbp-80h] BYREF
  __int64 v70; // [rsp+90h] [rbp-78h]
  char v71; // [rsp+98h] [rbp-70h]
  union _LARGE_INTEGER v72; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v73[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-58h]
  char v75; // [rsp+B8h] [rbp-50h]
  _QWORD v76[3]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v77[8]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v78[8]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-20h]
  struct DXGADAPTER *v80; // [rsp+F0h] [rbp-18h]
  char v81; // [rsp+F8h] [rbp-10h]
  char *v82; // [rsp+100h] [rbp-8h]
  char v83[24]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v84[8]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v85; // [rsp+128h] [rbp+20h]
  struct DXGADAPTER *v86; // [rsp+130h] [rbp+28h]
  char v87; // [rsp+138h] [rbp+30h]
  __int64 v88; // [rsp+140h] [rbp+38h]
  __int64 v89; // [rsp+160h] [rbp+58h]
  char v90; // [rsp+168h] [rbp+60h]
  PERESOURCE *v91; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v92[64]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v93[88]; // [rsp+1C0h] [rbp+B8h] BYREF

  v69 = -1;
  v4 = (unsigned int)a1;
  v70 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v71 = 1;
    v69 = 3036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3036);
    }
  }
  else
  {
    v71 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v69, 3036);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess
    || (v11 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7, (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0) )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_6;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v10;
  if ( !v10 )
  {
    v45 = PsGetCurrentProcess(v11, v9);
    v39 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, v45);
    v48 = PsGetCurrentProcess(v47, v46);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v48,
      0LL,
      0LL,
      0LL);
    goto LABEL_62;
  }
LABEL_6:
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 31);
  v13 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  v14 = (unsigned int)v4 >> 30;
  if ( (unsigned int)v13 < *((_DWORD *)v12 + 74) )
  {
    v17 = *((_QWORD *)v12 + 35);
    v18 = *(_DWORD *)(v17 + 16LL * (unsigned int)v13 + 8);
    if ( v14 == ((v18 >> 5) & 3)
      && (v18 & 0x2000) == 0
      && (v18 & 0x1F) != 0
      && (*(_BYTE *)(v17 + 16LL * (((unsigned int)v4 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
  KeLeaveCriticalRegion();
  if ( v12 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v12 + 32) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v49 = *((_DWORD *)v12 + 68);
      if ( v49 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, v49);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v12 + 66);
  if ( (unsigned int)v13 >= *((_DWORD *)v12 + 74) )
  {
    goto LABEL_105;
  }
  v19 = *((_QWORD *)v12 + 35) + 16 * v13;
  v20 = *(_DWORD *)(v19 + 8);
  if ( v14 != ((v20 >> 5) & 3) )
  {
    goto LABEL_105;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    goto LABEL_105;
  }
  v21 = v20 & 0x1F;
  if ( !v21 )
  {
    goto LABEL_105;
  }
  if ( v21 != 7 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_105:
    _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
    KeLeaveCriticalRegion();
    v61 = PsGetCurrentProcess(v60, v59);
    v39 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v61, v4);
    v64 = PsGetCurrentProcess(v63, v62);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v64,
      v4,
      0LL,
      0LL);
    goto LABEL_62;
  }
  v22 = *(_QWORD *)v19;
  if ( !v22 )
  {
    goto LABEL_105;
  }
  _m_prefetchw((const void *)(v22 + 32));
  v23 = *(_QWORD *)(v22 + 32);
  if ( !v23 )
  {
    goto LABEL_105;
  }
  while ( 1 )
  {
    v24 = v23;
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 32), v23 + 1, v23);
    if ( v24 == v23 )
    {
      break;
    }
    if ( !v23 )
    {
      goto LABEL_105;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
  KeLeaveCriticalRegion();
  v25 = *(_QWORD *)(v22 + 16);
  v26 = *(_KEVENT **)(v25 + 16);
  if ( !KeReadStateEvent(v26 + 5) )
  {
    KeWaitForSingleObject(&v26[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v25 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v50, &EventBlockThread, v51, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v25 + 16) + 16LL));
  }
  if ( v22 != -448 && *(struct _KTHREAD **)(v22 + 456) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v22 + 448), 0) )
  {
    if ( bTracingEnabled )
    {
      v52 = *(_DWORD *)(v22 + 472);
      if ( v52 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, v52);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v22 + 448), 0);
  }
  *(_QWORD *)(v22 + 456) = KeGetCurrentThread();
  v67 = *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v67 + 3);
  v66 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v67 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
  v68 = 1;
  v29 = *(_QWORD *)(v22 + 16);
  v30 = *(volatile signed __int64 **)(*(_QWORD *)(v29 + 16) + 16LL);
  v80 = (struct DXGADAPTER *)v30;
  v81 = 0;
  v82 = 0LL;
  if ( v30 )
  {
    _InterlockedIncrement64(v30 + 3);
    v79 = -1LL;
  }
  v31 = *(volatile signed __int64 **)(*(_QWORD *)(v29 + 16) + 16LL);
  v86 = (struct DXGADAPTER *)v31;
  v87 = 0;
  v88 = 0LL;
  if ( v31 )
  {
    _InterlockedIncrement64(v31 + 3);
    v85 = -1LL;
  }
  v89 = v29;
  v90 = 0;
  if ( v81 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v78, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v80 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v80 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventBlockThread, v33, 72);
      }
      KeWaitForSingleObject((char *)v80 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v80, a3);
  }
  v82 = 0LL;
  if ( a3 )
  {
    v53 = RtlStringCbCopyA(v83, 17LL, a3);
    v54 = v83;
    if ( v53 < 0 )
    {
      v54 = v82;
    }
    v82 = v54;
  }
  v81 = 1;
  if ( *(_DWORD *)(v89 + 608) == 1 )
  {
    v72.QuadPart = -100000LL;
    v34 = SubmitPresentHistoryToken(
            a2,
            (struct COREDEVICEACCESS *)v77,
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v66,
            0LL,
            0,
            &v72,
            0LL,
            0LL,
            (_EX_RUNDOWN_REF *)v22,
            0LL,
            a3);
  }
  else
  {
    COREACCESS::Release((COREACCESS *)v78);
    if ( v90 )
    {
      COREACCESS::Release((COREACCESS *)v84);
    }
    v34 = -1073741130;
    WdLogSingleEntry3(4LL, -1073741130LL, v22, (__int64)v12);
  }
  v35 = v86;
  if ( v86 )
  {
    if ( v87 )
    {
      COREACCESS::Release((COREACCESS *)v84);
      v35 = v86;
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v35 + 2), v35);
    }
  }
  v36 = v80;
  if ( v80 )
  {
    if ( v81 )
    {
      v81 = 0;
      v36 = v80;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v80 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v80, v82);
        v36 = v80;
      }
      v82 = 0LL;
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v36 + 2), v36);
    }
  }
  if ( v68 )
  {
    v37 = (unsigned __int64 *)((char *)v67 + 136);
    v68 = 0;
    _InterlockedDecrement((volatile signed __int32 *)v67 + 38);
    ExReleasePushLockSharedEx(v37, 0);
    KeLeaveCriticalRegion();
    v38 = (CSERIALIZEDWORKQUEUE ****)v67;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v67 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(v38[2], (struct DXGADAPTER *)v38);
    }
  }
  *(_QWORD *)(v22 + 456) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v22 + 448), 0);
  KeLeaveCriticalRegion();
  ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
  KeLeaveCriticalRegion();
  v39 = v34;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v55 = *(_QWORD *)(v22 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v76,
      (struct DXGDEVICE *)v55);
    v56 = *(_QWORD *)(v22 + 16);
    v75 = 0;
    v74 = *(_QWORD *)(*(_QWORD *)(v56 + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v91, v55, 2, v57, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v91, v58);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v55, (struct DXGCONTEXT *)v22, &v91);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v93);
    COREACCESS::~COREACCESS((COREACCESS *)v92);
    if ( v75 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
    }
    if ( v76[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v76);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v55 + 16), (struct DXGDEVICE *)v55);
    }
  }
LABEL_62:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
  if ( v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v40, v69);
  }
  return v39;
}
