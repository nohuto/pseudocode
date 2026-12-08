/*
 * XREFs of ExpNtUpdateWnfStateData
 * Callers:
 *     ExWnfCrossVmCallback
 *     NtUpdateWnfStateData
 *     PfSnPowerBoostUpdate
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExpCaptureWnfStateName
 *     ExpCrossVmWnfPush
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExpWnfWriteStateData
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExpNtUpdateWnfStateData(
        __int64 *a1,
        const void *a2,
        unsigned int a3,
        PCWNF_TYPE_ID a4,
        char *a5,
        int a6,
        int a7,
        int a8)
{
  __int64 v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r15
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _KTHREAD *v17; // rbx
  struct _KPROCESS *Process; // r13
  unsigned __int64 v19; // rbx
  __int64 v20; // r14
  int v21; // eax
  unsigned int v22; // ebx
  PVOID v24; // rsi
  _EX_RUNDOWN_REF *v25; // rbx
  __int64 v26; // rsi
  unsigned __int64 Count; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+38h] [rbp-D0h]
  _EX_RUNDOWN_REF *v32; // [rsp+40h] [rbp-C8h] BYREF
  int v33; // [rsp+48h] [rbp-C0h]
  unsigned int v34; // [rsp+4Ch] [rbp-BCh]
  unsigned __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  int v37; // [rsp+60h] [rbp-A8h]
  PSID Sid; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *p_Data1; // [rsp+70h] [rbp-98h]
  int v40[2]; // [rsp+78h] [rbp-90h] BYREF
  const void *v41; // [rsp+80h] [rbp-88h]
  __int128 v42; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v43; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v44; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v45; // [rsp+B8h] [rbp-50h] BYREF

  v8 = a3;
  v34 = a3;
  v41 = a2;
  v35 = 0LL;
  v45 = 0LL;
  Sid = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v40 = 0LL;
  v32 = 0LL;
  v31 = 0;
  v42 = 0LL;
  p_Data1 = &a4->TypeId.Data1;
  v30 = ExpCaptureWnfStateName(a1, &v35, PreviousMode);
  if ( v30 >= 0 )
  {
    v37 = (v35 >> 4) & 3;
    v14 = (v35 >> 6) & 0xF;
    v31 = (v35 >> 6) & 0xF;
    if ( PreviousMode )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( (_DWORD)v8 && (v13 + v8 > 0x7FFFFFFF0000LL || v13 + v8 < v13) )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      if ( v12 )
      {
        if ( v12 < 0x7FFFFFFF0000LL )
        {
          v15 = v12;
        }
        v45 = *(_OWORD *)v15;
        p_Data1 = &v45;
      }
    }
    LOBYTE(v11) = PreviousMode;
    v30 = ExpWnfCaptureScopeInstanceId((v35 >> 6) & 0xF, a5, v11, (__int64)&Sid, (__int64)&v42);
    if ( v30 >= 0 )
    {
      if ( PreviousMode )
      {
        v33 = 0;
        if ( a5 )
        {
          v30 = ExpWnfCheckCrossScopeAccess(v35);
          if ( v30 < 0 )
          {
            goto LABEL_27;
          }
        }
      }
      else
      {
        v33 = 1;
      }
      if ( PreviousMode )
      {
        v17 = KeGetCurrentThread();
        Process = v17->ApcState.Process;
        LODWORD(v14) = v31;
        if ( v31 == 3 && (!Sid || Process == *(struct _KPROCESS **)Sid) )
        {
          goto LABEL_61;
        }
      }
      else
      {
        v17 = 0LL;
        Process = PsInitialSystemProcess;
      }
      if ( (_DWORD)v14 == 5 && a8 )
      {
        if ( a7 )
        {
LABEL_61:
          v30 = -1073741811;
          goto LABEL_27;
        }
        v43 = v35 ^ 0x41C64E6DA3BC0074LL;
        v30 = ExpCrossVmWnfPush(v16, 1u, (__int64)&v43, 0xFFFFFFFF, (__int64)v41, v8);
        if ( v30 != -1073741822 )
        {
          goto LABEL_27;
        }
      }
      v30 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v40, (__int64)Process, (__int64)v17, v14, (__int64 *)Sid);
      if ( v30 < 0 )
      {
        goto LABEL_27;
      }
      v19 = v35;
      v20 = *(_QWORD *)v40;
      v21 = ExpWnfLookupNameInstance(*(__int64 *)v40, v35, (__int64 *)&v32);
      v30 = v21;
      if ( v21 != -1073741772 || v37 == 3 )
      {
        if ( v21 < 0 )
        {
          goto LABEL_27;
        }
        v22 = v34;
        v30 = ExpWnfValidatePubSubPreconditions(2u, (__int64)&v32[7], v34, p_Data1, v33);
        if ( v30 < 0 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        v30 = ExpWnfLookupPermanentName(v19, (PSECURITY_DESCRIPTOR **)&P);
        if ( v30 < 0 )
        {
          goto LABEL_27;
        }
        v24 = P;
        v30 = ExpWnfValidatePubSubPreconditions(2u, (__int64)P, v34, p_Data1, v33);
        if ( v30 < 0 )
        {
          goto LABEL_27;
        }
        v30 = ExpWnfCreateNameInstance(v20, v19, (__int64)v24, Process, &v32);
        ExFreePoolWithTag(v24, ' fnW');
        P = 0LL;
        if ( v30 < 0 )
        {
          goto LABEL_27;
        }
        v22 = v34;
      }
      v30 = ExpWnfWriteStateData((__int64)v32, v41, v22, a6, a7);
      if ( v30 >= 0 )
      {
        if ( (_DWORD)v14 == 5 )
        {
          v44 = v35 ^ 0x41C64E6DA3BC0074LL;
          v25 = v32 + 10;
          v26 = KeAbPreAcquire((__int64)&v32[10], 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v25, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)v25, 0, (__int64 *)v26, (__int64)v25);
          }
          if ( v26 )
          {
            *(_BYTE *)(v26 + 18) = 1;
          }
          Count = 0LL;
          if ( v32[11].Count != 1 )
          {
            Count = v32[11].Count;
          }
          if ( Count )
          {
            v28 = Count + 16;
            v29 = *(unsigned int *)(Count + 8);
          }
          else
          {
            v28 = 0LL;
            v29 = 0LL;
          }
          ExpCrossVmWnfPush(v29, 0, (__int64)&v44, v32[12].Count, v28, v29);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v25, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)v25);
          }
          KeAbPostRelease((ULONG_PTR)v25);
        }
        ExpWnfNotifyNameSubscribers((__int64)v32, 1, 1, PreviousMode != 0);
        v30 = 0;
      }
    }
  }
LABEL_27:
  if ( v32 )
  {
    ExReleaseRundownProtection_0(v32 + 1);
  }
  if ( *(_QWORD *)v40 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v40 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ExpWnfReleaseCapturedScopeInstanceId(v31, (PVOID *)&v42, PreviousMode);
  return (unsigned int)v30;
}
