/*
 * XREFs of DxgkWaitForVerticalBlankEventInternal
 * Callers:
 *     DxgkWaitForVerticalBlankEvent
 *     DxgkWaitForVerticalBlankEvent2
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@4355555@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkWaitForVerticalBlankEventInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        LARGE_INTEGER *a6,
        char a7)
{
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // r14
  unsigned int v9; // r12d
  __int64 v10; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v13; // rdi
  struct DXGPROCESS *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // r15
  int v21; // edx
  struct DXGADAPTER *v22; // r15
  unsigned __int64 *v23; // rcx
  __int64 v24; // rdx
  signed __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  struct DXGPROCESS *v28; // rsi
  struct DXGPROCESS *v29; // rax
  __int64 v30; // rax
  int PairingAdapters; // eax
  __int64 v33; // r8
  __int64 v34; // r12
  volatile signed __int64 *v35; // rdi
  volatile signed __int64 *v36; // rsi
  signed __int64 v37; // rcx
  struct DXGADAPTER *v38; // rdi
  unsigned int v39; // r12d
  struct DXGADAPTER *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DXGADAPTER *v43; // rdi
  struct DXGADAPTER *v44; // r15
  __int64 v45; // rsi
  __int64 v46; // rax
  unsigned int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  int v53; // edi
  __int64 v54; // rsi
  __int64 v55; // rcx
  __int64 v56; // r13
  NTSTATUS v57; // r13d
  ULONG v58; // esi
  NTSTATUS v59; // eax
  int v60; // esi
  NTSTATUS v61; // edx
  __int64 v62; // rcx
  bool v63; // r13
  __int64 v64; // r8
  unsigned int v65; // edi
  struct DXGADAPTER *v66; // r15
  unsigned int v67; // r12d
  int v68; // edi
  CSERIALIZEDWORKQUEUE ****v69; // rcx
  CSERIALIZEDWORKQUEUE ****v70; // rcx
  int v72; // r12d
  struct DXGADAPTER *v73; // r8
  struct DXGADAPTER *v74; // rdi
  int v75; // r12d
  struct _KTHREAD **v76; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGGLOBAL *v80; // rax
  int v81; // r9d
  __int64 v82; // r15
  __int64 v83; // r12
  __int64 v84; // r15
  int v85; // edx
  struct DXGTHREAD *v86; // rax
  struct _ETHREAD *v87; // rdi
  KSPIN_LOCK *v88; // rax
  __int64 v89; // rcx
  DXGSESSIONMGR *v90; // rdi
  unsigned int CurrentProcessSessionId; // eax
  __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // rax
  __int64 v95; // r8
  int LiveDumpWithWdLogs2; // r15d
  struct DXGADAPTER *v97; // rdi
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  int v101; // eax
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-100h]
  __int64 WaitModea; // [rsp+20h] [rbp-100h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-F8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-F8h]
  bool v106; // [rsp+A0h] [rbp-80h]
  unsigned int v107; // [rsp+A4h] [rbp-7Ch]
  NTSTATUS v108; // [rsp+A4h] [rbp-7Ch]
  char v109; // [rsp+A8h] [rbp-78h]
  char v110; // [rsp+A9h] [rbp-77h]
  char v111; // [rsp+AAh] [rbp-76h]
  struct DXGADAPTER *v113; // [rsp+B0h] [rbp-70h] BYREF
  struct DXGADAPTER *v114; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v115; // [rsp+C0h] [rbp-60h]
  unsigned int v116; // [rsp+C8h] [rbp-58h] BYREF
  struct DXGDEVICE *v117; // [rsp+D0h] [rbp-50h] BYREF
  struct DXGADAPTER *v118; // [rsp+D8h] [rbp-48h]
  _WORD v119[2]; // [rsp+E0h] [rbp-40h] BYREF
  int v120; // [rsp+E4h] [rbp-3Ch] BYREF
  struct DXGDEVICE *v121; // [rsp+E8h] [rbp-38h] BYREF
  void *Src; // [rsp+F0h] [rbp-30h]
  int v123; // [rsp+F8h] [rbp-28h] BYREF
  int v124; // [rsp+FCh] [rbp-24h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+100h] [rbp-20h] BYREF
  int v126; // [rsp+108h] [rbp-18h] BYREF
  int IsDebuggerPresent; // [rsp+10Ch] [rbp-14h] BYREF
  int v128; // [rsp+110h] [rbp-10h] BYREF
  int v129; // [rsp+114h] [rbp-Ch] BYREF
  int v130; // [rsp+118h] [rbp-8h] BYREF
  int v131; // [rsp+11Ch] [rbp-4h] BYREF
  int v132; // [rsp+120h] [rbp+0h] BYREF
  __int64 v133; // [rsp+128h] [rbp+8h] BYREF
  void *v134; // [rsp+130h] [rbp+10h] BYREF
  __int64 v135; // [rsp+138h] [rbp+18h] BYREF
  __int64 v136; // [rsp+140h] [rbp+20h] BYREF
  unsigned __int64 v137; // [rsp+148h] [rbp+28h] BYREF
  unsigned __int64 v138; // [rsp+150h] [rbp+30h] BYREF
  _BYTE v139[56]; // [rsp+158h] [rbp+38h] BYREF
  char v140; // [rsp+190h] [rbp+70h] BYREF
  char v141; // [rsp+191h] [rbp+71h]
  _BYTE v142[8]; // [rsp+198h] [rbp+78h] BYREF
  __int64 v143; // [rsp+1A0h] [rbp+80h]
  struct DXGADAPTER *v144; // [rsp+1A8h] [rbp+88h]
  char v145; // [rsp+1B0h] [rbp+90h]
  __int64 v146; // [rsp+1B8h] [rbp+98h]
  _BYTE v147[8]; // [rsp+1D8h] [rbp+B8h] BYREF
  __int64 v148; // [rsp+1E0h] [rbp+C0h]
  struct DXGADAPTER *v149; // [rsp+1E8h] [rbp+C8h]
  char v150; // [rsp+1F0h] [rbp+D0h]
  char *v151; // [rsp+1F8h] [rbp+D8h]
  PVOID Object[64]; // [rsp+220h] [rbp+100h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+420h] [rbp+300h] BYREF

  SessionDataForSpecifiedSession = 0LL;
  Src = a5;
  v9 = a2;
  Timeout = a6;
  v116 = a4;
  v107 = a2;
  v10 = (unsigned int)a1;
  v117 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v13 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v14 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v14 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v14 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v14 )
      {
        goto LABEL_4;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v14 = v13;
  if ( !v13 )
  {
    LODWORD(v34) = -1073741811;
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
    return (unsigned int)v34;
  }
LABEL_4:
  if ( a4 >= 0x3F )
  {
    LODWORD(v34) = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    return (unsigned int)v34;
  }
  KeEnterCriticalRegion();
  if ( !(_DWORD)v10 && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v16, v15) )
  {
    v80 = DXGGLOBAL::GetGlobal();
    LODWORD(v34) = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v80 + 124);
    goto LABEL_123;
  }
  if ( v14 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v14 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v14 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v81 = *((_DWORD *)v14 + 68);
      if ( v81 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, v81);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v14 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v14 + 66);
  v19 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v14 + 106) & 0x100) != 0 )
  {
    v82 = *((_QWORD *)v14 + 76);
    v83 = v82 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v82 + 248));
    if ( v19 < *(_DWORD *)(v82 + 296) )
    {
      v84 = 16LL * v19 + *(_QWORD *)(v82 + 280);
      if ( (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v84 + 8) & 0x60) && (*(_DWORD *)(v84 + 8) & 0x2000) == 0 )
      {
        v85 = *(_DWORD *)(v84 + 8) & 0x1F;
        if ( v85 )
        {
          if ( v85 == 1 )
          {
            v22 = *(struct DXGADAPTER **)v84;
            goto LABEL_163;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v22 = 0LL;
LABEL_163:
    _InterlockedDecrement((volatile signed __int32 *)(v83 + 16));
    v118 = v22;
    ExReleasePushLockSharedEx((PULONG_PTR)v83, 0);
    KeLeaveCriticalRegion();
    v9 = v107;
    goto LABEL_19;
  }
  if ( v19 < *((_DWORD *)v14 + 74) )
  {
    v20 = *((_QWORD *)v14 + 35) + 16LL * v19;
    if ( (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v20 + 8) & 0x60) && (*(_DWORD *)(v20 + 8) & 0x2000) == 0 )
    {
      v21 = *(_DWORD *)(v20 + 8) & 0x1F;
      if ( v21 )
      {
        if ( v21 == 1 )
        {
          v22 = *(struct DXGADAPTER **)v20;
          v118 = v22;
          goto LABEL_19;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v118 = 0LL;
  v22 = 0LL;
LABEL_19:
  v23 = (unsigned __int64 *)((char *)v14 + 248);
  if ( !v22 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v14 + 66);
    ExReleasePushLockSharedEx(v23, 0);
    KeLeaveCriticalRegion();
    LODWORD(v34) = -1073741811;
    WdLogSingleEntry2(3LL, v10, -1073741811LL);
    goto LABEL_123;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v22 + 3);
  _InterlockedDecrement((volatile signed __int32 *)v14 + 66);
  ExReleasePushLockSharedEx(v23, 0);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v121, v9, (struct _KTHREAD **)v14, &v117);
    if ( !v117 )
    {
      WdLogSingleEntry2(3LL, (__int64)v22, v9);
      if ( v121 && _InterlockedExchangeAdd64((volatile signed __int64 *)v121 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v121 + 2), v121);
      }
      LODWORD(v34) = -1073741811;
      goto LABEL_121;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v117 + 8);
    if ( v121 )
    {
      v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)v121 + 8, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v25 == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v121 + 2), v121);
      }
    }
  }
  v26 = PsGetCurrentProcess(v25, v24);
  v27 = PsGetProcessDxgProcess(v26);
  v28 = (struct DXGPROCESS *)v27;
  if ( v27 && (*(_DWORD *)(v27 + 424) & 0x80) == 0 )
  {
LABEL_23:
    v29 = v28;
    if ( !v28 )
    {
      goto LABEL_28;
    }
    goto LABEL_24;
  }
  v86 = DXGTHREAD::GetCurrent();
  if ( v86 )
  {
    v29 = (struct DXGPROCESS *)*((_QWORD *)v86 + 3);
    if ( !v29 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    v87 = KeGetCurrentThread();
    v88 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v29 = DXGGLOBAL::SearchDxgThreadList(v88, v87);
    if ( !v29 )
    {
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
  }
LABEL_24:
  v30 = *((_QWORD *)v29 + 11);
  if ( v30 )
  {
    v120 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v30 + 224))(0LL, 0LL, &v120) && !v120 )
    {
      if ( !*((_BYTE *)v22 + 209) )
      {
        goto LABEL_139;
      }
      v90 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
      if ( v90 )
      {
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v89);
        SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v90, CurrentProcessSessionId);
      }
      if ( *((_DWORD *)SessionDataForSpecifiedSession + 4738) )
      {
        v76 = (struct _KTHREAD **)((char *)DXGGLOBAL::GetGlobal() + 1064);
      }
      else
      {
LABEL_139:
        v76 = (struct _KTHREAD **)((char *)DXGGLOBAL::GetGlobal() + 992);
      }
      LODWORD(v34) = REMOTE_VSYNC::WaitForVSync(v76);
      goto LABEL_120;
    }
  }
LABEL_28:
  v113 = 0LL;
  v114 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v22, a3, &v113, &v137, &v114, &v138, 0);
  v34 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v22, a3, PairingAdapters);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)v22,
      a3,
      v34,
      0LL,
      0LL);
    goto LABEL_120;
  }
  v35 = (volatile signed __int64 *)v113;
  v36 = (volatile signed __int64 *)v114;
  if ( !v113 || !v114 )
  {
    WdLogSingleEntry1(1LL, 7320LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7320LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v117
    && (v35 != *(volatile signed __int64 **)(*((_QWORD *)v117 + 2) + 16LL)
     || v36 != *((volatile signed __int64 **)v117 + 235)) )
  {
    WdLogSingleEntry2(3LL, (__int64)v22, v107);
    LODWORD(v34) = -1073741811;
    goto LABEL_120;
  }
  v141 = 0;
  v144 = (struct DXGADAPTER *)v35;
  v145 = 0;
  v146 = 0LL;
  if ( v35 )
  {
    _InterlockedIncrement64(v35 + 3);
    v35 = (volatile signed __int64 *)v113;
    v36 = (volatile signed __int64 *)v114;
    v143 = -1LL;
  }
  if ( !v36 )
  {
    v36 = v35;
  }
  v149 = (struct DXGADAPTER *)v36;
  v150 = 0;
  v151 = 0LL;
  if ( v36 )
  {
    _InterlockedIncrement64(v36 + 3);
    v35 = (volatile signed __int64 *)v113;
    v148 = -1LL;
  }
  if ( _InterlockedExchangeAdd64(v35 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v113 + 2), v113);
  }
  v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)v114 + 3, 0xFFFFFFFFFFFFFFFFuLL);
  v38 = v114;
  if ( v37 == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v114 + 2), v114);
  }
  if ( *((_DWORD *)v38 + 40) != 1 )
  {
    v39 = a3;
    goto LABEL_44;
  }
  v73 = v38;
  v74 = v113;
  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
    (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v139,
    v113,
    v73);
  if ( *((_DWORD *)v74 + 50) != 1 || *((_DWORD *)v114 + 50) != 1 )
  {
    v75 = -1073741130;
    goto LABEL_135;
  }
  v39 = a3;
  if ( a3 >= *(_DWORD *)(*((_QWORD *)v114 + 365) + 96LL) )
  {
    v75 = -1073741811;
    WdLogSingleEntry2(3LL, a3, -1073741811LL);
    goto LABEL_135;
  }
  if ( !DXGADAPTER::IsVSyncAvailable(v114, a3) )
  {
    v75 = -1071775738;
LABEL_135:
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v139);
    v60 = v75;
    goto LABEL_106;
  }
  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v139);
LABEL_44:
  if ( v150 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v147, 0LL, 0LL);
  }
  v40 = v149;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v149 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v149 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v41, &EventBlockThread, v42, 72);
      }
      KeWaitForSingleObject((char *)v149 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v149, 0LL);
    v40 = v149;
  }
  v151 = 0LL;
  v150 = 1;
  if ( *((_DWORD *)v40 + 50) != 1 )
  {
    goto LABEL_195;
  }
  if ( v144 != v149 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v142, 0LL);
    if ( *((_DWORD *)v144 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v142);
LABEL_195:
      COREACCESS::Release((COREACCESS *)v147);
      v72 = -1073741130;
      goto LABEL_129;
    }
  }
  v43 = v113;
  v141 = 1;
  if ( !*((_QWORD *)v113 + 366) )
  {
    WdLogSingleEntry1(1LL, 7374LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7374LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v44 = v114;
  if ( !*((_QWORD *)v114 + 365) )
  {
    WdLogSingleEntry1(1LL, 7375LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7375LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v107 )
  {
    if ( *((_DWORD *)v117 + 152) != 1 )
    {
      v72 = -1073741130;
      goto LABEL_129;
    }
    v43 = v113;
    v44 = v114;
  }
  v109 = 0;
  v110 = 0;
  v111 = 0;
  v108 = 0;
  if ( !*((_QWORD *)v44 + 365) )
  {
    WdLogSingleEntry1(1LL, 10280LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10280LL, 0LL, 0LL, 0LL, 0LL);
  }
  v45 = *((_QWORD *)v44 + 365);
  if ( !v45 )
  {
    goto LABEL_128;
  }
  if ( v39 >= *(_DWORD *)(v45 + 96) )
  {
    WdLogSingleEntry1(1LL, 6227LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6227LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v46 = *(_QWORD *)(v45 + 128);
  v115 = 4000LL * v39;
  if ( !*(_BYTE *)(v46 + v115 + 760) )
  {
    goto LABEL_128;
  }
  if ( *((_QWORD *)v44 + 366) )
  {
    if ( v44 != v43 )
    {
      WdLogSingleEntry1(1LL, 7397LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter == pRenderAdapter",
        7397LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v47 = v39;
    if ( (*((_DWORD *)v43 + 698) & 0x10) != 0 )
    {
      if ( v39 >= 0x10 )
      {
LABEL_69:
        v109 = 1;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v43 + 366) + 736LL)
                                                                           + 8LL)
                                                               + 544LL))(
               *(_QWORD *)(*((_QWORD *)v43 + 366) + 744LL),
               v39) )
        {
LABEL_70:
          v50 = *((_QWORD *)v43 + 366);
          v51 = *((_QWORD *)v14 + 8);
          v52 = *(_QWORD *)(v50 + 736);
          if ( v51 && *(_QWORD *)(v51 + 8LL * (unsigned int)(*(_DWORD *)v52 - 1) + 16) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v52 + 8) + 1064LL))(*(_QWORD *)(v50 + 744));
          }
          goto LABEL_73;
        }
        v92 = *((_QWORD *)v43 + 366);
        if ( v117 )
        {
          v93 = *(_QWORD *)(v92 + 736);
          v94 = *(_QWORD *)(v93 + 8);
          LOBYTE(v93) = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v94 + 560))(
                 *((_QWORD *)v117 + 100),
                 0LL,
                 v93,
                 v39) >= 0 )
          {
            v111 = 1;
            goto LABEL_70;
          }
        }
        else
        {
          LOBYTE(v49) = 1;
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v92 + 736) + 8LL)
                                                                       + 552LL))(
                 *(_QWORD *)(v92 + 744),
                 1LL,
                 v49,
                 v39) >= 0 )
          {
            v110 = 1;
            goto LABEL_70;
          }
        }
        DXGADAPTER::DecrementVSyncWaiter(v43, v39, v95);
LABEL_128:
        v72 = -1071775738;
LABEL_129:
        v60 = v72;
        goto LABEL_106;
      }
    }
    else
    {
      v47 = 0;
    }
    v48 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v43 + v47 + 738);
    v43 = v113;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      *(_DWORD *)Alertable = v48;
      *(_DWORD *)WaitMode = v47;
      McTemplateK0pqq_EtwWriteTransfer(v48, &VSyncWaiterChange, v33, v113, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
    }
    goto LABEL_69;
  }
  ADAPTER_DISPLAY::ControlVSyncAdapter(*((ADAPTER_DISPLAY **)v44 + 365), v39);
LABEL_73:
  if ( v144 != v149 )
  {
    COREACCESS::Release((COREACCESS *)v142);
  }
  if ( !v150 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v147, 0LL, 0LL);
  }
  v150 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v149 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v149, v151);
  }
  v53 = 60;
  v151 = 0LL;
  v141 = 0;
  v106 = a7 || *(_BYTE *)(*((_QWORD *)v14 + 8) + 138LL);
  while ( 1 )
  {
    v54 = *((_QWORD *)v44 + 365);
    v55 = *(_QWORD *)(v54 + 16);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v55 + 184)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v55 + 168)) )
    {
      WdLogSingleEntry1(1LL, 7364LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!IsCoreResourceSharedOwner()",
        7364LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    memset(Object, 0, sizeof(Object));
    v56 = v116;
    if ( v116 )
    {
      if ( !Src )
      {
        WdLogSingleEntry1(2LL, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid object array in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v60 = -1073741811;
LABEL_212:
        v61 = v108;
        goto LABEL_90;
      }
      memmove(Object, Src, 8LL * v116);
    }
    Object[v56] = (PVOID)(*(_QWORD *)(v54 + 128) + v115 + 904);
    v57 = v116;
    v58 = v116 + 1;
    if ( v116 + 1 > 0x40 )
    {
      WdLogSingleEntry1(1LL, 7394LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Count <= _countof(Objects)", 7394LL, 0LL, 0LL, 0LL, 0LL);
    }
    v59 = KeWaitForMultipleObjects(v58, Object, WaitAny, UserRequest, 0, 0, Timeout, &WaitBlockArray);
    v60 = v59;
    if ( (v59 < 0 || v59 > v57) && v59 != STATUS_TIMEOUT )
    {
      goto LABEL_212;
    }
    v61 = v59;
    v108 = v59;
LABEL_90:
    --v53;
    v62 = *(_QWORD *)(*((_QWORD *)v44 + 365) + 128LL);
    v63 = *(_BYTE *)(v62 + v115 + 960) != 0;
    v64 = v106;
    if ( v63 || v106 || v60 != v116 )
    {
      break;
    }
    if ( !v53 )
    {
      goto LABEL_215;
    }
  }
  if ( v53 )
  {
    goto LABEL_92;
  }
LABEL_215:
  v62 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v114 + 1186);
  if ( (unsigned int)v62 < 2 )
  {
    Src = (void *)1;
    LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2073LL, 0LL, 0LL, 0LL, 1LL);
    v97 = v114;
    LODWORD(v115) = *((_DWORD *)v114 + 101);
    v62 = *((unsigned int *)v114 + 102);
    HIDWORD(v115) = *((_DWORD *)v114 + 102);
    if ( (unsigned int)dword_1C013F918 > 5 && tlgKeywordOn((__int64)&dword_1C013F918, 0x400000400000LL) )
    {
      v126 = *((unsigned __int8 *)v97 + 209);
      IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(1LL);
      v128 = *((_DWORD *)v97 + 754);
      v129 = *((unsigned __int8 *)v97 + 2870);
      v130 = LiveDumpWithWdLogs2;
      v119[0] = *((_WORD *)v97 + 1410);
      v133 = *((_QWORD *)v97 + 228);
      v134 = (void *)*((_QWORD *)v97 + 227);
      v131 = *((_DWORD *)v97 + 107);
      v132 = *((_DWORD *)v97 + 106);
      v123 = *((_DWORD *)v97 + 105);
      v124 = *((_DWORD *)v97 + 104);
      LODWORD(Timeout) = *((_DWORD *)v97 + 103);
      v135 = v115;
      v136 = 0x1000000LL;
      LOWORD(v116) = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v98,
        byte_1C00A7208,
        v99,
        v100,
        (__int64)&v116,
        (__int64)&v136,
        (__int64)&v135,
        (__int64)&Timeout,
        (__int64)&v124,
        (__int64)&v123,
        (__int64)&v132,
        (__int64)&v131,
        &v134,
        (__int64)&v133,
        (__int64)v119,
        (__int64)&v130,
        (__int64)&v129,
        (__int64)&v128,
        (__int64)&IsDebuggerPresent,
        (__int64)&v126);
    }
    v61 = v108;
    v64 = v106;
  }
LABEL_92:
  v65 = a3;
  v66 = v113;
  if ( v109 )
  {
    v67 = a3;
    if ( (*((_DWORD *)v113 + 698) & 0x10) == 0 )
    {
      v67 = 0;
      goto LABEL_95;
    }
    if ( a3 < 0x10 )
    {
LABEL_95:
      v68 = _InterlockedDecrement((volatile signed __int32 *)v113 + v67 + 738);
      v66 = v113;
      if ( v68 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v113, *((unsigned int *)v113 + v67 + 738), 0LL);
        v61 = v108;
        v64 = v106;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertablea = v68;
        LODWORD(WaitModea) = v67;
        McTemplateK0pqq_EtwWriteTransfer(v62, &VSyncWaiterChange, v64, v66, WaitModea, *(_QWORD *)Alertablea);
        v61 = v108;
        v64 = v106;
      }
      v65 = a3;
    }
  }
  if ( v110 )
  {
    v72 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v140, 0LL);
    if ( v72 >= 0 )
    {
      v101 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v66 + 366)
                                                                                                + 736LL)
                                                                                    + 8LL)
                                                                        + 552LL))(
               *(_QWORD *)(*((_QWORD *)v66 + 366) + 744LL),
               1LL,
               0LL,
               v65);
      goto LABEL_227;
    }
    goto LABEL_129;
  }
  if ( !v111 )
  {
    goto LABEL_102;
  }
  v60 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v140, 0LL);
  if ( v60 < 0 )
  {
    goto LABEL_106;
  }
  v62 = *((unsigned int *)v117 + 152);
  if ( (_DWORD)v62 == 1 )
  {
    v101 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v113 + 366)
                                                                                             + 736LL)
                                                                                 + 8LL)
                                                                     + 560LL))(
             *((_QWORD *)v117 + 100),
             0LL,
             0LL,
             v65);
LABEL_227:
    v60 = v101;
  }
  v61 = v108;
  v64 = v106;
LABEL_102:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(WaitModea) = v63;
    McTemplateK0tt_EtwWriteTransfer(v62, &WaitForVerticalBlankEventInternal, v64, (unsigned __int8)v64, WaitModea);
    v61 = v108;
  }
  if ( v60 >= 0 && v61 )
  {
    LODWORD(v34) = v61;
  }
  else
  {
LABEL_106:
    LODWORD(v34) = v60;
  }
  if ( v141 )
  {
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)&v140);
  }
  if ( v149 )
  {
    if ( v150 )
    {
      COREACCESS::Release((COREACCESS *)v147);
    }
    v69 = (CSERIALIZEDWORKQUEUE ****)v149;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v149 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(v69[2], (struct DXGADAPTER *)v69);
    }
  }
  if ( v144 )
  {
    if ( v145 )
    {
      COREACCESS::Release((COREACCESS *)v142);
    }
    v70 = (CSERIALIZEDWORKQUEUE ****)v144;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v144 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(v70[2], (struct DXGADAPTER *)v70);
    }
  }
  v22 = v118;
LABEL_120:
  if ( v117 && _InterlockedExchangeAdd64((volatile signed __int64 *)v117 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v117 + 2), v117);
  }
LABEL_121:
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v22 + 2), v22);
  }
LABEL_123:
  KeLeaveCriticalRegion();
  return (unsigned int)v34;
}
