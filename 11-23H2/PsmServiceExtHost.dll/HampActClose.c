/*
 * XREFs of ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupCheckCreateDependencyActivity@@YAJPEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAU_RM_HAM_ACTIVITY_HOST@@KPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HamSrvCloseActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     HamRpcSrvCloseActivity
 * Callees:
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampSystemActivationClientDeactivate@@YAXPEAX@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmSrvResourceSetReleaseResources@@YAJPEAU_RM_SERVICE_GLOBALS@@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HampActClose(struct _HAM_ACTIVITY *a1)
{
  __int64 v2; // r14
  struct _HAM_HOST_DEPENDENCY *v3; // r15
  DWORD v4; // esi
  _QWORD *Value; // rdi
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  DWORD v9; // ecx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _OWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rdi
  _TP_TIMER *v16; // rcx
  __int64 v17; // rdi
  __int64 *v18; // rax
  __int64 v19; // rcx
  struct _RM_SERVICE_GLOBALS *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // r13d
  const unsigned __int16 *v24; // rcx
  __int64 v25; // rax
  const unsigned __int16 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // r8d
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rdi
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  DWORD v35; // esi
  __int64 v36; // r14
  _QWORD *v37; // rdi
  unsigned int *v38; // r12
  int v39; // eax
  DWORD v40; // ecx
  __int64 v41; // rdi
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  DWORD v45; // esi
  __int64 v46; // r14
  _QWORD *v47; // rdi
  __int64 v48; // rdi
  __int64 *v49; // rax
  __int64 v50; // rcx
  DWORD v51; // esi
  __int64 v52; // r14
  _QWORD *v53; // rdi
  struct _RM_HAM_ACTIVITY_HOST *v54; // rcx
  char v55; // al
  __int64 v56; // rcx
  struct _HAM_DEPENDENCY_GROUP *v57; // rdi
  int v58; // esi
  __int64 v59; // r14
  __int64 *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rdi
  struct _RM_ACTIVITY_HOST *v63; // r15
  DWORD v64; // r14d
  _QWORD *v65; // rsi
  DWORD v66; // r14d
  _QWORD *v67; // rsi
  __int64 *v68; // rax
  __int64 v69; // rcx
  __int64 *v70; // rax
  __int64 v71; // rcx
  signed __int64 v72; // rax
  signed __int64 v73; // rcx
  bool v74; // zf
  signed __int64 v75; // rtt
  signed __int64 v76; // rax
  signed __int64 v77; // rcx
  bool v78; // zf
  signed __int64 v79; // rtt
  __int64 v81; // rax
  unsigned __int64 v82; // rdi
  signed __int64 v83; // rax
  bool v84; // cc
  signed __int64 v85; // rax
  unsigned __int64 v86; // rdi
  signed __int64 v87; // r14
  signed __int64 v88; // r14
  int v89; // [rsp+30h] [rbp-D0h] BYREF
  int v90; // [rsp+34h] [rbp-CCh]
  unsigned int v91; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v93; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v95; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v96; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _DWORD JobInformation[20]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  void *v100; // [rsp+E0h] [rbp-20h]
  int v101; // [rsp+E8h] [rbp-18h]
  int v102; // [rsp+ECh] [rbp-14h]
  __int64 *v103; // [rsp+F0h] [rbp-10h]
  __int64 v104; // [rsp+F8h] [rbp-8h]
  __int64 *v105; // [rsp+100h] [rbp+0h]
  __int64 v106; // [rsp+108h] [rbp+8h]
  __int64 *v107; // [rsp+110h] [rbp+10h]
  __int64 v108; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v109; // [rsp+120h] [rbp+20h]
  int v110; // [rsp+128h] [rbp+28h]
  int v111; // [rsp+12Ch] [rbp+2Ch]
  const unsigned __int16 *v112; // [rsp+130h] [rbp+30h]
  int v113; // [rsp+138h] [rbp+38h]
  int v114; // [rsp+13Ch] [rbp+3Ch]
  int *v115; // [rsp+140h] [rbp+40h]
  __int64 v116; // [rsp+148h] [rbp+48h]
  __int64 *v117; // [rsp+150h] [rbp+50h]
  __int64 v118; // [rsp+158h] [rbp+58h]

  v90 = HampActBeginStateChange((__int64)a1, 4u);
  if ( v90 < 0 )
  {
    return (unsigned int)v90;
  }
  v2 = *((_QWORD *)a1 + 8);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v4) & 0xFFFFFFFFFFFFFE00uLL) != 0 )
      {
        __int2c();
      }
      *Value |= 0x200uLL;
      ++Value[10];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 40));
    *(_DWORD *)(v2 + 48) = GetCurrentThreadId();
    v6 = (_OWORD *)((char *)a1 + 48);
    v7 = *((_QWORD *)a1 + 6);
    if ( *(struct _HAM_ACTIVITY **)(v7 + 8) != (struct _HAM_ACTIVITY *)((char *)a1 + 48)
      || (v8 = (_QWORD *)*((_QWORD *)a1 + 7), (_OWORD *)*v8 != v6) )
    {
LABEL_158:
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = HampLockTrackerId;
    *v6 = 0LL;
    if ( v9 != -1 )
    {
      v10 = (__int64 *)TlsGetValue(v9);
      v11 = *v10;
      if ( (*v10 & 0x200) == 0 )
      {
        __int2c();
      }
      v74 = v10[10]-- == 1;
      if ( v74 )
      {
        *v10 = v11 & 0xFFFFFFFFFFFFFDFFuLL;
      }
    }
    *(_DWORD *)(v2 + 48) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 40));
  }
  v12 = *((_QWORD *)a1 + 12);
  v13 = (_OWORD *)((char *)a1 + 96);
  if ( *(struct _HAM_ACTIVITY **)(v12 + 8) != (struct _HAM_ACTIVITY *)((char *)a1 + 96) )
  {
    goto LABEL_158;
  }
  v14 = (_QWORD *)*((_QWORD *)a1 + 13);
  if ( (_OWORD *)*v14 != v13 )
  {
    goto LABEL_158;
  }
  *v14 = v12;
  *(_QWORD *)(v12 + 8) = v14;
  *v13 = 0LL;
  v15 = *((_QWORD *)a1 + 10);
  if ( (*(_QWORD *)(v15 + 664) & 0x3000000000000LL) == 0x2000000000000LL && *(_QWORD *)(v15 + 608) == v15 + 608 )
  {
    v81 = *(unsigned int *)(v15 + 848);
    if ( (_DWORD)v81 != -1 )
    {
      DueTime.QuadPart = -10000 * v81;
      TpSetTimer(*(PTP_TIMER *)(v15 + 840), &DueTime, 0, 0x1388u);
    }
  }
  v16 = (_TP_TIMER *)*((_QWORD *)a1 + 67);
  if ( v16 )
  {
    if ( TpSetTimerEx(v16, 0LL, 0, 0) )
    {
      CemRcObjectDereference(a1);
    }
    TpReleaseTimer(*((PTP_TIMER *)a1 + 67));
    *((_QWORD *)a1 + 67) = 0LL;
    *((_QWORD *)a1 + 68) = 0LL;
  }
  if ( *(struct _HAM_ACTIVITY **)(v15 + 1016) == a1 )
  {
    *(_QWORD *)(v15 + 1016) = 0LL;
  }
  HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)v15);
  v17 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v18 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v19 = *v18;
    if ( (*v18 & 2) == 0 )
    {
      __int2c();
    }
    v74 = v18[2]-- == 1;
    if ( v74 )
    {
      *v18 = v19 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v17 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v17);
  v21 = *((_QWORD *)a1 + 9);
  if ( v21 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
  }
  else
  {
    v22 = -1LL;
  }
  v23 = 1;
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v24 = (const unsigned __int16 *)((char *)a1 + 252);
    v89 = *((_DWORD *)a1 + 28);
    v94 = *((_QWORD *)a1 + 64);
    v25 = *((_QWORD *)a1 + 10);
    v93 = v22;
    v26 = (const unsigned __int16 *)((char *)a1 + 124);
    if ( v25 )
    {
      v27 = v25 - 32;
    }
    else
    {
      v27 = 32LL;
    }
    v95 = *(_QWORD *)v27;
    v96 = *((_QWORD *)a1 + 5);
    v117 = &v93;
    v115 = &v89;
    v118 = 8LL;
    v116 = 4LL;
    if ( a1 == (struct _HAM_ACTIVITY *)-252LL )
    {
      v24 = &word_1800B66B4;
      v29 = 2;
    }
    else
    {
      v28 = -1LL;
      do
      {
        v74 = v24[++v28] == 0;
      }
      while ( !v74 );
      v29 = 2 * v28 + 2;
    }
    v112 = v24;
    v113 = v29;
    v114 = 0;
    if ( a1 == (struct _HAM_ACTIVITY *)-124LL )
    {
      v26 = &word_1800B66B4;
      v31 = 2;
    }
    else
    {
      v30 = -1LL;
      do
      {
        v74 = v26[++v30] == 0;
      }
      while ( !v74 );
      v31 = 2 * v30 + 2;
    }
    v110 = v31;
    v107 = &v94;
    v109 = v26;
    v105 = &v95;
    v111 = 0;
    v103 = &v96;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    v108 = 8LL;
    v106 = 8LL;
    v104 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v100 = &unk_1800C205B;
    UserData.Reserved = 2;
    v101 = 106;
    v102 = 1;
    v91 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  v32 = *((_QWORD *)a1 + 11);
  v33 = *(_QWORD *)(v32 + 16);
  if ( v33 != -1LL )
  {
    RmSrvResourceSetReleaseResources(v20, v33);
    *(_QWORD *)(v32 + 16) = -1LL;
  }
  v34 = (void *)*((_QWORD *)a1 + 63);
  if ( v34 )
  {
    HampSystemActivationClientDeactivate(v34);
    *((_QWORD *)a1 + 63) = 0LL;
  }
  v35 = HampLockTrackerId;
  v36 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v37 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v35) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *v37 |= 2uLL;
    ++v37[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v36);
  v38 = (unsigned int *)((char *)a1 + 552);
  *(_DWORD *)(v36 + 8) = GetCurrentThreadId();
  v39 = *((_DWORD *)a1 + 138);
  if ( (v39 & 0x80u) != 0 )
  {
    v40 = HampLockTrackerId;
    v41 = *((_QWORD *)a1 + 10);
    *v38 = v39 & 0xFFFFFF7F;
    if ( v40 != -1 )
    {
      v42 = (__int64 *)TlsGetValue(v40);
      v43 = *v42;
      if ( (*v42 & 2) == 0 )
      {
        __int2c();
      }
      v74 = v42[2]-- == 1;
      if ( v74 )
      {
        *v42 = v43 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *(_DWORD *)(v41 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v41);
    memset_0(JobInformation, 0, 0x48uLL);
    v44 = *((_QWORD *)a1 + 10);
    JobInformation[0] = 2;
    NtSetInformationJobObject(*(HANDLE *)(v44 + 576), JobObjectReserved20Information, JobInformation, 0x48u);
    v45 = HampLockTrackerId;
    v46 = *((_QWORD *)a1 + 10);
    if ( HampLockTrackerId != -1 )
    {
      v47 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v45) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        __int2c();
      }
      *v47 |= 2uLL;
      ++v47[2];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v46);
    *(_DWORD *)(v46 + 8) = GetCurrentThreadId();
  }
  v48 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v49 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v50 = *v49;
    if ( (*v49 & 2) == 0 )
    {
      __int2c();
    }
    v74 = v49[2]-- == 1;
    if ( v74 )
    {
      *v49 = v50 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v48 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v48);
  v51 = HampLockTrackerId;
  v52 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v53 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v51) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *v53 |= 2uLL;
    ++v53[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v52);
  *(_DWORD *)(v52 + 8) = GetCurrentThreadId();
  v54 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 10);
  *v38 &= ~1u;
  HampHostUpdateActivityState(v54);
  if ( (unsigned __int8)(*((_BYTE *)a1 + 562) - 2) <= 1u && (*v38 & 0x300) != 0 )
  {
    HampActIssueStopRequestCallback(a1, 0);
  }
  v55 = *((_BYTE *)a1 + 562);
  if ( v55 != 4 && v55 != 1 || (*((_DWORD *)a1 + 30) & 0x20C) == 0 && (*((_DWORD *)a1 + 28) & 0x4000) == 0 )
  {
    v23 = 0;
  }
  v56 = *((_QWORD *)a1 + 10);
  v57 = *(struct _HAM_DEPENDENCY_GROUP **)(v56 + 704);
  if ( v57 )
  {
    HampActCheckEnterDependencyWorker(a1);
    v58 = (*v38 >> 1) & 1;
    *v38 &= ~2u;
  }
  else
  {
    v58 = 0;
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v56, 0);
  }
  if ( !v58 )
  {
    v57 = 0LL;
  }
  if ( *((_BYTE *)a1 + 562) == 4 )
  {
    v3 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 9) = 0LL;
  }
  v59 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v60 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v61 = *v60;
    if ( (*v60 & 2) == 0 )
    {
      __int2c();
    }
    v74 = v60[2]-- == 1;
    if ( v74 )
    {
      *v60 = v61 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v59 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v59);
  RtlWakeAddressAll((char *)a1 + 552);
  if ( v3 )
  {
    HampHostDepDestroy(v3);
  }
  if ( v23 )
  {
    HampPdcSignalWorker((PRTL_SRWLOCK *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 120), 0);
  }
  if ( v58 )
  {
    HampDepGroupRunStateChangeWorker(v57);
  }
  v62 = *((_QWORD *)a1 + 10);
  if ( v62 )
  {
    v63 = (struct _RM_ACTIVITY_HOST *)(v62 - 64);
  }
  else
  {
    v63 = 0LL;
  }
  v64 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v65 = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v64) )
    {
      __int2c();
    }
    *v65 |= 1uLL;
    ++v65[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800DC580 = GetCurrentThreadId();
  RmpActivityHostResourceSetsChanged(v63);
  v66 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v67 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v66) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *v67 |= 2uLL;
    ++v67[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v62);
  *(_DWORD *)(v62 + 8) = GetCurrentThreadId();
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v62, 0);
  if ( HampLockTrackerId != -1 )
  {
    v68 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v69 = *v68;
    if ( (*v68 & 2) == 0 )
    {
      __int2c();
    }
    v74 = v68[2]-- == 1;
    if ( v74 )
    {
      *v68 = v69 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v62 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v62);
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v70 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v71 = *v70;
    if ( (*v70 & 1) == 0 )
    {
      __int2c();
    }
    v74 = v70[1]-- == 1;
    if ( v74 )
    {
      *v70 = v71 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  if ( *((_QWORD *)a1 + 8) )
  {
    _m_prefetchw((char *)a1 + 24);
    v72 = *((_QWORD *)a1 + 3);
    v73 = v72 - 1;
    v74 = v72 == 1;
    if ( v72 - 1 <= 0 )
    {
LABEL_135:
      if ( !v74 )
      {
        __fastfail(0xEu);
      }
      v82 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *((_QWORD *)a1 + 2) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)a1 + 3) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v82 + 24))(a1);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v82 + 16));
        v83 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 3, 0xFFFFFFFFFFFFFFFFuLL);
        v84 = v83 <= 1;
        v85 = v83 - 1;
        if ( v84 )
        {
          if ( v85 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v82 + 16));
          (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v82 + 24))(a1);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v82 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v75 = v72;
        v72 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 3, v73, v72);
        if ( v75 == v72 )
        {
          break;
        }
        v73 = v72 - 1;
        v74 = v72 == 1;
        if ( v72 - 1 <= 0 )
        {
          goto LABEL_135;
        }
      }
    }
  }
  _m_prefetchw((char *)a1 + 24);
  v76 = *((_QWORD *)a1 + 3);
  v77 = v76 - 1;
  v78 = v76 == 1;
  if ( v76 - 1 <= 0 )
  {
LABEL_147:
    if ( !v78 )
    {
      __fastfail(0xEu);
    }
    v86 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *((_QWORD *)a1 + 2) == -1LL )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)a1 + 3) <= -1 )
      {
        __fastfail(0xEu);
      }
      (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v86 + 24))(a1);
    }
    else
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
      v87 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 3, 0xFFFFFFFFFFFFFFFFuLL);
      v84 = v87 <= 1;
      v88 = v87 - 1;
      if ( v84 )
      {
        if ( v88 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
        (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v86 + 24))(a1);
      }
      else
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v79 = v76;
      v76 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 3, v77, v76);
      if ( v79 == v76 )
      {
        break;
      }
      v77 = v76 - 1;
      v78 = v76 == 1;
      if ( v76 - 1 <= 0 )
      {
        goto LABEL_147;
      }
    }
  }
  return (unsigned int)v90;
}
