/*
 * XREFs of ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callers:
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     HamRpcSrvStartActivityAsync
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActCanBeStartedInHostState@@YA?AW4_HAM_ACTIVITY_START_DENY_REASON@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActCanBeStartedInSystemState@@YA?AW4_HAM_ACTIVITY_START_DENY_REASON@@PEAU_HAM_ACTIVITY@@PEAU_HAM_ACT_START_SYSTEM_STATE@@@Z
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActCompareForMaxCommit@@YAJPEAU_HAM_ACTIVITY@@0K@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActIsBoundToGeneration@@YAKPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActSnapSystemStateForStart@@YAXPEAU_HAM_ACTIVITY@@PEAU_HAM_ACT_START_SYSTEM_STATE@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampRmContextStartActivityAsync@@YAJPEAX_K@Z
 *     ?HampSystemJobIoAttributionStop@@YAXPEAX@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall HampActStartAsync(__int64 a1, int a2, int *a3, HKEY *a4)
{
  int CanBeStartedInHostState; // ebx
  int started; // esi
  int v8; // r14d
  __int64 v9; // r13
  __int64 v10; // rdx
  HKEY v11; // r14
  int v12; // ebx
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  WCHAR v20; // r8
  WCHAR *v21; // rax
  LSTATUS v22; // eax
  HKEY v23; // rsi
  LSTATUS v24; // eax
  unsigned int v25; // edx
  LSTATUS v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  const WCHAR *v29; // rdx
  LSTATUS v30; // eax
  HKEY v31; // rsi
  struct _PEB *v32; // rcx
  HKEY v33; // rax
  LARGE_INTEGER *Heap; // rax
  LARGE_INTEGER *v35; // r12
  struct _RM_HAM_ACTIVITY_HOST *v36; // rcx
  struct _HAM_ACTIVITY *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 *Value; // rax
  __int64 v41; // rdx
  bool v42; // zf
  int CanBeStartedInSystemState; // eax
  DWORD v44; // r14d
  __int64 v45; // r15
  _QWORD *v46; // rsi
  _DWORD *v47; // r13
  __int64 v48; // r15
  HKEY v49; // r14
  unsigned __int64 v50; // rsi
  __int64 v51; // rcx
  struct _HAM_ACTIVITY *v52; // rdx
  __int64 *v53; // rax
  __int64 v54; // rdx
  DWORD v55; // r15d
  __int64 v56; // r13
  _QWORD *v57; // rsi
  DWORD CurrentThreadId; // eax
  DWORD v59; // ecx
  __int64 v60; // rsi
  __int64 *v61; // rax
  __int64 v62; // rdx
  int v63; // r15d
  struct _RM_HAM_ACTIVITY_HOST *v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  DWORD v67; // r14d
  __int64 v68; // r15
  _QWORD *v69; // rsi
  struct _RM_HAM_ACTIVITY_HOST *v70; // rcx
  char v71; // al
  struct _HAM_HOST_DEPENDENCY *v72; // r15
  int v73; // r12d
  __int64 v74; // rcx
  struct _HAM_DEPENDENCY_GROUP *v75; // r14
  int v76; // esi
  __int64 v77; // r13
  __int64 *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rdi
  DWORD v81; // r15d
  struct _RM_ACTIVITY_HOST *v82; // r14
  _QWORD *v83; // rsi
  DWORD v84; // r14d
  _QWORD *v85; // rsi
  __int64 *v86; // rax
  __int64 v87; // rdx
  __int64 *v88; // rax
  __int64 v89; // rcx
  int v91; // [rsp+50h] [rbp-B0h] BYREF
  int v92; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v93; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v94; // [rsp+60h] [rbp-A0h] BYREF
  int v95; // [rsp+68h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+6Ch] [rbp-94h] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  HKEY *v99; // [rsp+80h] [rbp-80h] BYREF
  __int64 v100; // [rsp+88h] [rbp-78h]
  int *v101; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING UnicodeString; // [rsp+98h] [rbp-68h] BYREF
  _OWORD JobInformation[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-10h]
  WCHAR v105[136]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[256]; // [rsp+210h] [rbp+110h] BYREF

  v99 = a4;
  v101 = a3;
  v91 = a2;
  v92 = 0;
  if ( a2 == 1 && (*(_DWORD *)(a1 + 112) & 0x40000) != 0 )
  {
    CanBeStartedInHostState = 16;
    started = -1073741776;
    v8 = 4096;
LABEL_144:
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v99 = *(HKEY **)(a1 + 40);
      v92 = v8;
      v91 = started;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1800DB218,
        byte_1800C200D,
        v65,
        v66,
        (__int64)&v91,
        (__int64)&v99,
        (__int64)&v92);
    }
    goto LABEL_199;
  }
  v9 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&UnicodeString.Length = 33292288LL;
  v100 = v9;
  v93 = 0LL;
  UnicodeString.Buffer = SubKey;
  v94 = 0LL;
  v10 = 552LL;
  hKey = 0LL;
  if ( v9 )
  {
    v10 = v9 + 488;
  }
  v11 = 0LL;
  v12 = RtlConvertSidToUnicodeString(&UnicodeString, (PSID)v10, 0);
  if ( v12 < 0 )
  {
    goto LABEL_24;
  }
  v13 = SubKey;
  v14 = 254LL;
  do
  {
    if ( !*v13 )
    {
      break;
    }
    ++v13;
    --v14;
  }
  while ( v14 );
  v12 = -1073741811;
  v15 = 254 - v14;
  if ( v14 )
  {
    v16 = &SubKey[v15];
    v17 = 254 - v15;
    if ( 254 != v15 )
    {
      v18 = 66LL;
      v19 = (char *)((char *)L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\HostActivityManager" - (char *)v16);
      do
      {
        if ( !v18 )
        {
          break;
        }
        v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
        if ( !v20 )
        {
          break;
        }
        *v16 = v20;
        --v18;
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    v21 = v16 - 1;
    v12 = -2147483643;
    if ( v17 )
    {
      v21 = v16;
      v12 = 0;
    }
    *v21 = 0;
  }
  if ( v12 < 0 )
  {
    goto LABEL_24;
  }
  v22 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 4u, 0LL, &hKey, 0LL);
  v12 = v22;
  if ( v22 > 0 )
  {
    v12 = (unsigned __int16)v22 | 0xC0070000;
  }
  if ( v12 < 0 )
  {
LABEL_24:
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
  }
  else
  {
    v23 = hKey;
    hKey = 0LL;
    v24 = RegOpenKeyExW(v23, L"CommitHistory", 0, 0x20019u, &v93);
    v12 = v24;
    if ( v24 > 0 )
    {
      v12 = (unsigned __int16)v24 | 0xC0070000;
    }
    if ( v12 >= 0 )
    {
      v95 = 131;
      PsmGetAumidFromKey(v9 + 24, (__int64)&v95, (__int64)v105);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 792) + 616LL) & 0x10000) != 0 )
      {
        v25 = v95;
        v105[v95 - 1] = 35;
        if ( 2 * (unsigned __int64)v25 >= 0x106 )
        {
          _report_rangecheckfailure();
        }
        v105[v25] = 0;
      }
      v26 = RegOpenKeyExW(v93, v105, 0, 0x20019u, &v94);
      v12 = v26;
      if ( v26 > 0 )
      {
        v12 = (unsigned __int16)v26 | 0xC0070000;
      }
      if ( v12 >= 0 )
      {
        v11 = v94;
        v12 = 0;
        v94 = 0LL;
      }
    }
    if ( v23 )
    {
      RegCloseKey(v23);
    }
  }
  if ( v93 )
  {
    RegCloseKey(v93);
  }
  if ( v94 )
  {
    RegCloseKey(v94);
  }
  if ( v12 < 0 )
  {
    goto LABEL_59;
  }
  v27 = 624LL;
  if ( v9 )
  {
    v27 = v9 + 560;
  }
  v28 = *(_DWORD *)v27;
  if ( *(_DWORD *)v27 == 2 )
  {
    v29 = L"Mixed";
  }
  else if ( v28 == 4 )
  {
    v29 = L"Pure";
  }
  else
  {
    if ( v28 != 8 )
    {
      NT_ASSERT("!"HampUtilHostTypeNameFromType bad host type"");
    }
    v29 = L"System";
  }
  cbData = 8;
  v30 = RegQueryValueExW(v11, v29, 0LL, 0LL, Data, &cbData);
  v12 = v30;
  if ( v30 > 0 )
  {
    v12 = (unsigned __int16)v30 | 0xC0070000;
  }
  if ( v12 < 0 )
  {
LABEL_59:
    v31 = *(HKEY *)Data;
  }
  else
  {
    v31 = *(HKEY *)Data;
    if ( cbData == 8 )
    {
      v12 = 0;
    }
    else
    {
      v12 = -1073739509;
    }
  }
  if ( v11 )
  {
    RegCloseKey(v11);
  }
  v32 = NtCurrentPeb();
  v33 = 0LL;
  if ( v12 >= 0 )
  {
    v33 = v31;
  }
  v94 = v33;
  Heap = (LARGE_INTEGER *)RtlAllocateHeap(v32->ProcessHeap, 0, 0x30uLL);
  v35 = Heap;
  if ( Heap )
  {
    *(_OWORD *)&Heap->LowPart = 0LL;
    *(_OWORD *)&Heap[2].LowPart = 0LL;
    *(_OWORD *)&Heap[4].LowPart = 0LL;
    RtlQueryPerformanceCounter(Heap);
  }
  started = HampActBeginStateChange(a1, 2u);
  if ( started < 0 )
  {
    CanBeStartedInHostState = 16;
    v8 = 0x2000;
    goto LABEL_142;
  }
  v36 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
  *(_BYTE *)(a1 + 563) = 0;
  HampHostUpdateActivityState(v36);
  *(_DWORD *)(a1 + 552) |= 4u;
  if ( HampActIsBoundToGeneration((struct _HAM_ACTIVITY *)a1) && a2 == 1 )
  {
    CanBeStartedInHostState = 16;
    started = -1073741776;
    v8 = 12288;
    HampHostReleaseLockExclusiveEx(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
LABEL_141:
    HampActEndStateChange((PRTL_SRWLOCK *)a1, 1);
LABEL_142:
    if ( v35 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
    }
    goto LABEL_144;
  }
  if ( *(_QWORD *)(a1 + 520) && !HampActIsBoundToGeneration(v37) )
  {
    *(_QWORD *)(a1 + 512) = v38;
  }
  if ( !v35 )
  {
    CanBeStartedInHostState = 16;
    started = -1073741801;
    v8 = 0x4000;
    HampHostReleaseLockExclusiveEx(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
    goto LABEL_141;
  }
  HampActSnapSystemStateForStart((struct _HAM_ACTIVITY *)a1, (struct _HAM_ACT_START_SYSTEM_STATE *)&v93);
  while ( 1 )
  {
    v39 = *(_QWORD *)(a1 + 80);
    if ( HampLockTrackerId != -1 )
    {
      Value = (__int64 *)TlsGetValue(HampLockTrackerId);
      v41 = *Value;
      if ( (*Value & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v42 = Value[2]-- == 1;
      if ( v42 )
      {
        *Value = v41 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *(_DWORD *)(v39 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v39);
    CanBeStartedInSystemState = HampActCanBeStartedInSystemState(a1, (int *)&v93);
    v44 = HampLockTrackerId;
    CanBeStartedInHostState = CanBeStartedInSystemState;
    v45 = *(_QWORD *)(a1 + 80);
    if ( HampLockTrackerId != -1 )
    {
      v46 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v44) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v46 |= 2uLL;
      ++v46[2];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v45);
    *(_DWORD *)(v45 + 8) = GetCurrentThreadId();
    HampActSnapSystemStateForStart((struct _HAM_ACTIVITY *)a1, (struct _HAM_ACT_START_SYSTEM_STATE *)Data);
    if ( v93 == *(HKEY *)Data )
    {
      break;
    }
    v93 = *(HKEY *)Data;
  }
  v47 = (_DWORD *)(a1 + 552);
  if ( CanBeStartedInHostState || (CanBeStartedInHostState = HampActCanBeStartedInHostState(a1)) != 0 )
  {
    if ( CanBeStartedInHostState == 15 )
    {
      started = -1058275327;
      v8 = 20480;
      HampHostReleaseLockExclusiveEx(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
      goto LABEL_141;
    }
    if ( (unsigned int)(CanBeStartedInHostState - 1) <= 7 )
    {
      started = -1058275328;
      v8 = 24576;
      HampHostReleaseLockExclusiveEx(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
      goto LABEL_141;
    }
    if ( (unsigned int)(CanBeStartedInHostState - 9) <= 5 )
    {
      started = -1058275324;
      v8 = 28672;
      HampHostReleaseLockExclusiveEx(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
      goto LABEL_141;
    }
  }
  else
  {
    CanBeStartedInHostState = 0;
  }
  v42 = v91 == 1;
  *(_QWORD *)(a1 + 528) = v35;
  v35 = 0LL;
  if ( v42 )
  {
    HampHostQueueTerminateEx(
      v100,
      1u,
      5376,
      *(struct _HAM_CLIENT_CONTEXT **)(a1 + 64),
      ((*v47 & 2) == 0) | 2,
      0,
      0LL,
      &v91);
  }
  v48 = *(_QWORD *)(a1 + 80);
  v49 = *(HKEY *)(a1 + 400);
  if ( v94 && (unsigned __int64)v94 <= *(_QWORD *)(a1 + 456) && v49 && (*(_BYTE *)(a1 + 408) & 1) != 0 )
  {
    v49 = v94;
  }
  v50 = 0LL;
  if ( (*(_BYTE *)(a1 + 480) & 0x20) != 0 )
  {
    v51 = 1200LL;
    if ( v48 )
    {
      v51 = v48 + 1136;
    }
    v52 = *(struct _HAM_ACTIVITY **)(v48 + 1016);
    if ( (*(_QWORD *)(v48 + 664) & 0x2000000000000LL) != 0 )
    {
      v50 = *(_QWORD *)v51;
    }
    if ( v52
      && v52 != (struct _HAM_ACTIVITY *)a1
      && (int)HampActCompareForMaxCommit((struct _HAM_ACTIVITY *)a1, v52, 1) <= 0 )
    {
      v49 = 0LL;
    }
  }
  if ( v49 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
  {
    if ( (unsigned __int64)v49 < v50 )
    {
      v49 = 0LL;
    }
    else
    {
      v49 = (HKEY)((char *)v49 - v50);
    }
  }
  if ( HampLockTrackerId != -1 )
  {
    v53 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v54 = *v53;
    if ( (*v53 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v42 = v53[2]-- == 1;
    if ( v42 )
    {
      *v53 = v54 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v48 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v48);
  if ( v99 )
  {
    *v99 = v49;
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x4000000) != 0 )
  {
    v104 = 0LL;
    memset(JobInformation, 0, sizeof(JobInformation));
    LODWORD(JobInformation[0]) = 1;
    started = NtSetInformationJobObject(*(HANDLE *)(v100 + 576), JobObjectReserved20Information, JobInformation, 0x48u);
    if ( started < 0 )
    {
      CanBeStartedInHostState = 16;
      v8 = 0x8000;
      goto LABEL_141;
    }
    v55 = HampLockTrackerId;
    v56 = *(_QWORD *)(a1 + 80);
    if ( HampLockTrackerId != -1 )
    {
      v57 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v55) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v57 |= 2uLL;
      ++v57[2];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v56);
    CurrentThreadId = GetCurrentThreadId();
    v59 = HampLockTrackerId;
    *(_DWORD *)(v56 + 8) = CurrentThreadId;
    v47 = (_DWORD *)(a1 + 552);
    *(_DWORD *)(a1 + 552) |= 0x80u;
    v60 = *(_QWORD *)(a1 + 80);
    if ( v59 != -1 )
    {
      v61 = (__int64 *)TlsGetValue(v59);
      v62 = *v61;
      if ( (*v61 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v42 = v61[2]-- == 1;
      if ( v42 )
      {
        *v61 = v62 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *(_DWORD *)(v60 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v60);
    v63 = 1;
  }
  else
  {
    v63 = v92;
  }
  started = HampRmContextStartActivityAsync(*(struct HAM_ACTIVITY_RM_CONTEXT **)(a1 + 88), (__int64)v49);
  if ( started < 0 )
  {
    CanBeStartedInHostState = 16;
    v8 = 36864;
    if ( v63 )
    {
      HampHostAcquireLockExclusiveEx(*(PRTL_SRWLOCK *)(a1 + 80), 0);
      v64 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
      *v47 &= ~0x80u;
      HampHostReleaseLockExclusiveEx(v64);
      HampSystemJobIoAttributionStop(*(HANDLE *)(*(_QWORD *)(a1 + 80) + 576LL));
    }
    goto LABEL_141;
  }
  v67 = HampLockTrackerId;
  v68 = *(_QWORD *)(a1 + 80);
  if ( HampLockTrackerId != -1 )
  {
    v69 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v67) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v69 |= 2uLL;
    ++v69[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v68);
  *(_DWORD *)(v68 + 8) = GetCurrentThreadId();
  v70 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
  *v47 &= ~1u;
  HampHostUpdateActivityState(v70);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 562) - 2) <= 1u && (*v47 & 0x300) != 0 )
  {
    HampActIssueStopRequestCallback((struct _HAM_ACTIVITY *)a1, 0);
  }
  v71 = *(_BYTE *)(a1 + 562);
  if ( (v71 == 1 || v71 == 4) && ((*(_DWORD *)(a1 + 120) & 0x20C) != 0 || (*(_DWORD *)(a1 + 112) & 0x4000) != 0) )
  {
    v73 = 1;
    v72 = 0LL;
  }
  else
  {
    v72 = 0LL;
    v73 = 0;
  }
  v74 = *(_QWORD *)(a1 + 80);
  v75 = *(struct _HAM_DEPENDENCY_GROUP **)(v74 + 704);
  if ( v75 )
  {
    HampActCheckEnterDependencyWorker((struct _HAM_ACTIVITY *)a1);
    v76 = (*v47 >> 1) & 1;
    *v47 &= ~2u;
  }
  else
  {
    v76 = 0;
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v74, 0);
  }
  if ( !v76 )
  {
    v75 = 0LL;
  }
  if ( *(_BYTE *)(a1 + 562) == 4 )
  {
    v72 = *(struct _HAM_HOST_DEPENDENCY **)(a1 + 72);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v77 = *(_QWORD *)(a1 + 80);
  if ( HampLockTrackerId != -1 )
  {
    v78 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v79 = *v78;
    if ( (*v78 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v42 = v78[2]-- == 1;
    if ( v42 )
    {
      *v78 = v79 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v77 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v77);
  RtlWakeAddressAll((PVOID)(a1 + 552));
  if ( v72 )
  {
    HampHostDepDestroy(v72);
  }
  if ( v73 )
  {
    HampPdcSignalWorker((PRTL_SRWLOCK *)((*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + 120), 0);
  }
  if ( v76 )
  {
    HampDepGroupRunStateChangeWorker(v75);
  }
  v80 = *(_QWORD *)(a1 + 80);
  v81 = HampLockTrackerId;
  v82 = 0LL;
  if ( v80 )
  {
    v82 = (struct _RM_ACTIVITY_HOST *)(v80 - 64);
  }
  if ( HampLockTrackerId != -1 )
  {
    v83 = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v81) )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v83 |= 1uLL;
    ++v83[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800DC580 = GetCurrentThreadId();
  RmpActivityHostResourceSetsChanged(v82);
  v84 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v85 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v84) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v85 |= 2uLL;
    ++v85[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v80);
  *(_DWORD *)(v80 + 8) = GetCurrentThreadId();
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v80, 0);
  if ( HampLockTrackerId != -1 )
  {
    v86 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v87 = *v86;
    if ( (*v86 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v42 = v86[2]-- == 1;
    if ( v42 )
    {
      *v86 = v87 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v80 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v80);
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v88 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v89 = *v88;
    if ( (*v88 & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v42 = v88[1]-- == 1;
    if ( v42 )
    {
      *v88 = v89 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  started = 0;
LABEL_199:
  *v101 = CanBeStartedInHostState;
  return (unsigned int)started;
}
