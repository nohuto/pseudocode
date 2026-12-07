/*
 * XREFs of ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callers:
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampProcessBoostPriority@@YAJPEAXKW4_RM_EXECUTION_SPEED@@@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall HampHostTerminateWithProcessBoost(struct _RM_HAM_ACTIVITY_HOST *a1, struct _HAM_PROCESS_SNAPSHOT *a2)
{
  NTSTATUS v3; // esi
  unsigned __int64 v4; // r12
  unsigned int v5; // ebx
  DWORD LowPart; // r13d
  unsigned int v7; // eax
  unsigned int v8; // edi
  int v9; // r15d
  LARGE_INTEGER *v10; // r14
  DWORD v11; // esi
  _QWORD *Value; // rbx
  void *v13; // rcx
  NTSTATUS v14; // ebx
  DWORD CurrentThreadId; // eax
  DWORD v16; // ecx
  __int64 *v17; // rax
  __int64 v18; // rcx
  bool v19; // zf
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ebx
  struct _HAM_PROCESS_SNAPSHOT *v26; // r14
  __int64 v27; // rdi
  LARGE_INTEGER InterruptTime; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER v29; // [rsp+48h] [rbp-80h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v31[24]; // [rsp+58h] [rbp-70h] BYREF
  int v32; // [rsp+70h] [rbp-58h]
  int v33; // [rsp+D0h] [rbp+8h] BYREF
  struct _HAM_PROCESS_SNAPSHOT *v34; // [rsp+D8h] [rbp+10h]
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  LARGE_INTEGER v36; // [rsp+E8h] [rbp+20h] BYREF

  v34 = a2;
  v3 = STATUS_WAIT_1;
  v33 = 1;
  LODWORD(v35) = -1;
  RtlQueryUnbiasedInterruptTime(&v36);
  v4 = v36.QuadPart / 0x2710uLL;
  v36.LowPart = 0;
  while ( 1 )
  {
    v5 = -1;
    NtSetInformationJobObject(*((HANDLE *)a1 + 72), JobObjectReserved8Information, 0LL, 0);
    NtTerminateJobObject(*((HANDLE *)a1 + 72), v3);
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    LowPart = v36.LowPart;
    v7 = 60000;
    v8 = InterruptTime.QuadPart / 0x2710uLL - v4;
    while ( v8 >= v7 )
    {
      v7 += 60000;
      if ( v7 > 0x2BF20 )
      {
        goto LABEL_5;
      }
    }
    v5 = v7 - v8;
LABEL_5:
    if ( v8 >= 0x7D0 )
    {
      v33 = 1073807364;
LABEL_32:
      v9 = 1;
      goto LABEL_11;
    }
    if ( v5 >= 2000 - v8 )
    {
      v5 = 2000 - v8;
    }
    if ( v8 >= 0x96 )
    {
      goto LABEL_32;
    }
    v9 = 0;
    if ( v5 >= 150 - v8 )
    {
      v5 = 150 - v8;
    }
LABEL_11:
    if ( v5 == -1 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = &v29;
      v29.QuadPart = -10000LL * v5;
    }
    v11 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v11) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        __int2c();
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
    *((_DWORD *)a1 + 2) = GetCurrentThreadId();
    v13 = (void *)*((_QWORD *)a1 + 72);
    Timeout.QuadPart = 0LL;
    if ( NtWaitForSingleObject(v13, 0, &Timeout) != STATUS_TIMEOUT )
    {
      break;
    }
    if ( v9
      && ((HampHostComputeStaticEnforcementSettings(a1, (struct _RM_ENFORCEMENT_SETTINGS *)v31, 0LL, 0LL, 0LL),
           v25 = v32,
           (_DWORD)v35 == -1)
       || (int)v35 < v32) )
    {
      HampHostReleaseLockExclusiveEx(a1);
      v26 = v34;
      v27 = 0LL;
      v3 = v33;
      for ( LODWORD(v35) = v25; (unsigned int)v27 < *((_DWORD *)v26 + 4); v27 = (unsigned int)(v27 + 1) )
      {
        HampProcessBoostPriority(*(void **)(*(_QWORD *)v26 + 8 * v27), *(_DWORD *)(*((_QWORD *)v26 + 1) + 4 * v27), v25);
      }
    }
    else
    {
      *((_DWORD *)a1 + 2) = 0;
      v14 = RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)a1 + 87, (PRTL_SRWLOCK)a1, v10, 0);
      CurrentThreadId = GetCurrentThreadId();
      v16 = HampLockTrackerId;
      *((_DWORD *)a1 + 2) = CurrentThreadId;
      v36.LowPart = v14 == STATUS_TIMEOUT;
      if ( v16 != -1 )
      {
        v17 = (__int64 *)TlsGetValue(v16);
        v18 = *v17;
        if ( (*v17 & 2) == 0 )
        {
          __int2c();
        }
        v19 = v17[2]-- == 1;
        if ( v19 )
        {
          *v17 = v18 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      *((_DWORD *)a1 + 2) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
      v3 = v33;
    }
  }
  if ( LowPart )
  {
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 0x400000000008LL) )
    {
      v36 = *(LARGE_INTEGER *)((char *)a1 - 32);
      Timeout.QuadPart = (LONGLONG)a1 + 24;
      v35 = 0x1000000LL;
      v33 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v22,
        byte_1800BFFF6,
        v23,
        v24,
        (unsigned __int16 **)&Timeout,
        (__int64)&v36,
        (__int64)&v33,
        (__int64)&v35);
    }
    if ( v8 >= 0xEA60 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
  if ( HampLockTrackerId != -1 )
  {
    v20 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v21 = *v20;
    if ( (*v20 & 2) == 0 )
    {
      __int2c();
    }
    v19 = v20[2]-- == 1;
    if ( v19 )
    {
      *v20 = v21 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)a1 + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
}
