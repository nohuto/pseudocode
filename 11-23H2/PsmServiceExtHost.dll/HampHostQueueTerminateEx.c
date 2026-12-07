/*
 * XREFs of ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCacheTimeoutCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?HampHostCommitQuiesceAction@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_HOST_QUIESCE_STATE@@@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 *     ?HampHostTerminateIfSuspended@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAE@Z
 *     ?HampHostTryEnterConnectedStandby@@YA?AW4_HAM_PDC_BLOCK_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 *     ?HamSrvTerminateHostForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampActCanBeInvalidated@@YAKPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActMoveBackPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampActRequestStopForTerminate@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupQueueWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryEnterStateChange@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEA_K@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostComputeEffectivePriority@@YAEPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall HampHostQueueTerminateEx(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct _HAM_CLIENT_CONTEXT *a4,
        int a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // esi
  int v9; // r13d
  unsigned __int64 v12; // r12
  _RTL_SRWLOCK *v13; // r14
  __int64 AppliedTaskCompletions; // rax
  bool v15; // zf
  int v16; // ebx
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct _HAM_ACTIVITY *NextActivity; // rbx
  char v22; // dl
  __int64 v23; // rcx
  BOOL IsSuspendWaiter; // eax
  int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  BOOL v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  int Pid; // r15d
  __int64 v34; // rcx
  int v35; // eax
  const unsigned __int16 *v36; // rcx
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // rcx
  char v41; // [rsp+40h] [rbp-C0h] BYREF
  char v42; // [rsp+41h] [rbp-BFh] BYREF
  char v43; // [rsp+42h] [rbp-BEh] BYREF
  int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  LARGE_INTEGER InterruptTime; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+58h] [rbp-A8h] BYREF
  int v48; // [rsp+5Ch] [rbp-A4h] BYREF
  LARGE_INTEGER DueTime; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v53; // [rsp+80h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v56; // [rsp+B0h] [rbp-50h]
  int v57; // [rsp+B8h] [rbp-48h]
  int v58; // [rsp+BCh] [rbp-44h]
  const unsigned __int16 *v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+CCh] [rbp-34h]
  __int64 *v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  int *v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  int *v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]
  char *v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  int *v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+118h] [rbp+18h]
  __int64 *v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]
  __int64 *v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+140h] [rbp+40h] BYREF
  LARGE_INTEGER *p_InterruptTime; // [rsp+160h] [rbp+60h]
  __int64 v78; // [rsp+168h] [rbp+68h]

  v8 = 0;
  v9 = a5;
  v44 = a3;
  v12 = a2;
  v53 = a8;
  v45 = 0;
  if ( !a5 )
  {
    v45 = 1;
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  }
  v13 = *(_RTL_SRWLOCK **)(a1 + 704);
  if ( a7 )
  {
    AppliedTaskCompletions = HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v15 = (AppliedTaskCompletions & *a7) == 0;
    *a7 &= AppliedTaskCompletions;
    if ( !v15 )
    {
      v16 = 0;
      v8 = -1058275328;
      goto LABEL_67;
    }
  }
  v17 = *(_QWORD *)(a1 + 664);
  v18 = (unsigned __int64)v17 >> 16;
  if ( (BYTE2(v17) & 3u) >= v12 )
  {
    if ( (unsigned int)dword_1800DB218 > 5 )
    {
      v42 = v12;
      v41 = BYTE2(v17) & 3;
      v19 = 32LL;
      if ( a1 )
      {
        v19 = a1 - 32;
      }
      InterruptTime = *(LARGE_INTEGER *)v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        byte_1800BFF5B,
        v17,
        (__int64)a4,
        (__int64)&InterruptTime,
        (__int64)&v42,
        (__int64)&v41);
    }
LABEL_66:
    v16 = 0;
    goto LABEL_67;
  }
  if ( (v17 & 0x800000000LL) != 0 || v17 < 0 )
  {
    if ( (unsigned int)dword_1800DB218 > 5 )
    {
      v78 = 8LL;
      v39 = 32LL;
      if ( a1 )
      {
        v39 = a1 - 32;
      }
      InterruptTime = *(LARGE_INTEGER *)v39;
      p_InterruptTime = &InterruptTime;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB218,
        (unsigned __int8 *)dword_1800BFCCC,
        0LL,
        0LL,
        3u,
        &v76);
    }
    goto LABEL_66;
  }
  v20 = *(_QWORD *)(a1 + 608);
  if ( v20 != a1 + 608 )
  {
    NextActivity = (struct _HAM_ACTIVITY *)(v20 - 96);
    if ( NextActivity )
    {
      do
      {
        if ( *((_BYTE *)NextActivity + 562) == 2 && *((_BYTE *)NextActivity + 563) > 4u )
        {
          HampActMoveBackPendState((__int64)NextActivity, 2);
        }
        if ( HampActCanBeInvalidated(NextActivity) && v22 == 3 )
        {
          HampActRequestStopForTerminate(v23, v12, v44, a4);
        }
        NextActivity = HampHostGetNextActivity(NextActivity);
      }
      while ( NextActivity );
      v9 = a5;
    }
  }
  IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a1, v18);
  *(_QWORD *)(a1 + 664) &= 0xFFFFFFFFFFFCFFFFuLL;
  v25 = IsSuspendWaiter;
  LOWORD(IsSuspendWaiter) = v44;
  *(_QWORD *)(a1 + 664) |= (v12 & 3) << 16;
  *(_WORD *)(a1 + 664) = IsSuspendWaiter;
  *(_QWORD *)(a1 + 664) = *(_QWORD *)(a1 + 664) & 0xFFFFFFFFFC03FFFFuLL | ((unsigned __int64)(unsigned __int8)HampHostComputeEffectivePriority((struct _RM_HAM_ACTIVITY_HOST *)a1) << 18);
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  *(_DWORD *)(a1 + 852) = InterruptTime.QuadPart / 0x2710uLL;
  *(_DWORD *)(a1 + 856) = a6;
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, v25, v26, v27);
  if ( (_DWORD)v12 == 2 )
  {
    *(_QWORD *)(a1 + 664) |= 0x8000000000000uLL;
    if ( *(_DWORD *)(a1 + 656) != GetCurrentThreadId() )
    {
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
    }
  }
  else if ( HampHostShouldTerminate((struct _RM_HAM_ACTIVITY_HOST *)a1) && (*(_QWORD *)(a1 + 664) & 0x800000000LL) == 0 )
  {
    v29 = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a1, v28);
    v30 = 16LL;
    *(_QWORD *)(a1 + 664) |= 0x800000000uLL;
    if ( a1 )
    {
      v30 = a1 - 48;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v30) <= 1 )
    {
      __fastfail(0xEu);
    }
    TpPostWork(*(PTP_WORK *)(a1 + 632));
    HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, v29, v31, v32);
  }
  if ( a4 )
  {
    Pid = HampClientGetPid((_RTL_SRWLOCK *)a4, v28);
  }
  else
  {
    Pid = 0;
  }
  if ( !*(_QWORD *)(a1 + 1056)
    && TpAllocTimer(
         (PTP_TIMER *)(a1 + 1056),
         HampHostTerminateWatchdog,
         (PVOID)a1,
         (PTP_CALLBACK_ENVIRON)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                       + 120)
                                           + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                              + 584)) >= 0 )
  {
    DueTime.QuadPart = -10000LL
                     * *(unsigned int *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL)
                                                                             + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                + 120)
                                                    + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                       + 680);
    TpSetTimer(*(PTP_TIMER *)(a1 + 1056), &DueTime, 0, 0);
  }
  if ( v13 )
  {
    if ( v9 == 2 )
    {
      ++v13[14].Ptr;
      v16 = 0;
      goto LABEL_48;
    }
    HampDepGroupAcquireLockExclusive(v13);
    if ( v9 == 3 )
    {
      HampDepGroupQueueWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
      v16 = 0;
    }
    else
    {
      v16 = HampDepGroupTryEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)v13, (unsigned __int64 *)(a1 + 624));
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v13);
  }
  else
  {
    v16 = 0;
    if ( v9 == 2 )
    {
      goto LABEL_48;
    }
  }
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
LABEL_48:
  if ( (unsigned int)dword_1800DB218 > 4
    && (qword_1800DB228 & 0x400000000008LL) != 0
    && (qword_1800DB230 & 0x400000000008LL) == qword_1800DB230 )
  {
    v51 = *(_QWORD *)(a1 + 816);
    v34 = 624LL;
    if ( a1 )
    {
      v34 = a1 + 560;
    }
    v50 = 0x1000000LL;
    v43 = v12;
    v48 = Pid;
    v75 = 8LL;
    v35 = *(_DWORD *)v34;
    v36 = (const unsigned __int16 *)(a1 + 24);
    v47 = v35;
    v52 = *(_QWORD *)(a1 - 32);
    v74 = &v50;
    v72 = &v51;
    v70 = &v44;
    v68 = &v43;
    v66 = &v48;
    v64 = &v47;
    v62 = &v52;
    v73 = 8LL;
    v71 = 4LL;
    v69 = 1LL;
    v67 = 4LL;
    v65 = 4LL;
    v63 = 8LL;
    if ( a1 == -24 )
    {
      v36 = &word_1800B66B4;
      v38 = 2;
    }
    else
    {
      v37 = -1LL;
      do
      {
        v15 = v36[++v37] == 0;
      }
      while ( !v15 );
      v38 = 2 * v37 + 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    v59 = v36;
    v60 = v38;
    EventDescriptor.Keyword = 0x400000000008LL;
    v61 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v56 = &unk_1800BF4BF;
    UserData.Reserved = 2;
    v57 = 129;
    v58 = 1;
    InterruptTime.LowPart = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
  }
  if ( v45 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v45 = 0;
    if ( v16 )
    {
      v16 = 0;
      HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
    }
  }
LABEL_67:
  v15 = v45 == 0;
  *v53 = v16;
  if ( !v15 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
  }
  return v8;
}
