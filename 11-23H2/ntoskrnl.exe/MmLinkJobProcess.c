/*
 * XREFs of MmLinkJobProcess
 * Callers:
 *     PspEstablishJobHierarchy
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_3167989048__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePool
 *     MiInsertSharedCommitNode
 *     MiRemoveSharedCommitNode
 */

int __fastcall MmLinkJobProcess(__int64 a1, unsigned __int64 a2)
{
  volatile signed __int32 *v2; // r14
  __int64 v4; // r15
  int inserted; // r12d
  struct _KTHREAD *CurrentThread; // r13
  __int64 v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  _QWORD *v10; // rsi
  __int64 v11; // r15
  _QWORD *Pool; // rax
  __int64 ***v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rsi
  __int64 *v16; // rax
  __int64 *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rsi
  _QWORD *v23; // r15
  bool v24; // zf
  unsigned __int64 i; // rsi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v30; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v31; // [rsp+28h] [rbp-8h]

  v2 = (volatile signed __int32 *)(a2 + 2352);
  v4 = a1;
  v31 = &v30;
  inserted = 0;
  v30 = (__int64 *)&v30;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire(a2 + 2352, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64(v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v7, v2);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  if ( (*(_DWORD *)(a2 + 2172) & 0x10) == 0 )
  {
    v9 = (_QWORD *)(a2 + 2360);
    v10 = *(_QWORD **)(a2 + 2360);
    if ( v10 != (_QWORD *)(a2 + 2360) )
    {
      while ( 1 )
      {
        v11 = v10[2];
        Pool = MiAllocatePool(256LL, 0x40uLL, 0x6E53694Du);
        if ( !Pool )
        {
          break;
        }
        Pool[7] = v11;
        Pool[4] = *(v10 - 1);
        v13 = (__int64 ***)(Pool + 5);
        v14 = v31;
        if ( *v31 != (__int64 *)&v30 )
        {
          __fastfail(3u);
        }
        v13[1] = v31;
        *v13 = &v30;
        *v14 = v13;
        v31 = (__int64 **)v13;
        v10 = (_QWORD *)*v10;
        if ( v10 == v9 )
        {
          goto LABEL_13;
        }
      }
      inserted = -1073741670;
LABEL_13:
      v4 = a1;
    }
    v15 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 != v9 )
    {
      do
      {
        MiRemoveSharedCommitNode(v15[2], a2, 1);
        v15 = (_QWORD *)*v9;
      }
      while ( (_QWORD *)*v9 != v9 );
      v2 = (volatile signed __int32 *)(a2 + 2352);
    }
    if ( inserted >= 0 )
    {
      if ( (*(_DWORD *)(a2 + 2172) & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 2172), 8u);
      }
    }
    else
    {
      while ( 1 )
      {
        v16 = v30;
        if ( v30 == (__int64 *)&v30 )
        {
          break;
        }
        if ( (__int64 **)v30[1] != &v30 || (v17 = (__int64 *)*v30, *(__int64 **)(*v30 + 8) != v30) )
        {
          __fastfail(3u);
        }
        v30 = (__int64 *)*v30;
        v17[1] = (__int64)&v30;
        ExFreePoolWithTag(v16 - 5, 0);
      }
    }
  }
  Feature_3167989048__private_IsEnabledDeviceUsage();
  v18 = *(_QWORD **)(v4 + 48);
  v19 = (_QWORD *)(a2 + 1480);
  if ( *v18 != v4 + 40 )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v19 = v4 + 40;
  *(_QWORD *)(a2 + 1488) = v18;
  *v18 = v19;
  *(_QWORD *)(v4 + 48) = v19;
  *(_QWORD *)(a2 + 1296) = v4;
  while ( 1 )
  {
    v20 = v30;
    if ( v30 == (__int64 *)&v30 )
    {
      break;
    }
    if ( (__int64 **)v30[1] != &v30 )
    {
      goto LABEL_47;
    }
    v21 = *v30;
    if ( *(__int64 **)(*v30 + 8) != v30 )
    {
      goto LABEL_47;
    }
    v30 = (__int64 *)*v30;
    *(_QWORD *)(v21 + 8) = &v30;
    v22 = v20 - 5;
    if ( inserted >= 0 )
    {
      v23 = (_QWORD *)v22[7];
      if ( v22[4] )
      {
        do
        {
          inserted = MiInsertSharedCommitNode(v23, a2, 1);
          if ( inserted < 0 )
          {
            break;
          }
          v24 = v22[4]-- == 1;
        }
        while ( !v24 );
        v2 = (volatile signed __int32 *)(a2 + 2352);
      }
    }
    ExFreePoolWithTag(v22, 0);
  }
  if ( inserted < 0 )
  {
    for ( i = a2 + 2360; *(_QWORD *)i != i; MiRemoveSharedCommitNode(*(_QWORD *)(*(_QWORD *)i + 16LL), a2, 1) )
    {
      ;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 2172), 0xFFFFFFF7);
    _InterlockedOr((volatile signed __int32 *)(a2 + 2172), 0x10u);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  LODWORD(v26) = KeAbPostRelease((ULONG_PTR)v2);
  v24 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v24 )
  {
    v26 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v26->ApcState.ApcListHead[0].Flink != v26 )
    {
      LODWORD(v26) = KiCheckForKernelApcDelivery(v28, v27);
    }
  }
  return (int)v26;
}
