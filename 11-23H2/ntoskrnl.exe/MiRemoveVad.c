/*
 * XREFs of MiRemoveVad
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiPreparePlaceholderVadReplacement
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCaptureDeleteHierarchy
 *     MiClearVadBits
 *     MiDereferenceVad
 *     MiInsertVad
 *     MiIsVadLargePrivate
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiReturnPageTablePageCommitment
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiRemoveVad(__int64 a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbp
  struct _KTHREAD *CurrentThread; // rcx
  ULONG_PTR Process; // r13
  unsigned __int64 j; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 i; // rax
  _QWORD *k; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // r12
  struct _KTHREAD *v17; // rcx
  bool v18; // zf
  __int64 result; // rax
  KIRQL v20; // [rsp+40h] [rbp-58h]
  char v21; // [rsp+44h] [rbp-54h]
  int v22; // [rsp+48h] [rbp-50h] BYREF
  struct _KTHREAD *v23; // [rsp+50h] [rbp-48h]
  unsigned __int8 v26; // [rsp+B8h] [rbp+20h]

  v5 = 0LL;
  v22 = 0;
  Feature_2563479867__private_IsEnabledNoReporting();
  CurrentThread = KeGetCurrentThread();
  v23 = CurrentThread;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( a2 )
  {
    j = *(_QWORD *)a1;
    v5 = (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12;
    v9 = a1;
    v10 = ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF;
    if ( *(_QWORD *)a1 )
    {
      for ( i = *(_QWORD *)(j + 8); i; i = *(_QWORD *)(i + 8) )
      {
        j = i;
      }
    }
    else
    {
      for ( j = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)(j + 8) == v9 )
        {
          break;
        }
        v9 = j;
      }
    }
    k = *(_QWORD **)(a1 + 8);
    v13 = a1;
    if ( k )
    {
      v14 = (_QWORD *)*k;
      if ( *k )
      {
        do
        {
          k = v14;
          v14 = (_QWORD *)*v14;
        }
        while ( v14 );
      }
      CurrentThread = v23;
    }
    else
    {
      for ( k = (_QWORD *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( *k == v13 )
        {
          break;
        }
        v13 = (__int64)k;
      }
    }
  }
  else
  {
    v10 = 0LL;
    j = 0LL;
    k = 0LL;
  }
  --*(_QWORD *)(Process + 2024);
  --CurrentThread->SpecialApcDisable;
  v21 = 2;
  v26 = 17;
  v15 = (__int64 *)KeAbPreAcquire(Process + 1232, 0LL);
  v16 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 1232), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 1232), v15, Process + 1232);
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 18) = 1;
  }
  if ( a2 )
  {
    v21 = 3;
    v26 = MiLockWorkingSetShared((_KPROCESS *)(Process + 1664));
    MiCaptureDeleteHierarchy(v5, v10, v26, (__int64)&v22);
  }
  v20 = MiLockVadTree(v21);
  RtlAvlRemoveNode((unsigned __int64 *)(Process + 2008), (unsigned __int64 *)a1);
  if ( *(_QWORD *)(Process + 2016) == a1 )
  {
    *(_QWORD *)(Process + 2016) = *(_QWORD *)(Process + 2008);
  }
  *(_QWORD *)(a1 + 16) = -2LL;
  MiUnlockVadTree(v21, v20);
  if ( a2 )
  {
    MiUnlockWorkingSetShared(Process + 1664, v26);
    if ( !a3 )
    {
      MiClearVadBits(v5, v10, j, (unsigned __int64)k);
    }
    if ( ((v5 ^ v10) & 0xFFFFFFE00000LL) != 0 || v22 )
    {
      MiReturnPageTablePageCommitment(v5, v10, Process, j, (unsigned __int64)k, a1, &v22);
    }
    if ( a3 )
    {
      MiInsertVad(a3, Process, 2);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(Process + 1232));
  }
  KeAbPostRelease(Process + 1232);
  v17 = v23;
  v18 = v23->SpecialApcDisable++ == -1;
  if ( v18 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v17->ApcState.ApcListHead[0].Flink != &v17->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( MiIsVadLargePrivate(a1) )
  {
    --*(_DWORD *)(Process + 2140);
  }
  result = Feature_2563479867__private_IsEnabledNoReporting();
  if ( (_DWORD)result )
  {
    return MiDereferenceVad(a1);
  }
  return result;
}
