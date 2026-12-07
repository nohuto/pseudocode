/*
 * XREFs of ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostInvalidateActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@_KK@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostQueryAndLogTerminatingProcessCount@@YAKPEAU_HAM_PROCESS_SNAPSHOT@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampProcessSnapshotCleanup@@YAXPEAU_HAM_PROCESS_SNAPSHOT@@PEAPEAPEAX@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HampHostTerminateWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v4; // edi
  __int64 v5; // rax
  unsigned int v6; // r14d
  unsigned __int64 v7; // r12
  int v8; // r13d
  DWORD v9; // esi
  _QWORD *Value; // rdi
  int v11; // edi
  int v12; // esi
  __int64 *v13; // rax
  __int64 v14; // rcx
  bool v15; // zf
  unsigned int v16; // eax
  int v17; // edx
  BOOL IsSuspendWaiter; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  char v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[3]; // [rsp+51h] [rbp-AFh] BYREF
  unsigned int v28; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v29; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v30; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER InterruptTime; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v35; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v36; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR v38; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE TlsValue[144]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  void *v41; // [rsp+160h] [rbp+60h]
  int v42; // [rsp+168h] [rbp+68h]
  int v43; // [rsp+16Ch] [rbp+6Ch]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+170h] [rbp+70h] BYREF
  void *v45; // [rsp+180h] [rbp+80h]
  int v46; // [rsp+188h] [rbp+88h]
  int v47; // [rsp+18Ch] [rbp+8Ch]
  LARGE_INTEGER *v48; // [rsp+190h] [rbp+90h]
  __int64 v49; // [rsp+198h] [rbp+98h]
  char *v50; // [rsp+1A0h] [rbp+A0h]
  __int64 v51; // [rsp+1A8h] [rbp+A8h]

  memset_0(TlsValue, 0, 0x88uLL);
  v4 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      __int2c();
    }
    TlsSetValue(v4, TlsValue);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v41 = &unk_1800BF7CA;
    UserData.Reserved = 2;
    v42 = 24;
    v43 = 1;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  if ( Context )
  {
    v5 = (__int64)(Context - 32);
  }
  else
  {
    v5 = 32LL;
  }
  v6 = 0;
  v31 = *(LARGE_INTEGER *)v5;
  v28 = 0;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v32 = 0LL;
  v33 = 0LL;
  v7 = InterruptTime.QuadPart / 0x2710uLL;
  RmpAcquireGlobalLock();
  v8 = RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)Context);
  RmpReleaseGlobalLock();
  v9 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v9) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context);
  *((_DWORD *)Context + 2) = GetCurrentThreadId();
  v11 = *((unsigned __int16 *)Context + 332);
  v12 = HIWORD(*((_DWORD *)Context + 166)) & 3;
  HampHostStartProcessPresenceChange((PRTL_SRWLOCK)Context);
  if ( v8 && HampHostShouldTerminate((struct _RM_HAM_ACTIVITY_HOST *)Context) )
  {
    if ( (v11 & 0xFFFFFF00) == 0x700 )
    {
      HampHostInvalidateActivities((struct _RM_HAM_ACTIVITY_HOST *)Context, v11, 0LL, 1);
    }
    if ( HampLockTrackerId != -1 )
    {
      v13 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v14 = *v13;
      if ( (*v13 & 2) == 0 )
      {
        __int2c();
      }
      v15 = v13[2]-- == 1;
      if ( v15 )
      {
        *v13 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *((_DWORD *)Context + 2) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
    if ( (*((_QWORD *)Context + 83) & 0x2000000000000LL) != 0
      && ((int)RmHamHostGetProcessesInfo(
                 (struct _RM_ACTIVITY_HOST *)(Context - 64),
                 4096,
                 1,
                 (struct _HAM_PROCESS_SNAPSHOT *)&v32) < 0
       || (v16 = HampHostQueryAndLogTerminatingProcessCount((__int64)&v32, v11), (unsigned int)v33 > v16)) )
    {
      HampHostTerminateWithProcessBoost((struct _RM_HAM_ACTIVITY_HOST *)Context, (struct _HAM_PROCESS_SNAPSHOT *)&v32);
    }
    else
    {
      if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
      {
        v29 = v11;
        v27[0] = v12;
        v25 = 624LL;
        if ( Context )
        {
          v25 = (__int64)(Context + 560);
        }
        v26 = *(_BYTE *)v25;
        v35 = v31;
        v36 = (unsigned __int16 *)(Context + 24);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (__int64)&v36,
          byte_1800BF96F,
          v23,
          v24,
          &v36,
          (__int64)&v35,
          (__int64)&v26,
          (__int64)v27,
          (__int64)&v29);
      }
      HampHostTerminateWithProcessBoost((struct _RM_HAM_ACTIVITY_HOST *)Context, (struct _HAM_PROCESS_SNAPSHOT *)&v32);
      LOBYTE(v12) = 0;
      v11 = 0;
    }
    RtlQueryUnbiasedInterruptTime(&v30);
    HampHostNotifyZeroProcess((__int64)Context, v12, v11, v30.QuadPart / 0x2710uLL - v7, &v28);
    v6 = v28;
  }
  *((_QWORD *)Context + 83) &= ~0x1000000000000uLL;
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)Context + 87);
  IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)Context, v17);
  *((_QWORD *)Context + 83) &= ~0x800000000uLL;
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)Context, IsSuspendWaiter, v19, v20);
  if ( HampLockTrackerId != -1 )
  {
    v21 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v22 = *v21;
    if ( (*v21 & 2) == 0 )
    {
      __int2c();
    }
    v15 = v21[2]-- == 1;
    if ( v15 )
    {
      *v21 = v22 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)Context + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
  HampProcessSnapshotCleanup((struct _HAM_PROCESS_SNAPSHOT *)&v32, 0LL);
  if ( v6 )
  {
    RmpAcquireGlobalLock();
    v15 = (*((_QWORD *)Context + 75))-- == 1LL;
    if ( v15 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(Context - 64));
    }
    RmpReleaseGlobalLock();
  }
  if ( v8 )
  {
    RmpAcquireGlobalLock();
    v15 = (*((_QWORD *)Context + 75))-- == 1LL;
    if ( v15 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(Context - 64));
    }
    RmpReleaseGlobalLock();
  }
  RmpObjectRelease((struct _RM_OBJECT_HEADER *)(Context - 64));
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v30 = v31;
    v26 = v8;
    v50 = &v26;
    v48 = &v30;
    *(_DWORD *)&v38.Level = 516;
    v44.Ptr = (ULONGLONG)off_1800DB220;
    v51 = 1LL;
    v49 = 8LL;
    *(_DWORD *)&v38.Id = 184549376;
    v38.Keyword = 8LL;
    v44.Size = *(unsigned __int16 *)off_1800DB220;
    v45 = &unk_1800BF8FD;
    v44.Reserved = 2;
    v46 = 53;
    v47 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &v38, 0LL, 0LL, 4u, &v44);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
