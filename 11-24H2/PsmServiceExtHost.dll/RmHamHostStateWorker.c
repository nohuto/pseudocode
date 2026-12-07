/*
 * XREFs of ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckStartPendingActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCollectErrorReport@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmActivityHostReferenceFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmpActivityHostCanDelete@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPolicyComputeDesiredState@@YA?AT_RM_OPTIMIZATION_STATE@@PEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPolicyIsActivityHostSwappable@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 */

void __fastcall RmHamHostStateWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v3; // ebx
  __int64 v5; // r13
  __int64 v6; // r12
  int v7; // r14d
  unsigned __int64 v8; // r8
  _RTL_SRWLOCK *v9; // rbx
  int v10; // r14d
  int v11; // ebx
  bool v12; // sf
  __int64 *Value; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rdx
  DWORD v20; // ebx
  bool v21; // zf
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // r9
  struct _RM_ACTIVITY_HOST *v25; // rbx
  int v26; // edx
  struct _HAM_ACTIVITY *FirstActivity; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  char **v30; // r8
  PVOID *v31; // rdx
  __int64 v32; // rax
  char v33; // al
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v36; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v37; // [rsp+3Ch] [rbp-C4h]
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+44h] [rbp-BCh] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 CompareAddress; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR v49; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR v50; // [rsp+98h] [rbp-68h] BYREF
  _OWORD TlsValue[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+130h] [rbp+30h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  void *v54; // [rsp+150h] [rbp+50h]
  int v55; // [rsp+158h] [rbp+58h]
  int v56; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v61; // [rsp+180h] [rbp+80h] BYREF
  void *v62; // [rsp+190h] [rbp+90h]
  int v63; // [rsp+198h] [rbp+98h]
  int v64; // [rsp+19Ch] [rbp+9Ch]
  __int64 *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  int *v67; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v69; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v70; // [rsp+1D0h] [rbp+D0h]
  int v71; // [rsp+1D8h] [rbp+D8h]
  int v72; // [rsp+1DCh] [rbp+DCh]
  __int64 *v73; // [rsp+1E0h] [rbp+E0h]
  __int64 v74; // [rsp+1E8h] [rbp+E8h]
  int *v75; // [rsp+1F0h] [rbp+F0h]
  __int64 v76; // [rsp+1F8h] [rbp+F8h]

  v3 = HampLockTrackerId;
  v52 = 0LL;
  memset(TlsValue, 0, sizeof(TlsValue));
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v3, TlsValue);
  }
  v5 = *((_QWORD *)Context + 6);
  v6 = *((_QWORD *)Context + 4);
  v7 = 0;
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    v42 = *((_DWORD *)Context + 317);
    v46 = v6;
    v59 = &v42;
    v57 = &v46;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E92B8;
    v60 = 4LL;
    v58 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E92B8;
    v54 = &unk_1800D92DC;
    UserData.Reserved = 2;
    v55 = 42;
    v56 = 1;
    v36 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  v36 = 0;
  RmAcquireEnforcementLocks((_RTL_SRWLOCK *)Context);
  *((_DWORD *)Context + 180) = GetCurrentThreadId();
  while ( *((int *)Context + 6) >= 0 )
  {
    HampHostCheckStartPendingActivities((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64));
    CompareAddress = 0LL;
    v38 = 0;
    v39 = 0;
    RmHamHostGetCurrentState(
      (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64),
      (union _RM_OPTIMIZATION_STATE *)&v38,
      (union _RM_OPTIMIZATION_STATE *)&v39);
    v8 = *((_QWORD *)Context + 91);
    if ( ((v8 >> 16) & 3) != 0 )
    {
      if ( ((*((_QWORD *)Context + 91) >> 16) & 3LL) == 1 )
      {
        if ( (v38 & 0x80u) == 0 || (v39 & 0x80u) != 0 || (v8 & 0x40000000000LL) != 0 )
        {
          goto LABEL_11;
        }
        FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64));
        while ( FirstActivity )
        {
          if ( (*((_BYTE *)FirstActivity + 552) & 0x48) == 0 )
          {
            v33 = *((_BYTE *)FirstActivity + 562);
            if ( (v33 == 3 || v33 == 2 && *((_BYTE *)FirstActivity + 563) >= 5u)
              && (*((_DWORD *)FirstActivity + 28) & 0x2000) != 0 )
            {
              goto LABEL_11;
            }
          }
          v28 = *((_QWORD *)FirstActivity + 12);
          v29 = *((_QWORD *)FirstActivity + 10);
          FirstActivity = 0LL;
          if ( v28 != v29 + 608 )
          {
            FirstActivity = (struct _HAM_ACTIVITY *)(v28 - 96);
          }
        }
      }
      else
      {
        if ( ((*((_QWORD *)Context + 91) >> 16) & 3LL) == 2 )
        {
          v21 = (v8 & 0x8000000000000LL) == 0;
        }
        else
        {
          v21 = ((*((_QWORD *)Context + 91) >> 16) & 3LL) == 3;
        }
        if ( !v21 )
        {
          goto LABEL_11;
        }
      }
      if ( (v8 & 0x800000000LL) == 0 )
      {
        v40 = 0;
        v35 = 0;
        if ( (v8 & 0x10000000000LL) != 0 )
        {
          v22 = 0;
        }
        else
        {
          RmHamHostGetCurrentState(
            (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64),
            (union _RM_OPTIMIZATION_STATE *)&v40,
            (union _RM_OPTIMIZATION_STATE *)&v35);
          if ( (v40 & 0x80u) == 0 || (v35 & 0x80u) != 0 )
          {
            if ( (v40 & 0x100) == 0 || (v35 & 0x100) != 0 )
            {
              v32 = *((_QWORD *)Context + 91);
              if ( (v32 & 0x800000000LL) != 0 )
              {
                v22 = 0;
              }
              else if ( (v32 & 0x40000000000LL) == 0 || (v22 = 0, (v32 & 0x30000) == 0) )
              {
                v22 = 1;
              }
            }
            else
            {
              v22 = 0;
            }
          }
          else
          {
            v22 = 0;
          }
        }
        *((_QWORD *)Context + 91) |= 0x800000000uLL;
        RmActivityHostReferenceFromHam((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64));
        TpPostWork(*((PTP_WORK *)Context + 87));
        HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64), v22, v23, v24);
      }
      if ( (*((_DWORD *)Context + 182) & 0x30000) != 0 )
      {
        v25 = 0LL;
        if ( Context != (char *)-64LL )
        {
          v25 = (struct _RM_ACTIVITY_HOST *)Context;
        }
        do
        {
          CompareAddress = *((_QWORD *)Context + 110);
          RmReleaseEnforcementLocks(v25);
          RtlWaitOnAddress(Context + 880, &CompareAddress, 8uLL, 0LL);
          RmAcquireEnforcementLocks((_RTL_SRWLOCK *)v25);
        }
        while ( (*((_DWORD *)Context + 182) & 0x30000) != 0 );
        v7 = 0;
      }
    }
    else
    {
LABEL_11:
      if ( (v8 & 0x8000000000000LL) != 0 )
      {
        HampHostCollectErrorReport((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64));
      }
      else if ( (Context[736] & 0x40) != 0 )
      {
        RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)Context);
        TpWaitForWork(*((PTP_WORK *)Context + 89), 0);
        RmAcquireEnforcementLocks((_RTL_SRWLOCK *)Context);
      }
      else
      {
        v9 = (_RTL_SRWLOCK *)*((_QWORD *)Context + 107);
        if ( !(unsigned int)HampAppCheckQueueLicenseUpgradeForHost(v9, (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64))
          && ((Context[1268] & 8) != 0
           || !(unsigned int)HampAppCheckWaitForLicenseForHost(v9, (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64)))
          && !(unsigned int)HampAppCheckDowngradeLicense(v9, (_RTL_SRWLOCK *)Context + 8) )
        {
          v10 = HampHostCheckUpdateEnforcementSettings(
                  (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64),
                  (struct _HAM_ENFORCEMENT_SETTINGS_CONTEXT *)&v36);
          v11 = RmpPolicyComputeDesiredState((__int64)Context);
          if ( (v11 & 8) != 0
            && (Context[1268] & 8) == 0
            && (*((_QWORD *)Context + 91) & 0x200000000000LL) == 0
            && !RmpPolicyIsActivityHostSwappable((struct _RM_ACTIVITY_HOST *)Context) )
          {
            *((_QWORD *)Context + 91) |= 0x200000000000uLL;
          }
          if ( *((_DWORD *)Context + 317) == v11 )
          {
            if ( !v10 )
            {
              v7 = 0;
              break;
            }
            v7 = 0;
            if ( RmpActivityHostCanDelete((struct _RM_ACTIVITY_HOST *)Context) )
            {
              break;
            }
          }
          else
          {
            if ( (unsigned int)dword_1800E92B0 > 4
              && (qword_1800E92C0 & 0x40) != 0
              && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
            {
              v43 = v11;
              v67 = &v43;
              v47 = v6;
              v65 = &v47;
              v7 = 0;
              *(_DWORD *)&v49.Level = 4;
              v61.Ptr = (ULONGLONG)off_1800E92B8;
              v68 = 4LL;
              v66 = 8LL;
              *(_DWORD *)&v49.Id = 184549376;
              v49.Keyword = 64LL;
              v61.Size = *(unsigned __int16 *)off_1800E92B8;
              v62 = &unk_1800D91CE;
              v61.Reserved = 2;
              v63 = 51;
              v64 = 1;
              v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              EventWriteTransfer(RegHandle, &v49, 0LL, 0LL, 4u, &v61);
            }
            else
            {
              v7 = 0;
            }
            v26 = *((_DWORD *)Context + 317);
            if ( (v11 & v26) == v11 )
            {
              RmpEnforcementUnoptimizeHost((__int64)Context, ~(_BYTE)v11 & v26);
            }
            else
            {
              RmpEnforcementOptimizeHost((__int64)Context, v11 & ~v26);
            }
            RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)Context + 157);
          }
        }
      }
    }
  }
  HampHostCheckStartPendingActivities((struct _RM_HAM_ACTIVITY_HOST *)(Context + 64));
  *((_DWORD *)Context + 180) = 0;
  *((_QWORD *)Context + 91) &= ~0x400000000uLL;
  v12 = *((int *)Context + 6) < 0;
  v34 = 0;
  v41 = 0;
  if ( !v12 && !(*((_DWORD *)Context + 294) + *((_DWORD *)Context + 288)) && !*((_QWORD *)Context + 83) )
  {
    RmHamHostGetCurrentState(
      (struct _RM_HAM_ACTIVITY_HOST *)(Context + 64),
      (union _RM_OPTIMIZATION_STATE *)&v34,
      (union _RM_OPTIMIZATION_STATE *)&v41);
    if ( !v41 && (v34 & 0x80u) != 0 && (v34 & 0x100) != 0 && (Context[736] & 2) == 0 )
    {
      LOBYTE(v7) = *((_QWORD *)Context + 140) == 0LL;
    }
  }
  if ( HampLockTrackerId != -1 )
  {
    Value = (__int64 *)TlsGetValue(HampLockTrackerId);
    v14 = *Value;
    if ( (*Value & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v21 = Value[2]-- == 1;
    if ( v21 )
    {
      *Value = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)Context + 18) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 8);
  v15 = *((_QWORD *)Context + 178);
  *((_DWORD *)Context + 365) = 0;
  if ( v15 )
  {
    v30 = (char **)*((_QWORD *)Context + 179);
    if ( v30[1] != Context + 1432 || (v31 = (PVOID *)*((_QWORD *)Context + 180), *v31 != Context + 1432) )
    {
      __fastfail(3u);
    }
    *v31 = v30;
    v30[1] = (char *)v31;
    *((_QWORD *)Context + 178) = 0LL;
    if ( *(_QWORD *)v15 == v15 )
    {
      SetEvent(*(HANDLE *)(v15 + 16));
    }
    RmpObjectRelease(Context);
  }
  v16 = *(_QWORD *)(v5 + 3536);
  v17 = *(_DWORD *)(v16 + 160);
  if ( (v17 & 3) == 0 )
  {
    *(_DWORD *)(v16 + 160) = v17 | 1;
    TpPostWork(*(PTP_WORK *)(v16 + 144));
  }
  if ( v7 )
  {
    RmpActivityHostDelete((unsigned __int64)Context);
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v34 = *((_DWORD *)Context + 317);
    v44 = v6;
    v75 = &v34;
    v76 = 4LL;
    v73 = &v44;
    *(_DWORD *)&v50.Level = 516;
    v69.Ptr = (ULONGLONG)off_1800E92B8;
    v74 = 8LL;
    *(_DWORD *)&v50.Id = 184549376;
    v50.Keyword = 8LL;
    v69.Size = *(unsigned __int16 *)off_1800E92B8;
    v70 = &unk_1800D9240;
    v69.Reserved = 2;
    v71 = 42;
    v72 = 1;
    v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v50, 0LL, 0LL, 4u, &v69);
  }
  dword_1800EB3C8 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v18 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v19 = *v18;
    if ( (*v18 & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v21 = v18[1]-- == 1;
    if ( v21 )
    {
      *v18 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)Context + 157);
  RmpObjectRelease(Context);
  v20 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v20, 0LL);
  }
}
