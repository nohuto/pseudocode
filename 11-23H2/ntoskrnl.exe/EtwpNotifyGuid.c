/*
 * XREFs of EtwpNotifyGuid
 * Callers:
 *     EtwpSendSessionNotification
 *     NtTraceControl
 * Callees:
 *     EtwpAccessCheck
 *     EtwpAllocDataBlock
 *     EtwpApplyTransientFilters
 *     EtwpCheckCurrentUserProcessAccess
 *     EtwpCheckGuidAccess
 *     EtwpCreateUmReplyObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeFilterInfo
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpValidateTraceControlFilterDescriptors
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcessId
 *     PsGetProcessId
 */

__int64 __fastcall EtwpNotifyGuid(__int64 a1, __int64 a2, char a3)
{
  int v6; // r13d
  __int64 v7; // r8
  int v8; // ebx
  ACCESS_MASK v9; // ebx
  int v10; // esi
  int v11; // eax
  _QWORD *GuidEntryByGuid; // rax
  _QWORD *v13; // r14
  int v14; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v17; // r15
  int v18; // esi
  __int64 v19; // rbx
  volatile signed __int32 *v20; // r15
  __int16 v21; // ax
  volatile signed __int32 *v22; // r13
  int v23; // eax
  HANDLE v24; // rax
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int ProcessId; // eax
  bool v29; // [rsp+20h] [rbp-79h]
  int v30; // [rsp+24h] [rbp-75h]
  volatile signed __int32 *v31; // [rsp+28h] [rbp-71h] BYREF
  volatile signed __int32 *v32; // [rsp+30h] [rbp-69h] BYREF
  PVOID Object; // [rsp+38h] [rbp-61h] BYREF
  __int64 v34; // [rsp+40h] [rbp-59h]
  HANDLE Handle; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v36[20]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 v37; // [rsp+108h] [rbp+6Fh] BYREF
  int v38; // [rsp+118h] [rbp+7Fh]

  Handle = 0LL;
  Object = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v38 = 0;
  v6 = 0;
  v29 = 0;
  v34 = 0LL;
  memset(v36, 0, 0x68uLL);
  v7 = *(unsigned int *)(a2 + 4);
  if ( (unsigned int)v7 <= 0x10000 )
  {
    v8 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 11 )
    {
      if ( (unsigned int)v7 < 0x78 || (v25 = (*(_DWORD *)(a2 + 72) + 7) & 0xFFFFFFF8, v25 >= v7 - 76) )
      {
        v14 = -2147483643;
        goto LABEL_7;
      }
      v26 = *(_DWORD *)(v25 + a2 + 72);
      if ( v26 )
      {
        v34 = v25 + a2 + 76;
        if ( (unsigned int)EtwpValidateTraceControlFilterDescriptors(v26, v34, (int)v7 - ((int)v25 + 76), (__int64)v36) )
        {
          v14 = -1073741811;
          goto LABEL_7;
        }
      }
      *(_DWORD *)a2 = 4;
      v8 = 4;
    }
    *(_DWORD *)(a2 + 36) = PsGetCurrentThreadProcessId();
    if ( v8 == 4 )
    {
      if ( *(_DWORD *)(a2 + 4) < 0xF8u )
      {
        v14 = -1073741789;
        goto LABEL_7;
      }
      v9 = 128;
      v10 = 0;
      v27 = EtwpCheckGuidAccess((unsigned int *)PrivateLoggerSecurityGuid, 0x80u, 0LL);
      *(_OWORD *)(a2 + 40) = PrivateLoggerNotificationGuid;
      v29 = v27 < 0;
    }
    else
    {
      v9 = 4;
      v10 = 1;
    }
    v11 = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 20) = 0;
    v30 = v11;
    GuidEntryByGuid = EtwpFindGuidEntryByGuid(a1, (_DWORD *)(a2 + 40), v10);
    v13 = GuidEntryByGuid;
    if ( !GuidEntryByGuid )
    {
      v14 = -1073741163;
LABEL_7:
      EtwpFreeFilterInfo(v36);
      return (unsigned int)v14;
    }
    if ( a3 )
    {
      if ( *(_DWORD *)a2 != 4 )
      {
        v14 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], v9, 0LL);
        if ( v14 < 0 )
        {
LABEL_34:
          EtwpUnreferenceGuidEntry(v13);
          goto LABEL_7;
        }
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v13 + 51, 0);
    v17 = v13 + 7;
    v13[52] = KeGetCurrentThread();
    if ( (__int64 *)*v17 == v17 )
    {
      v14 = -1073741162;
    }
    else
    {
      if ( !*(_BYTE *)(a2 + 12) )
      {
        goto LABEL_13;
      }
      v14 = EtwpCreateUmReplyObject((ULONG_PTR)v13, &Handle, &Object);
      if ( v14 >= 0 )
      {
        *(_QWORD *)(a2 + 24) = Object;
LABEL_13:
        v18 = EtwpAllocDataBlock(*(unsigned int *)(a2 + 4), (void *)a2, &v32);
        if ( v18 < 0 )
        {
LABEL_51:
          v14 = -1073741801;
        }
        else
        {
          v19 = *v17;
          if ( (__int64 *)*v17 != v17 )
          {
            v20 = v31;
            while ( 1 )
            {
              v21 = *(_WORD *)(v19 + 98);
              v22 = v32;
              if ( (v21 & 2) != 0
                && (v21 & 0x40) == 0
                && (!v34 || EtwpApplyTransientFilters(v19, (__int64)v36))
                && (!v30 || (unsigned int)PsGetProcessId(*(PEPROCESS *)(v19 + 80)) == v30) )
              {
                if ( !v29 || (v18 = EtwpCheckCurrentUserProcessAccess(*(_QWORD *)(v19 + 80)), v18 >= 0) )
                {
                  if ( *(_DWORD *)a2 != 4 )
                  {
                    goto LABEL_22;
                  }
                  v37 = 0;
                  if ( *(_DWORD *)(a2 + 76) == 1 )
                  {
                    goto LABEL_22;
                  }
                  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v19 + 80));
                  v18 = EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(a2 + 80) & 0x7FFF, &v37);
                  if ( v18 >= 0 )
                  {
                    break;
                  }
                }
              }
              v6 = v38;
LABEL_24:
              v19 = *(_QWORD *)v19;
              if ( (_QWORD *)v19 == v13 + 7 )
              {
                goto LABEL_25;
              }
            }
            if ( v20 )
            {
              EtwpUnreferenceDataBlock(v20);
              v31 = 0LL;
            }
            v18 = EtwpAllocDataBlock(*(unsigned int *)(a2 + 4), (void *)a2, &v31);
            if ( v18 < 0 )
            {
              goto LABEL_51;
            }
            v20 = v31;
            v22 = v31;
            *((_WORD *)v31 + 40) = v37;
LABEL_22:
            v23 = EtwpSendDataBlock(v19, (__int64)v22);
            v6 = v38;
            if ( v23 < 0 )
            {
              v18 = v23;
            }
            else
            {
              v6 = ++v38;
            }
            goto LABEL_24;
          }
LABEL_25:
          v24 = Handle;
          v14 = 0;
          *(_DWORD *)(a2 + 20) = v6;
          if ( !v6 )
          {
            v14 = v18;
          }
          *(_QWORD *)(a2 + 24) = v24;
        }
      }
    }
    v13[52] = 0LL;
    ExReleasePushLockEx(v13 + 51, 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v32 )
    {
      EtwpUnreferenceDataBlock(v32);
    }
    if ( v31 )
    {
      EtwpUnreferenceDataBlock(v31);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    goto LABEL_34;
  }
  return 3221225990LL;
}
