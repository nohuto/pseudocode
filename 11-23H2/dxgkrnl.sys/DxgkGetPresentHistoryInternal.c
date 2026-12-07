/*
 * XREFs of DxgkGetPresentHistoryInternal
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     DxgkCleanupPresentHistoryInternal
 *     DxgkGetPresentHistory
 * Callees:
 *     ??0CIFlipPresentHistoryToken@@QEAA@PEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CIFlipPresentHistoryToken@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReadPresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJEPEAIPEAUPRESENTHISTORYBUFFERENTRY@@PEAUPRESENTHISTORYBITS@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RetirePresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJI@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkGetPresentHistoryInternal(ULONG64 a1, int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rsi
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v12; // rdi
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  __int64 v18; // r8
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r9d
  _OWORD *v24; // rax
  _DWORD *v25; // rdx
  _DWORD *v26; // rdx
  struct _KTHREAD **v27; // r8
  __int64 v28; // rdi
  struct DXGADAPTER *v29; // rsi
  int PairingAdapters; // eax
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // edi
  struct DXGADAPTER *v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r8
  signed __int64 v38; // rax
  struct DXGADAPTER *v39; // rdi
  __int64 v40; // rsi
  PULONG_PTR v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // r9d
  __int64 v46; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v48; // rcx
  DXGPRESENTHISTORYTOKENQUEUE *v49; // r15
  __int64 v50; // rcx
  DXGSESSIONMGR *v51; // rdi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v54; // rsi
  __int64 v55; // rdi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // r9d
  const struct _D3DKMT_PRESENTHISTORYTOKEN **v60; // r12
  _BYTE *v61; // r14
  unsigned int v62; // esi
  int v63; // edi
  unsigned int v64; // eax
  unsigned int v65; // r15d
  __int64 v66; // r13
  const struct _D3DKMT_PRESENTHISTORYTOKEN *v67; // r12
  D3DKMT_PRESENT_MODEL v68; // eax
  unsigned int NumRects; // r15d
  int v70; // r15d
  unsigned int VidPnSourceId; // r15d
  unsigned int v72; // r15d
  ULONG64 v73; // r13
  _DWORD *v74; // rdx
  _DWORD *v75; // rdx
  UINT64 v76; // rsi
  CPushLock *v77; // rdi
  __int64 v78; // rsi
  char v79; // al
  __int64 v80; // rdx
  __int64 v81; // rdx
  char v82; // al
  __int64 CompositionBindingId; // r14
  __int64 v84; // rsi
  unsigned int v85; // edi
  __int64 v86; // rax
  _BYTE *v87; // rdi
  __int64 v88; // rsi
  void *v89; // r9
  char *v90; // rcx
  char *v91; // r13
  _DWORD *v92; // rdx
  ULONG64 v93; // r13
  LONG v94; // r12d
  __int64 v95; // r13
  const struct _D3DKMT_PRESENTHISTORYTOKEN **v96; // rax
  const struct _D3DKMT_PRESENTHISTORYTOKEN *v97; // rsi
  char v98; // r15
  D3DKMT_PRESENT_MODEL Model; // eax
  UINT64 FenceValue; // r14
  CPushLock *v101; // rdi
  __int64 v102; // r14
  bool v103; // al
  void (__fastcall *v104)(_QWORD *, _QWORD); // rdi
  int v105; // eax
  D3DKMT_PRESENT_MODEL v106; // edx
  __int64 hLogicalSurface; // r8
  __int64 Value; // rcx
  UINT CustomDuration; // r9d
  DXGPRESENTHISTORYTOKENQUEUE *v110; // rbx
  __int64 v111; // rcx
  __int64 v112; // r8
  unsigned int v113; // eax
  struct DXGADAPTER *v114; // rdi
  __int64 v115; // rcx
  __int64 v116; // r8
  unsigned __int64 *v117; // [rsp+28h] [rbp-1E0h]
  unsigned __int8 v118[8]; // [rsp+30h] [rbp-1D8h]
  __int64 v119; // [rsp+40h] [rbp-1C8h]
  __int64 v120; // [rsp+48h] [rbp-1C0h]
  unsigned int v121; // [rsp+60h] [rbp-1A8h]
  int v122; // [rsp+60h] [rbp-1A8h]
  int v123; // [rsp+64h] [rbp-1A4h]
  int v124; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v125; // [rsp+70h] [rbp-198h]
  char v126; // [rsp+78h] [rbp-190h]
  _QWORD v127[2]; // [rsp+80h] [rbp-188h] BYREF
  int v128; // [rsp+90h] [rbp-178h]
  unsigned int v129; // [rsp+94h] [rbp-174h]
  unsigned int v130; // [rsp+98h] [rbp-170h]
  _BYTE *v131; // [rsp+A0h] [rbp-168h]
  struct DXGADAPTER *v132; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v133; // [rsp+B0h] [rbp-158h] BYREF
  char v134; // [rsp+B8h] [rbp-150h]
  unsigned int v135; // [rsp+C0h] [rbp-148h] BYREF
  unsigned int v136; // [rsp+C4h] [rbp-144h]
  int v137; // [rsp+C8h] [rbp-140h]
  int v138; // [rsp+CCh] [rbp-13Ch]
  struct DXGPROCESS *v139; // [rsp+D0h] [rbp-138h]
  void *v140; // [rsp+D8h] [rbp-130h]
  const struct _D3DKMT_PRESENTHISTORYTOKEN **v141; // [rsp+E0h] [rbp-128h]
  struct DXGADAPTER *v142; // [rsp+E8h] [rbp-120h] BYREF
  _QWORD v143[2]; // [rsp+F8h] [rbp-110h] BYREF
  unsigned int v144; // [rsp+108h] [rbp-100h]
  unsigned int v145; // [rsp+10Ch] [rbp-FCh]
  DXGPRESENTHISTORYTOKENQUEUE *v146; // [rsp+110h] [rbp-F8h]
  DXGPRESENTHISTORYTOKENQUEUE *v147; // [rsp+118h] [rbp-F0h]
  __int64 v148; // [rsp+120h] [rbp-E8h] BYREF
  char v149; // [rsp+128h] [rbp-E0h]
  struct DXGADAPTER *v150; // [rsp+130h] [rbp-D8h] BYREF
  ULONG64 v151; // [rsp+138h] [rbp-D0h]
  char v152[8]; // [rsp+140h] [rbp-C8h] BYREF
  PULONG_PTR PushLock; // [rsp+148h] [rbp-C0h]
  int v154; // [rsp+150h] [rbp-B8h]
  int v155; // [rsp+158h] [rbp-B0h]
  unsigned __int64 v156; // [rsp+160h] [rbp-A8h] BYREF
  unsigned int v157[4]; // [rsp+168h] [rbp-A0h]
  __int128 v158; // [rsp+178h] [rbp-90h]
  _BYTE v159[16]; // [rsp+190h] [rbp-78h] BYREF
  DXGADAPTER *v160; // [rsp+1A0h] [rbp-68h]
  char v161; // [rsp+1A8h] [rbp-60h]
  __int64 v162; // [rsp+1B0h] [rbp-58h]

  v138 = a2;
  v151 = a1;
  v124 = -1;
  v5 = 0;
  v125 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v126 = 1;
    v124 = 2060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2060);
    }
  }
  else
  {
    v126 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v124, 2060);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_12;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v12 )
    {
      goto LABEL_13;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_12;
  }
  v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v12 )
  {
LABEL_12:
    v12 = v10;
  }
LABEL_13:
  v139 = v12;
  if ( !v12 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    v17 = v126 == 0;
LABEL_232:
    if ( !v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v124);
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)v12 + 106) & 4) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v12, -1073741790LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v18, v124);
    }
    return 3221225506LL;
  }
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)&v133, v12);
  if ( v134 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v133, 0LL, 0LL);
  }
  v20 = v133;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v20 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v20 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v20 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v20 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v23 = *(_DWORD *)(v20 + 36);
        if ( v23 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, v23);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v20 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v20 + 8), 0);
    }
    if ( *(_QWORD *)(v20 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v20 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v20 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v20 + 32) = 1;
  }
  v134 = 1;
  if ( a2 )
  {
    v155 = 0;
    v24 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v24 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)v157 = *v24;
    v158 = v24[1];
    v25 = (_DWORD *)(a1 + 24);
    if ( a1 + 24 >= MmUserProbeAddress )
    {
      v25 = (_DWORD *)MmUserProbeAddress;
    }
    *v25 = 0;
    v26 = (_DWORD *)(a1 + 8);
    if ( a1 + 8 >= MmUserProbeAddress )
    {
      v26 = (_DWORD *)MmUserProbeAddress;
    }
    *v26 = 0;
  }
  else
  {
    *(_OWORD *)v157 = *(_OWORD *)a1;
    v158 = *(_OWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 8) = 0;
  }
  if ( !(_QWORD)v158 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NULL present history pointer, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_231:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    v17 = v126 == 0;
    goto LABEL_232;
  }
  v150 = 0LL;
  v27 = (struct _KTHREAD **)v12;
  v28 = v157[0];
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v142, v157[0], v27, &v150, 1);
  v29 = v150;
  if ( !v150 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v28, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
      v28,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_229;
  }
  v132 = 0LL;
  v156 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v150, 0, &v132, &v156, 0LL, 0LL, 0);
  v121 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    v31 = PairingAdapters;
    WdLogSingleEntry2(2LL, (__int64)v29, PairingAdapters);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x for DxgkGetPresentHistory (Status = 0x%I64x)!",
      (__int64)v29,
      v31,
      0LL,
      0LL,
      0LL);
    if ( v142 )
    {
      DXGADAPTER::ReleaseReference(v142);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v124);
    }
    return v121;
  }
  v35 = v132;
  if ( !v132 )
  {
    WdLogSingleEntry1(1LL, 287LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 287LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v159, v35);
  if ( v161 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v159, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v160 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v160 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 72);
      }
      KeWaitForSingleObject((char *)v160 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v160, 0LL);
  }
  v162 = 0LL;
  v161 = 1;
  v38 = _InterlockedExchangeAdd64((volatile signed __int64 *)v132 + 3, 0xFFFFFFFFFFFFFFFFuLL);
  v39 = v132;
  if ( v38 == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v132 + 2), v132);
  }
  if ( !*((_QWORD *)v39 + 366) )
  {
    WdLogSingleEntry1(1LL, 299LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      299LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v145 = 0;
  v137 = 0;
  v136 = 0;
  v40 = *((_QWORD *)v39 + 366);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v152, (struct _KTHREAD **)(v40 + 976), 0);
  v41 = PushLock;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(v41, 0) )
  {
    if ( bTracingEnabled )
    {
      v45 = *((_DWORD *)v41 + 6);
      if ( v45 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v43, &EventBlockThread, v44, v45);
      }
    }
    ExAcquirePushLockSharedEx(v41, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v41 + 4);
  v154 = 1;
  v46 = PsGetCurrentProcess(v43, v42);
  ProcessSessionId = PsGetProcessSessionId(v46);
  if ( ProcessSessionId < *(_DWORD *)(v40 + 1008) )
  {
    v48 = 8LL * ProcessSessionId;
    if ( *(_QWORD *)(v48 + *(_QWORD *)(v40 + 1016)) )
    {
      _mm_lfence();
      v49 = *(DXGPRESENTHISTORYTOKENQUEUE **)(v48 + *(_QWORD *)(v40 + 1016));
      v146 = v49;
      v147 = v49;
      if ( v49 )
      {
        v51 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v51 )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v50);
          SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                             v51,
                                             CurrentProcessSessionId);
          v54 = SessionDataForSpecifiedSession;
          if ( SessionDataForSpecifiedSession )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX(
              (DXGAUTOMUTEX *)&v148,
              (struct DXGSESSIONDATA *)((char *)SessionDataForSpecifiedSession + 16),
              0);
            if ( v149 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v148, 0LL, 0LL);
            }
            v55 = v148;
            KeEnterCriticalRegion();
            if ( *(struct _KTHREAD **)(v55 + 24) == KeGetCurrentThread() )
            {
              if ( *(int *)(v55 + 32) <= 0 )
              {
                WdLogSingleEntry1(1LL, 491LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_OwnerAcquireCount > 0",
                  491LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              ++*(_DWORD *)(v55 + 32);
            }
            else
            {
              if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v55 + 8), 0) )
              {
                if ( bTracingEnabled )
                {
                  v59 = *(_DWORD *)(v55 + 36);
                  if ( v59 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v57, &EventBlockThread, v58, v59);
                  }
                }
                _InterlockedIncrement64((volatile signed __int64 *)(v55 + 16));
                ExAcquirePushLockExclusiveEx((PULONG_PTR)(v55 + 8), 0);
              }
              if ( *(_QWORD *)(v55 + 24) )
              {
                WdLogSingleEntry1(1LL, 515LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL == m_OwningThread",
                  515LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( *(_DWORD *)(v55 + 32) )
              {
                WdLogSingleEntry1(1LL, 516LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"0 == m_OwnerAcquireCount",
                  516LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *(_QWORD *)(v55 + 24) = KeGetCurrentThread();
              *(_DWORD *)(v55 + 32) = 1;
            }
            v149 = 1;
            v60 = (const struct _D3DKMT_PRESENTHISTORYTOKEN **)((char *)v54 + 64);
            v141 = (const struct _D3DKMT_PRESENTHISTORYTOKEN **)((char *)v54 + 64);
            v61 = (char *)v54 + 16448;
            v131 = (char *)v54 + 16448;
            v140 = (void *)v158;
            v129 = v157[1];
            v135 = 2048;
            if ( (int)DXGPRESENTHISTORYTOKENQUEUE::ReadPresentHistory(
                        (KSPIN_LOCK *)v49,
                        v56,
                        &v135,
                        (struct DXGSESSIONDATA *)((char *)v54 + 64),
                        (struct DXGSESSIONDATA *)((char *)v54 + 16448)) < 0 )
            {
              WdLogSingleEntry1(1LL, 367LL);
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 367LL, 0LL, 0LL, 0LL, 0LL);
            }
            v122 = 0;
            v123 = 0;
            v62 = 0;
            v130 = 0;
            v63 = v137;
            v64 = v135;
            v144 = v135;
            v65 = v136;
            while ( 1 )
            {
              v128 = v63;
              if ( v62 >= v64 )
              {
LABEL_126:
                v145 = v62;
                DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory(v146, 0);
                if ( v138 )
                {
                  v73 = v151;
                  v74 = (_DWORD *)(v151 + 24);
                  if ( v151 + 24 >= MmUserProbeAddress )
                  {
                    v74 = (_DWORD *)MmUserProbeAddress;
                  }
                  *v74 = v62;
                  if ( v62 || !v65 )
                  {
                    v92 = (_DWORD *)(v73 + 8);
                    if ( v73 + 8 >= MmUserProbeAddress )
                    {
                      v92 = (_DWORD *)MmUserProbeAddress;
                    }
                    *v92 = v63;
                  }
                  else
                  {
                    v75 = (_DWORD *)(v73 + 8);
                    if ( v73 + 8 >= MmUserProbeAddress )
                    {
                      v75 = (_DWORD *)MmUserProbeAddress;
                    }
                    *v75 = v65;
                    v122 = -1073741789;
                    v123 = -1073741789;
                  }
                }
                else
                {
                  v93 = v151;
                  *(_DWORD *)(v151 + 24) = v62;
                  if ( v62 || !v65 )
                  {
                    *(_DWORD *)(v93 + 8) = v63;
                  }
                  else
                  {
                    *(_DWORD *)(v93 + 8) = v65;
                    v122 = -1073741789;
                    v123 = -1073741789;
                  }
                }
                v94 = v62;
                if ( !v62 )
                {
LABEL_217:
                  v110 = v146;
                  DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory(v146, v62);
                  if ( v94 )
                  {
                    KeReleaseSemaphore(*((PRKSEMAPHORE *)v110 + 8), 0, v94, 0);
                  }
                  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v148);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v152);
                  COREACCESS::~COREACCESS((COREACCESS *)v159);
                  if ( v142 )
                  {
                    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v142 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                    {
                      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v142 + 2), v142);
                    }
                    v34 = v123;
                  }
                  else
                  {
                    v34 = v122;
                  }
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
                  if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v111, &EventProfilerExit, v112, v124);
                    return v34;
                  }
                  return v34;
                }
                v95 = v62;
                v96 = v141;
                while ( 2 )
                {
                  v97 = *v96;
                  v98 = 1;
                  Model = (*v96)->Model;
                  if ( Model == D3DKMT_PM_REDIRECTED_FLIP )
                  {
LABEL_190:
                    if ( (*v61 & 1) != 0 )
                    {
                      CIFlipPresentHistoryToken::CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v143, v97);
                      v104 = *(void (__fastcall **)(_QWORD *, _QWORD))(v143[0] + 304LL);
                      v105 = (*(__int64 (__fastcall **)(_QWORD *))(v143[0] + 296LL))(v143);
                      v104(v143, (unsigned int)(v105 + 1));
                      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v143[0] + 296LL))(v143) < 2 )
                      {
                        v98 = 0;
                        (*(void (__fastcall **)(_QWORD *))(v143[0] + 360LL))(v143);
                      }
                      CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v143);
                    }
                  }
                  else if ( Model == D3DKMT_PM_FLIPMANAGER )
                  {
                    FenceValue = v97->Token.Flip.FenceValue;
                    if ( FenceValue
                      && (v97->Token.Gdi.ScrollRect.left & 4) != 0
                      && (KeEnterCriticalRegion(),
                          v101 = (CPushLock *)(FenceValue + 72),
                          ExAcquirePushLockSharedEx((PULONG_PTR)(FenceValue + 72), 0),
                          v102 = *(_QWORD *)(FenceValue + 96),
                          CPushLock::ReleaseLock(v101),
                          v102) )
                    {
                      v103 = (*(_DWORD *)(v102 + 28) || *(_DWORD *)(v102 + 32)) && *(_QWORD *)(v102 + 40);
                      v61 = v131;
                      if ( v103 )
                      {
                        goto LABEL_190;
                      }
                    }
                    else
                    {
                      v61 = v131;
                    }
                  }
                  if ( v98 )
                  {
                    if ( bTracingEnabled )
                    {
                      v106 = v97->Model;
                      switch ( v97->Model )
                      {
                        case D3DKMT_PM_REDIRECTED_GDI:
                        case D3DKMT_PM_REDIRECTED_BLT:
                        case D3DKMT_PM_REDIRECTED_VISTABLT:
                        case D3DKMT_PM_SCREENCAPTUREFENCE:
                        case D3DKMT_PM_REDIRECTED_GDI_SYSMEM:
                        case D3DKMT_PM_REDIRECTED_COMPOSITION:
                        case D3DKMT_PM_SURFACECOMPLETE:
                          hLogicalSurface = v97->Token.Flip.FenceValue;
                          break;
                        case D3DKMT_PM_REDIRECTED_FLIP:
                          hLogicalSurface = v97->Token.Flip.hLogicalSurface;
                          break;
                        default:
                          hLogicalSurface = 0LL;
                          break;
                      }
                      if ( v106 == D3DKMT_PM_REDIRECTED_FLIP )
                      {
                        Value = v97->Token.Flip.Flags.Value;
                      }
                      else if ( v106 == D3DKMT_PM_REDIRECTED_GDI_SYSMEM )
                      {
                        Value = v97->Token.GdiSysMem.dwDirtyFlags;
                      }
                      else if ( v106 == D3DKMT_PM_FLIPMANAGER )
                      {
                        Value = v97->Token.FlipManager.Flags.Value;
                      }
                      else
                      {
                        Value = 0LL;
                      }
                      if ( v106 == D3DKMT_PM_REDIRECTED_FLIP )
                      {
                        CustomDuration = v97->Token.Flip.CustomDuration;
                      }
                      else
                      {
                        CustomDuration = 0;
                      }
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                      {
                        LODWORD(v120) = CustomDuration;
                        LODWORD(v119) = Value;
                        *(_DWORD *)v118 = v97->TokenSize;
                        LODWORD(v117) = v97->Model;
                        McTemplateK0ppqqxdqp_EtwWriteTransfer(
                          Value,
                          &EventRetirePresentHistory,
                          hLogicalSurface,
                          v132,
                          v97,
                          v117,
                          *(_QWORD *)v118,
                          hLogicalSurface,
                          v119,
                          v120,
                          0LL);
                      }
                    }
                    ExpInterlockedPushEntrySList(
                      (PSLIST_HEADER)v146 + 3,
                      (PSLIST_ENTRY)(&v97[-1].Token.SurfaceComplete + 131));
                  }
                  else
                  {
                    --v94;
                  }
                  v96 = ++v141;
                  v131 = ++v61;
                  if ( !--v95 )
                  {
                    v62 = v130;
                    goto LABEL_217;
                  }
                  continue;
                }
              }
              v66 = v62;
              v67 = v60[v62];
              v68 = v67->Model;
              if ( v67->Model == D3DKMT_PM_REDIRECTED_COMPOSITION )
              {
                break;
              }
              if ( v68 != D3DKMT_PM_REDIRECTED_GDI )
              {
                switch ( v68 )
                {
                  case D3DKMT_PM_REDIRECTED_FLIP:
                    NumRects = v67->Token.Flip.DirtyRegions.NumRects;
                    if ( NumRects > 0x10 )
                    {
                      WdLogSingleEntry1(1LL, 63LL);
                      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 63LL, 0LL, 0LL, 0LL, 0LL);
                      goto LABEL_118;
                    }
                    v70 = 16 * NumRects + 831;
                    goto LABEL_121;
                  case D3DKMT_PM_REDIRECTED_BLT:
                    VidPnSourceId = v67->Token.Flip.VidPnSourceId;
                    if ( VidPnSourceId > 0x10 )
                    {
                      WdLogSingleEntry1(1LL, 73LL);
                      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 73LL, 0LL, 0LL, 0LL, 0LL);
                      goto LABEL_118;
                    }
                    v70 = 16 * VidPnSourceId + 51;
                    break;
                  case D3DKMT_PM_REDIRECTED_VISTABLT:
                  case D3DKMT_PM_SCREENCAPTUREFENCE:
                  case D3DKMT_PM_SURFACECOMPLETE:
                    goto LABEL_120;
                  case D3DKMT_PM_FLIPMANAGER:
                    v70 = 47;
                    goto LABEL_121;
                  default:
                    WdLogSingleEntry1(1LL, 96LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"Unknown type for present history token is found in queue.",
                      96LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v70 = 7;
                    goto LABEL_121;
                }
                goto LABEL_121;
              }
              v72 = v67->Token.Gdi.DirtyRegions.NumRects;
              if ( v72 <= 0x10 )
              {
                v70 = 16 * v72 + 67;
LABEL_121:
                v65 = v70 & 0xFFFFFFF8;
                goto LABEL_122;
              }
              WdLogSingleEntry1(1LL, 53LL);
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 53LL, 0LL, 0LL, 0LL, 0LL);
LABEL_118:
              v65 = 0;
LABEL_122:
              v136 = v65;
              if ( !v65 )
              {
                WdLogSingleEntry1(1LL, 377LL);
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TokenSize > 0", 377LL, 0LL, 0LL, 0LL, 0LL);
              }
              if ( v65 > v129 )
              {
                v122 = 261;
                v123 = 261;
                v63 = v128;
                goto LABEL_126;
              }
              v67->TokenSize = v65;
              if ( v67->Model == D3DKMT_PM_REDIRECTED_FLIP
                || v67->Model == D3DKMT_PM_FLIPMANAGER
                && (v76 = v67->Token.Flip.FenceValue) != 0
                && (v67->Token.Gdi.ScrollRect.left & 4) != 0
                && (KeEnterCriticalRegion(),
                    v77 = (CPushLock *)(v76 + 72),
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v76 + 72), 0),
                    v78 = *(_QWORD *)(v76 + 96),
                    CPushLock::ReleaseLock(v77),
                    v78)
                && (!*(_DWORD *)(v78 + 28) && !*(_DWORD *)(v78 + 32) || !*(_QWORD *)(v78 + 40) ? (v79 = 0) : (v79 = 1),
                    v79) )
              {
                CIFlipPresentHistoryToken::CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v127, v67);
                v80 = (unsigned __int8)v61[v66];
                if ( (v80 & 1) != 0 )
                {
                  LOBYTE(v80) = 1;
                  (*(void (__fastcall **)(_QWORD *, __int64))(v127[0] + 272LL))(v127, v80);
                  (*(void (__fastcall **)(_QWORD *, bool))(v127[0] + 280LL))(v127, (v61[v66] & 2) != 0);
                }
                else
                {
                  LOBYTE(v80) = (v80 & 4) != 0;
                  (*(void (__fastcall **)(_QWORD *, __int64))(v127[0] + 288LL))(v127, v80);
                  if ( (v61[v66] & 8) != 0 )
                  {
                    LOBYTE(v81) = 1;
                    (*(void (__fastcall **)(_QWORD *, __int64))(v127[0] + 232LL))(v127, v81);
                  }
                }
                v82 = v61[v66];
                if ( (v82 & 0x20) != 0 || (v82 & 0x40) == 0 )
                {
                  v81 = 0LL;
                }
                else
                {
                  LOBYTE(v81) = 1;
                }
                (*(void (__fastcall **)(_QWORD *, __int64))(v127[0] + 312LL))(v127, v81);
                CompositionBindingId = v67->CompositionBindingId;
                v84 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v127[0] + 16LL))(v127);
                v85 = (*(__int64 (__fastcall **)(_QWORD *))(v127[0] + 328LL))(v127);
                v86 = (*(__int64 (__fastcall **)(_QWORD *))(v127[0] + 104LL))(v127);
                WdLogSingleEntry5(8LL, (__int64)v67, v86, v85, v84, CompositionBindingId);
                CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v127);
                v61 = v131;
              }
              v87 = &v61[v66];
              if ( v67->Model == D3DKMT_PM_FLIPMANAGER )
              {
                v67->Token.Gdi.ScrollRect.left ^= (v67->Token.Gdi.ScrollRect.left ^ ((unsigned __int8)*v87 >> 4)) & 1;
              }
              if ( v138 )
              {
                v88 = v65;
                v89 = v140;
                v90 = (char *)v140 + v65;
                if ( (unsigned __int64)v90 > MmUserProbeAddress || v90 <= v140 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v89, v67, v65);
                v87 = &v61[v66];
                v91 = (char *)v140;
              }
              else
              {
                v88 = v65;
                v91 = (char *)v140;
                memmove(v140, v67, v65);
              }
              if ( (*v87 & 1) != 0 && v67->Model == D3DKMT_PM_REDIRECTED_FLIP )
              {
                if ( (v67->Token.Flip.Flags.Value & 0x2000) == 0 )
                {
                  WdLogSingleEntry1(1LL, 451LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pToken->Token.Flip.Flags.IndependentFlip",
                    451LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (unsigned int)((int)(v67->Token.Flip.Flags.Value << 16) >> 30) > 1 )
                {
                  WdLogSingleEntry1(1LL, 452LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_SUBMIT"
                     "TED || pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_COMPLETE",
                    452LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v67->Token.Flip.Flags.Value ^= (v67->Token.Flip.Flags.Value ^ ((*((__int16 *)&v67->Token.SurfaceComplete
                                                                                + 22) & 0xFFFFC000)
                                                                             + 0x4000)) & 0xC000;
              }
              v140 = &v91[v88];
              v63 = v65 + v128;
              v137 = v65 + v128;
              v129 -= v65;
              v62 = ++v130;
              v60 = v141;
              v64 = v144;
            }
LABEL_120:
            v70 = 31;
            goto LABEL_121;
          }
        }
        v113 = PsGetCurrentProcessSessionId(v50);
        WdLogSingleEntry1(4LL, v113);
LABEL_228:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v152);
        COREACCESS::~COREACCESS((COREACCESS *)v159);
LABEL_229:
        if ( v142 )
        {
          DXGADAPTER::ReleaseReference(v142);
        }
        goto LABEL_231;
      }
    }
  }
  v114 = v132;
  WdLogSingleEntry1(4LL, (__int64)v132);
  LOBYTE(v5) = *((_DWORD *)v114 + 50) == 1;
  if ( v5 )
  {
    goto LABEL_228;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v152);
  COREACCESS::~COREACCESS((COREACCESS *)v159);
  if ( v142 )
  {
    DXGADAPTER::ReleaseReference(v142);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
  if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v115, &EventProfilerExit, v116, v124);
  }
  return 0LL;
}
