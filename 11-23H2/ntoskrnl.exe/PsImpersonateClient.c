/*
 * XREFs of PsImpersonateClient
 * Callers:
 *     AlpcpImpersonateMessage
 *     CmpCmdHiveOpen
 *     CmpOpenHiveFile
 *     EtwpDelayCreate
 *     NtImpersonateAnonymousToken
 *     NtSetInformationThread
 *     PsAssignImpersonationToken
 *     PsRevertThreadToSelf
 *     PsRevertToSelf
 *     SeImpersonateClientEx
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObpPushStackInfo
 *     PspWriteTebImpersonationInfo
 *     PsReferencePrimaryTokenWithTag
 *     SeCopyClientToken
 *     SeQueryTokenTrustSid
 *     SeSetTokenTrustLink
 *     SeTokenCanImpersonate
 */

NTSTATUS __stdcall PsImpersonateClient(
        PETHREAD Thread,
        PACCESS_TOKEN Token,
        BOOLEAN CopyOnOpen,
        BOOLEAN EffectiveOnly,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  _KPROCESS *Process; // rbx
  char v6; // bp
  __int64 v9; // rsi
  void *v11; // rsi
  struct _KTHREAD *v12; // r14
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v14; // rdx
  _DWORD *v15; // rax
  unsigned __int64 v16; // r13
  SECURITY_IMPERSONATION_LEVEL v17; // r12d
  __int64 v18; // r8
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  bool v21; // zf
  char v22; // bp
  struct _KTHREAD *v23; // r12
  unsigned __int64 v24; // rbx
  unsigned __int8 *TokenTrustSid; // rax
  __int64 v27; // r8
  NTSTATUS v28; // r12d
  unsigned int v29; // r12d
  NTSTATUS v30; // esi
  struct _KTHREAD *v31; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+38h] [rbp-40h] BYREF
  char v33; // [rsp+80h] [rbp+8h] BYREF
  SECURITY_IMPERSONATION_LEVEL v34; // [rsp+88h] [rbp+10h]

  Process = Thread->Process;
  v6 = 0;
  v32 = 0LL;
  v33 = 0;
  v9 = (__int64)Token;
  v31 = 0LL;
  if ( !Token )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
    {
      return 0;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&Thread[1].WaitBlockList, 0);
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v12 = Thread[1].WaitBlock[1].Thread;
      v11 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      Thread[1].WaitBlock[1].Thread = 0LL;
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFFF7);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Thread[1].WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Thread[1].WaitBlockList);
    }
    KeAbPostRelease((ULONG_PTR)&Thread[1].WaitBlockList);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    v14 = (__int64)CurrentThread;
LABEL_24:
    PspWriteTebImpersonationInfo((__int64)Thread, v14);
    if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'tlfD');
    }
    if ( v12 )
    {
      ObfDereferenceObjectWithTag(v12, 'tlfD');
    }
    return 0;
  }
  v15 = (_DWORD *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  v16 = (unsigned __int64)v15;
  if ( !v15 )
  {
    v22 = ImpersonationLevel;
LABEL_16:
    ObfReferenceObject((PVOID)v9);
LABEL_17:
    v23 = KeGetCurrentThread();
    --v23->KernelApcDisable;
    v24 = v9 & 0xFFFFFFFFFFFFFFF8uLL | v22 & 3 | (4LL * (EffectiveOnly & 1));
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&Thread[1].WaitBlockList, 0);
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v12 = Thread[1].WaitBlock[1].Thread;
      v11 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      Thread[1].WaitBlock[1].Thread = 0LL;
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 8u);
    }
    Thread[1].WaitBlock[1].Thread = v31;
    *($105ECF823975054E7B06368CCBEDCA83 *)((char *)&Thread[1].116 + 4) = ($105ECF823975054E7B06368CCBEDCA83)v24;
    if ( CopyOnOpen )
    {
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x100u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFEFF);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Thread[1].WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Thread[1].WaitBlockList);
    }
    KeAbPostRelease((ULONG_PTR)&Thread[1].WaitBlockList);
    KeLeaveCriticalRegionThread((__int64)v23);
    v14 = (__int64)v23;
    goto LABEL_24;
  }
  v17 = ImpersonationLevel;
  v34 = ImpersonationLevel;
  if ( SeTokenCanImpersonate(v15, (_DWORD *)v9, ImpersonationLevel, &v33) < 0 )
  {
    v21 = *(_DWORD *)(v9 + 192) == 2;
    v29 = 1;
    v34 = SecurityIdentification;
    if ( v21 && *(int *)(v9 + 196) < 1 )
    {
      v29 = *(_DWORD *)(v9 + 196);
      v34 = v29;
    }
    v30 = SeCopyClientToken(v9, v29, v18, 0, 0LL, (PVOID *)&v32);
    if ( v30 >= 0 )
    {
      v9 = v32;
      v6 = 1;
      goto LABEL_11;
    }
    ObFastDereferenceObject((signed __int64 *)&Process[1].Affinity.StaticBitmap[5], v16, 0x746C6644u);
    return v30;
  }
  else
  {
    if ( !v33 )
    {
      goto LABEL_11;
    }
    TokenTrustSid = (unsigned __int8 *)SeQueryTokenTrustSid(v16);
    v28 = SeCopyClientToken(v9, v17, v27, 1, TokenTrustSid, (PVOID *)&v31);
    if ( v28 >= 0 )
    {
      if ( CopyOnOpen )
      {
        SeSetTokenTrustLink((__int64)v31, (void *)v9);
      }
      else
      {
        v9 = (__int64)v31;
        v6 = 1;
        v31 = 0LL;
      }
LABEL_11:
      _m_prefetchw(&Process[1].Affinity.StaticBitmap[5]);
      v19 = Process[1].Affinity.StaticBitmap[5];
      if ( (v16 ^ v19) >= 0xF )
      {
LABEL_35:
        ObfDereferenceObjectWithTag((PVOID)v16, 'tlfD');
      }
      else
      {
        while ( 1 )
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[5],
                  v19 + 1,
                  v19);
          if ( v20 == v19 )
          {
            break;
          }
          if ( (v16 ^ v19) >= 0xF )
          {
            goto LABEL_35;
          }
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v16 - 48, 0, 1, 1953261124);
        }
      }
      v21 = v6 == 0;
      v22 = v34;
      if ( !v21 )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    ObFastDereferenceObject((signed __int64 *)&Process[1].Affinity.StaticBitmap[5], v16, 0x746C6644u);
    return v28;
  }
}
