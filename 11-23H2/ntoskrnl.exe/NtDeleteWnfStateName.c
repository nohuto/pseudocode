/*
 * XREFs of NtDeleteWnfStateName
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCheckCallerAccess
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtDeleteWnfStateName(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // r14
  NTSTATUS v3; // esi
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  _BOOL8 v10; // r12
  _KPROCESS *Process; // rax
  int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // r9
  _EX_RUNDOWN_REF *v16; // [rsp+38h] [rbp-70h] BYREF
  int v17[2]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-60h] BYREF
  PVOID P; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-50h]
  char PreviousMode; // [rsp+B8h] [rbp+10h]
  int v22; // [rsp+C0h] [rbp+18h]
  _KPROCESS *v23; // [rsp+C8h] [rbp+20h]

  v18 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = 0;
  P = 0LL;
  v2 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v16 = 0LL;
  v3 = ExpCaptureWnfStateName((__int64 *)StateName, &v18, PreviousMode);
  if ( v3 >= 0 )
  {
    v6 = v18;
    v7 = v18 >> 4;
    v8 = (v18 >> 6) & 0xF;
    v20 = v8;
    v9 = (v18 >> 4) & 3;
    if ( ((v18 >> 4) & 3) == 0 )
    {
      v3 = STATUS_INVALID_PARAMETER;
      goto LABEL_19;
    }
    v10 = (_BYTE)v5 == 0;
    if ( (_DWORD)v9 != 3 )
    {
      if ( (_BYTE)v5 )
      {
        v3 = ExpWnfLookupPermanentName(v18, (PSECURITY_DESCRIPTOR **)&P);
        if ( v3 < 0 )
        {
          goto LABEL_19;
        }
        v3 = ExpWnfCheckCallerAccess(*((PSECURITY_DESCRIPTOR *)P + 2), 0x10000u);
        if ( v3 < 0 )
        {
          goto LABEL_19;
        }
        LODWORD(v10) = 1;
      }
      v3 = ExpWnfDeletePermanentName(v6);
      if ( v3 < 0 )
      {
        goto LABEL_19;
      }
      v22 = 1;
      v8 = v20;
      LOBYTE(v5) = PreviousMode;
    }
    if ( (_BYTE)v5 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v6 = v18;
    }
    else
    {
      Process = PsInitialSystemProcess;
    }
    v23 = Process;
    if ( (_DWORD)v9 == 3 )
    {
      v3 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v17, (__int64)Process, 0LL, v8, 0LL);
      v2 = *(_EX_RUNDOWN_REF **)v17;
      if ( v3 < 0 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v3 = 0;
      v2 = ExpWnfEnumerateScopeInstances(v8, 0LL, v4, v5);
    }
    if ( v2 )
    {
      v12 = v7 & 3;
      while ( 1 )
      {
        v3 = ExpWnfLookupNameInstance((__int64)v2, v6, (__int64 *)&v16);
        if ( v3 >= 0 )
        {
          if ( !v10 )
          {
            v3 = ExpWnfCheckCallerAccess(v16[9].Ptr, 0x10000u);
            if ( v3 < 0 )
            {
              goto LABEL_19;
            }
            LODWORD(v10) = 1;
          }
          if ( v12 == 3LL && (_KPROCESS *)v16[19].Count != v23 )
          {
            v3 = STATUS_ACCESS_DENIED;
            goto LABEL_19;
          }
          ExpWnfNotifyNameSubscribers((__int64)v16, 16, 1, PreviousMode != 0);
          if ( (unsigned int)ExpWnfDeleteNameInstance((__int64)v2, (__int64)v16, 1) )
          {
            v16 = 0LL;
          }
          else
          {
            v3 = STATUS_OBJECT_NAME_NOT_FOUND;
          }
        }
        if ( v12 != 3LL )
        {
          if ( v16 )
          {
            ExReleaseRundownProtection_0(v16 + 1);
            v16 = 0LL;
          }
          v2 = ExpWnfEnumerateScopeInstances((unsigned int)v20, v2, v13, v14);
          if ( v2 )
          {
            continue;
          }
        }
        break;
      }
    }
    if ( (v6 & 0x400) != 0 )
    {
      ExpWnfDeletePermanentStateData(0LL, v6);
    }
  }
LABEL_19:
  if ( v22 )
  {
    v3 = 0;
  }
  if ( v16 )
  {
    ExReleaseRundownProtection_0(v16 + 1);
  }
  if ( v2 )
  {
    ExReleaseRundownProtection_0(v2 + 1);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
