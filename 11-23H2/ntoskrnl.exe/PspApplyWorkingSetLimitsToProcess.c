/*
 * XREFs of PspApplyWorkingSetLimitsToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireRundownProtection_0
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSize
 *     MmEnforceWorkingSetLimit
 */

__int64 __fastcall PspApplyWorkingSetLimitsToProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v3; // r15
  int v4; // esi
  unsigned __int64 v5; // r13
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-68h]
  _OWORD v17[3]; // [rsp+28h] [rbp-60h] BYREF

  memset(v17, 0, sizeof(v17));
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 1296);
  v4 = 0;
  KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v17);
  --CurrentThread->SpecialApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 56), 1u);
  v5 = *(_QWORD *)(v3 + 984);
  v16 = *(_QWORD *)(v3 + 992);
  v6 = ((*(_DWORD *)(v3 + 1040) & 1) == 0) + 1;
  ExAcquirePushLockExclusiveEx(&qword_140D0C4D0, 0);
  _InterlockedOr((volatile signed __int32 *)(v3 + 1536), 0x100u);
  ExReleaseResourceLite((PERESOURCE)(v3 + 56));
  if ( v6 == 2 || (v4 = MmAdjustWorkingSetSize(v5, v16, 0, 1), v4 >= 0) )
  {
    MmEnforceWorkingSetLimit((_KPROCESS *)a1, v6);
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1536), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140D0C4D0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140D0C4D0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140D0C4D0);
    v9 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v8, v7);
    }
    v10 = *(_QWORD *)(a1 + 1360);
    if ( v10 )
    {
      if ( (*(_DWORD *)(a1 + 1124) & 8) != 0 )
      {
        v4 = 0;
      }
      else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1112)) )
      {
        v11 = 0LL;
        v12 = *(__int64 **)(a1 + 1408);
        if ( v12 )
        {
          v11 = *v12;
        }
        _interlockedbittestandset((volatile signed __int32 *)(v10 + 80), 0);
        if ( v11 )
        {
          _interlockedbittestandset((volatile signed __int32 *)(v11 + 40), 0);
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1112));
      }
      else
      {
        v4 = -1073741558;
      }
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1536), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140D0C4D0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140D0C4D0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140D0C4D0);
    v9 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14);
    }
  }
  KiUnstackDetachProcess((__int64 *)v17, 0);
  return (unsigned int)v4;
}
