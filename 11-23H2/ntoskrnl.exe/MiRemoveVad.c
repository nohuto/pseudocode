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
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 i; // rax
  _QWORD *k; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rdx
  struct _KTHREAD *v18; // rcx
  bool v19; // zf
  __int64 result; // rax
  KIRQL v21; // [rsp+40h] [rbp-58h]
  char v22; // [rsp+44h] [rbp-54h]
  int v23; // [rsp+48h] [rbp-50h] BYREF
  struct _KTHREAD *v24; // [rsp+50h] [rbp-48h]
  unsigned __int8 v27; // [rsp+B8h] [rbp+20h]

  v5 = 0LL;
  v23 = 0;
  Feature_2563479867__private_IsEnabledNoReporting();
  CurrentThread = KeGetCurrentThread();
  v24 = CurrentThread;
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
    v13 = (_QWORD *)a1;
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
      CurrentThread = v24;
    }
    else
    {
      for ( k = (_QWORD *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*k == v13 )
        {
          break;
        }
        v13 = k;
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
  v22 = 2;
  v27 = 17;
  v15 = KeAbPreAcquire(Process + 1232, 0LL, 0LL);
  v16 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 1232), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Process + 1232, v15, Process + 1232);
  }
  if ( v16 )
  {
    *(_BYTE *)(v16 + 18) = 1;
  }
  if ( a2 )
  {
    v22 = 3;
    v27 = MiLockWorkingSetShared(Process + 1664);
    MiCaptureDeleteHierarchy(v5, v10, v27, (__int64)&v23);
  }
  v21 = MiLockVadTree(v22);
  RtlAvlRemoveNode((unsigned __int64 *)(Process + 2008), (unsigned __int64 *)a1);
  if ( *(_QWORD *)(Process + 2016) == a1 )
  {
    *(_QWORD *)(Process + 2016) = *(_QWORD *)(Process + 2008);
  }
  *(_QWORD *)(a1 + 16) = -2LL;
  MiUnlockVadTree(v22, v21);
  if ( a2 )
  {
    MiUnlockWorkingSetShared(Process + 1664, v27);
    if ( !a3 )
    {
      MiClearVadBits(v5, v10, j, (unsigned __int64)k);
    }
    if ( ((v5 ^ v10) & 0xFFFFFFE00000LL) != 0 || v23 )
    {
      MiReturnPageTablePageCommitment(v5, v10, Process, j, (unsigned __int64)k, a1, &v23);
    }
    if ( a3 )
    {
      MiInsertVad(a3, Process, 2);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1232));
  }
  KeAbPostRelease(Process + 1232);
  v18 = v24;
  v19 = v24->SpecialApcDisable++ == -1;
  if ( v19 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
  {
    KiCheckForKernelApcDelivery(v18, v17);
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
