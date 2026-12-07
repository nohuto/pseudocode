/*
 * XREFs of ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostInvalidateActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@_KK@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostQueryAndLogTerminatingProcessCount@@YAKPEAU_HAM_PROCESS_SNAPSHOT@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmActivityHostReleaseFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockAcquireExclusive
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall HampHostTerminateWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  __int64 v4; // rcx
  int v5; // r12d
  __int64 v6; // r14
  DWORD v7; // esi
  _QWORD *Value; // rdi
  __int64 v9; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 *v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  unsigned int v15; // eax
  int v16; // edi
  __int64 v17; // r15
  int UnbiasedInterruptTimeMs64; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  __int64 *v22; // rax
  __int64 v23; // rcx
  void *v24; // rdi
  HANDLE *v25; // rsi
  char v26; // di
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // [rsp+50h] [rbp-B0h] BYREF
  char v35[3]; // [rsp+51h] [rbp-AFh] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v38; // [rsp+5Ch] [rbp-A4h]
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  void *v41[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h]
  const wchar_t *v43; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v44[144]; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+30h] BYREF
  void *v46; // [rsp+140h] [rbp+40h]
  int v47; // [rsp+148h] [rbp+48h]
  int v48; // [rsp+14Ch] [rbp+4Ch]

  memset_0(v44, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v44);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E92B8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E92B8;
    v46 = &unk_1800D40DA;
    UserData.Reserved = 2;
    v47 = 24;
    v48 = 1;
    v38 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v4 = 32LL;
  if ( Context )
  {
    v4 = (__int64)(Context - 32);
  }
  v5 = 0;
  v36 = 0;
  v39 = *(_QWORD *)v4;
  *(_QWORD *)&EventDescriptor.Id = CempQueryUnbiasedInterruptTimeMs64();
  LODWORD(v6) = 0;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  RmpAcquireGlobalLock();
  v38 = RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)Context);
  RmpReleaseGlobalLock();
  v7 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v7) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive((__int64)Context);
  v9 = *((_QWORD *)Context + 83) >> 16;
  v10 = (unsigned __int16)*((_DWORD *)Context + 166);
  v11 = WORD1(*((_QWORD *)Context + 83)) & 3;
  HampHostStartProcessPresenceChange((PRTL_SRWLOCK)Context);
  if ( v38 && (unsigned int)HampHostShouldTerminate((struct _RM_HAM_ACTIVITY_HOST *)Context) )
  {
    if ( (v10 & 0xFFFFFF00) == 0x700 )
    {
      HampHostInvalidateActivities((__int64)Context, v10, 0LL, 1);
    }
    if ( HampLockTrackerId != -1 )
    {
      v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v13 = *v12;
      if ( (*v12 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v14 = v12[2]-- == 1;
      if ( v14 )
      {
        *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *((_DWORD *)Context + 2) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
    if ( (*((_QWORD *)Context + 83) & 0x2000000000000LL) != 0
      && ((int)RmHamHostGetProcessesInfo(
                 (struct _RM_ACTIVITY_HOST *)(Context - 64),
                 4096,
                 1,
                 (struct _HAM_PROCESS_SNAPSHOT *)v41) < 0
       || (v15 = HampHostQueryAndLogTerminatingProcessCount((__int64)v41, v10), (unsigned int)v42 > v15)) )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
      {
        v34 = Context[560];
        v35[0] = v9 & 3;
        v17 = v39;
        v43 = (const wchar_t *)(Context + 24);
        v37 = v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v31,
          byte_1800D427F,
          v32,
          v33,
          &v43,
          (__int64)&v39,
          (__int64)&v34,
          (__int64)v35,
          (__int64)&v37);
        goto LABEL_23;
      }
    }
    v17 = v39;
LABEL_23:
    HampHostTerminateWithProcessBoost((struct _RM_HAM_ACTIVITY_HOST *)Context, (struct _HAM_PROCESS_SNAPSHOT *)v41);
    UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
    HampHostNotifyZeroProcess(
      (__int64)Context,
      v16 != 0 ? v11 : 0,
      v16 != 0 ? v10 : 0,
      UnbiasedInterruptTimeMs64 - *(_DWORD *)&EventDescriptor.Id,
      &v36);
    v5 = v36;
    LODWORD(v6) = v42;
    goto LABEL_24;
  }
  v17 = v39;
LABEL_24:
  *((_QWORD *)Context + 83) &= ~0x1000000000000uLL;
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)Context + 87);
  v37 = 0;
  v36 = 0;
  v21 = 0;
  if ( (*((_QWORD *)Context + 83) & 0x10000000000LL) == 0 )
  {
    RmHamHostGetCurrentState(
      (struct _RM_HAM_ACTIVITY_HOST *)Context,
      (union _RM_OPTIMIZATION_STATE *)&v37,
      (union _RM_OPTIMIZATION_STATE *)&v36);
    if ( ((v37 & 0x80u) == 0 || (v36 & 0x80u) != 0) && ((v37 & 0x100) == 0 || (v36 & 0x100) != 0) )
    {
      v30 = *((_QWORD *)Context + 83);
      if ( (v30 & 0x800000000LL) == 0 && ((v30 & 0x40000000000LL) == 0 || (v30 & 0x30000) == 0) )
      {
        v21 = 1;
      }
    }
  }
  *((_QWORD *)Context + 83) &= ~0x800000000uLL;
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)Context, v21, v19, v20);
  if ( HampLockTrackerId != -1 )
  {
    v22 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v23 = *v22;
    if ( (*v22 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v14 = v22[2]-- == 1;
    if ( v14 )
    {
      *v22 = v23 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)Context + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
  v24 = v41[0];
  if ( (_DWORD)v6 )
  {
    v25 = (HANDLE *)v41[0];
    v6 = (unsigned int)v6;
    do
    {
      NtClose(*v25++);
      --v6;
    }
    while ( v6 );
  }
  if ( v24 )
  {
    HampFreeHeap(v24);
  }
  if ( v41[1] )
  {
    HampFreeHeap(v41[1]);
  }
  if ( v5 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)Context);
  }
  v26 = v38;
  if ( v38 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)Context);
  }
  RmActivityHostReleaseFromHam((struct _RM_HAM_ACTIVITY_HOST *)Context);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v34 = v26;
    *(_QWORD *)&EventDescriptor.Id = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v27,
      byte_1800D4202,
      v28,
      v29,
      (__int64)&EventDescriptor,
      (__int64)&v34);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
