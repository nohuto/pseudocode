/*
 * XREFs of PspAllocateAndQueryNotificationChannel
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     PspComputeReportWakeFilter
 *     PspDispatchWakeNotification
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockRootJobExclusive
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 *     PsReferenceEffectiveToken
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     SeQueryInformationToken
 *     ZwCreateWnfStateName
 *     ZwDeleteWnfStateName
 */

__int64 __fastcall PspAllocateAndQueryNotificationChannel(__int64 a1, PEJOB a2, _OWORD *a3)
{
  bool v3; // zf
  ACL *v7; // r14
  PSECURITY_DESCRIPTOR v8; // rsi
  int ObjectSecurity; // eax
  NTSTATUS OwnerSecurityDescriptor; // edi
  void *v11; // r14
  unsigned __int8 *v12; // r13
  ACL *Pool2; // rax
  char v14; // r13
  __int64 v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rdi
  PCWNF_TYPE_ID TypeId; // [rsp+20h] [rbp-79h]
  char v20; // [rsp+40h] [rbp-59h]
  char v21; // [rsp+41h] [rbp-58h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+42h] [rbp-57h] BYREF
  bool v23; // [rsp+43h] [rbp-56h] BYREF
  _EJOB *v24; // [rsp+48h] [rbp-51h] BYREF
  int v25; // [rsp+50h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-41h] BYREF
  PVOID TokenInformation; // [rsp+60h] [rbp-39h] BYREF
  ULONG AclLength; // [rsp+68h] [rbp-31h]
  int v29; // [rsp+6Ch] [rbp-2Dh] BYREF
  PSID Owner; // [rsp+70h] [rbp-29h] BYREF
  __int64 v31; // [rsp+78h] [rbp-21h] BYREF
  __int64 *v32; // [rsp+80h] [rbp-19h]
  _OWORD v33[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+Fh]
  _WNF_STATE_NAME StateName; // [rsp+B0h] [rbp+17h] BYREF

  v3 = (a2->JobFlags & 0x800) == 0;
  v31 = 0LL;
  Owner = 0LL;
  v24 = 0LL;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v7 = 0LL;
  v25 = 0;
  v8 = 0LL;
  v21 = 0;
  v20 = 0;
  SecurityDescriptor = 0LL;
  TokenInformation = 0LL;
  v32 = 0LL;
  StateName = 0LL;
  if ( !v3 )
  {
    v14 = 1;
    PspLockRootJobExclusive((__int64)a2, (PETHREAD)a1, &v24);
    v17 = (__int64)v24;
    if ( a2 != v24 )
    {
      ExConvertExclusiveToSharedLite(&v24->JobLock);
      ExAcquireResourceExclusiveLite(&a2->JobLock, 1u);
    }
LABEL_13:
    *a3 = *(_OWORD *)a2->WakeChannel.Data;
    a3[1] = *(_OWORD *)&a2->WakeInfo.WakeCounters[1];
    a3[2] = *(_OWORD *)&a2->WakeInfo.WakeCounters[3];
    a3[3] = *(_OWORD *)&a2->WakeInfo.WakeCounters[5];
    if ( v14 )
    {
      PspUnlockJobConditionally((__int64)a2, &v24);
    }
    PspUnlockJob(v17, (struct _KTHREAD *)a1);
    if ( v20 )
    {
      ZwDeleteWnfStateName(&StateName);
    }
    else if ( !v14 )
    {
      PspDispatchWakeNotification(a2, v32, (__int64)a3);
    }
    OwnerSecurityDescriptor = 0;
    if ( v7 )
    {
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  ObjectSecurity = ObpGetObjectSecurity((__int64)a2, &SecurityDescriptor, &v21, 0);
  v8 = SecurityDescriptor;
  OwnerSecurityDescriptor = ObjectSecurity;
  if ( ObjectSecurity < 0 )
  {
    goto LABEL_20;
  }
  if ( !SecurityDescriptor )
  {
    OwnerSecurityDescriptor = STATUS_ACCESS_DENIED;
    goto LABEL_20;
  }
  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    v11 = (void *)PsReferenceEffectiveToken(a1, 0x74726853u, &v25, &v23, &v29, 0LL);
    OwnerSecurityDescriptor = SeQueryInformationToken(v11, TokenUser, &TokenInformation);
    if ( v25 == 1 )
    {
      ObFastDereferenceObject((signed __int64 *)(*(_QWORD *)(a1 + 184) + 1208LL), (unsigned __int64)v11, 0x74726853u);
    }
    else if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'trhS');
    }
    if ( OwnerSecurityDescriptor >= 0 )
    {
      v12 = (unsigned __int8 *)Owner;
      AclLength = 4 * (*((unsigned __int8 *)Owner + 1) + *(unsigned __int8 *)(*(_QWORD *)TokenInformation + 1LL)) + 48;
      Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, AclLength, 'fWsP');
      v7 = Pool2;
      if ( Pool2 )
      {
        RtlCreateAcl(Pool2, AclLength, 2u);
        RtlpAddKnownAce(v7, 2u, 0, 0x80000000, v12, 0);
        v14 = 0;
        RtlpAddKnownAce(v7, 2u, 0, 0x80000000, *(unsigned __int8 **)TokenInformation, 0);
        RtlCreateSecurityDescriptor(v33, 1u);
        RtlSetDaclSecurityDescriptor(v33, 1u, v7, 0);
        OwnerSecurityDescriptor = ZwCreateWnfStateName(
                                    &StateName,
                                    WnfTemporaryStateName,
                                    WnfDataScopeMachine,
                                    0,
                                    0LL,
                                    0,
                                    v33);
        if ( OwnerSecurityDescriptor < 0 )
        {
LABEL_19:
          ExFreePoolWithTag(v7, 'fWsP');
          goto LABEL_20;
        }
        PspLockRootJobExclusive((__int64)a2, (PETHREAD)a1, &v24);
        if ( (a2->JobFlags & 0x800) != 0 )
        {
          v20 = 1;
        }
        else
        {
          a2->WakeChannel = StateName;
          v32 = &v31;
          PspComputeReportWakeFilter(a2, &v31, (__int64 *)&a2->WakeFilter, 0);
          PspEnumJobsAndProcessesInJobHierarchy(
            v16,
            0LL,
            (unsigned int (__fastcall *)(__int64, __int64))PspEnableWakeCounters,
            (__int64 (__fastcall *)(_QWORD *, __int64))PspEnableProcessWakeCounters,
            v15 & (unsigned __int64)TypeId,
            2);
          _interlockedbittestandset((volatile signed __int32 *)&a2->1536, 0xBu);
          _InterlockedIncrement64(&PspJobTimeLimitsRequest);
          v8 = SecurityDescriptor;
        }
        v17 = (__int64)v24;
        goto LABEL_13;
      }
    }
  }
LABEL_20:
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  if ( v8 )
  {
    ObReleaseObjectSecurityEx(v8, v21, (__int64)a2);
  }
  return (unsigned int)OwnerSecurityDescriptor;
}
