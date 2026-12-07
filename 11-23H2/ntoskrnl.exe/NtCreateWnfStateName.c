/*
 * XREFs of NtCreateWnfStateName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfCreateNameInstance
 *     ExpWnfGenerateStateName
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSpecializeSecurityDescriptor
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     SeCaptureSecurityDescriptor
 *     SeReleaseSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateWnfStateName(
        PWNF_STATE_NAME StateName,
        WNF_STATE_NAME_LIFETIME NameLifetime,
        WNF_DATA_SCOPE DataScope,
        BOOLEAN PersistData,
        PCWNF_TYPE_ID TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  BOOL v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rbx
  struct _KPROCESS *Process; // rdi
  NTSTATUS NameInstance; // [rsp+34h] [rbp-B4h]
  PSECURITY_DESCRIPTOR v22; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-A0h] BYREF
  int v24[2]; // [rsp+50h] [rbp-98h] BYREF
  PCWNF_TYPE_ID v25; // [rsp+58h] [rbp-90h]
  _EX_RUNDOWN_REF *v26[2]; // [rsp+60h] [rbp-88h] BYREF
  _DWORD v27[2]; // [rsp+70h] [rbp-78h] BYREF
  PCWNF_TYPE_ID v28; // [rsp+78h] [rbp-70h]
  PSECURITY_DESCRIPTOR v29; // [rsp+80h] [rbp-68h]
  __int128 v30; // [rsp+98h] [rbp-50h] BYREF

  v26[1] = (_EX_RUNDOWN_REF *)SecurityDescriptor;
  v30 = 0LL;
  v23 = 0LL;
  v26[0] = 0LL;
  v27[1] = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_QWORD *)v24 = 0LL;
  v22 = 0LL;
  v25 = TypeId;
  if ( !PreviousMode )
  {
    NameInstance = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, 0, 1, 1, &v22);
    if ( NameInstance < 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_13;
  }
  v13 = 0x7FFFFFFF0000LL;
  v14 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)StateName < 0x7FFFFFFF0000LL )
  {
    v14 = (__int64)StateName;
  }
  *(_BYTE *)v14 = *(_BYTE *)v14;
  *(_BYTE *)(v14 + 7) = *(_BYTE *)(v14 + 7);
  if ( TypeId )
  {
    if ( (unsigned __int64)TypeId < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)TypeId;
    }
    v30 = *(_OWORD *)v13;
    v25 = (PCWNF_TYPE_ID)&v30;
  }
  if ( !SecurityDescriptor )
  {
    NameInstance = STATUS_ACCESS_VIOLATION;
    goto LABEL_33;
  }
  NameInstance = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, PreviousMode, 1, 1, &v22);
  if ( NameInstance >= 0 )
  {
LABEL_13:
    ExpWnfSpecializeSecurityDescriptor(v22);
    v16 = (unsigned int)NameLifetime < WnfPersistentStateName || (unsigned int)(NameLifetime - 2) <= 1;
    if ( !v16
      || NameLifetime == WnfWellKnownStateName
      || ((unsigned int)DataScope < WnfDataScopeMachine || (unsigned int)(DataScope - 4) < 2 ? (v17 = 1) : (v17 = 0),
          !v17
       || PersistData && ((DataScope & 0xFFFFFFFB) != 0 || NameLifetime != WnfPermanentStateName)
       || MaximumStateSize > 0x1000
       || DataScope == WnfDataScopeProcess && NameLifetime == WnfTemporaryStateName
       || DataScope == WnfDataScopePhysicalMachine) )
    {
      NameInstance = STATUS_INVALID_PARAMETER;
    }
    else if ( NameLifetime == WnfTemporaryStateName || SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
    {
      LOBYTE(v15) = PersistData;
      NameInstance = ExpWnfGenerateStateName(&v23, (unsigned int)NameLifetime, (unsigned int)DataScope, v15);
      if ( NameInstance >= 0 )
      {
        v18 = v23;
        *StateName = (_WNF_STATE_NAME)(v23 ^ 0x41C64E6DA3BC0074LL);
        v27[0] = MaximumStateSize;
        v28 = v25;
        v29 = v22;
        if ( NameLifetime == WnfTemporaryStateName )
        {
          if ( PreviousMode )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            v18 = v23;
          }
          else
          {
            Process = PsInitialSystemProcess;
          }
          NameInstance = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v24, (__int64)Process, 0LL, DataScope, 0LL);
          if ( NameInstance >= 0 )
          {
            NameInstance = ExpWnfCreateNameInstance(*(__int64 *)v24, v18, (__int64)v27, Process, v26);
            if ( NameInstance >= 0 )
            {
              ExReleaseRundownProtection_0(v26[0] + 1);
            }
          }
        }
        else
        {
          NameInstance = ExpWnfRegisterPermanentName(v18, (__int64)v27);
        }
      }
    }
    else
    {
      NameInstance = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
LABEL_33:
  if ( *(_QWORD *)v24 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v24 + 8LL));
  }
  if ( v22 && v22 != SecurityDescriptor )
  {
    SeReleaseSecurityDescriptor(v22, PreviousMode, 1);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return NameInstance;
}
