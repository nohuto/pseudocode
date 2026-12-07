/*
 * XREFs of MiInsertSharedCommitNode
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateSplitVads
 *     MiInsertSharedCommitNode
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiSectionOpen
 *     MmLinkJobProcess
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePool
 *     MiGetCommittedPages
 *     MiIncludeSharedCommit
 *     MiInsertSharedCommitNode
 *     MiRemoveSharedCommitNode
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertSharedCommitNode(_QWORD *a1, unsigned __int64 a2, char a3)
{
  __int64 *v6; // rcx
  int inserted; // r12d
  unsigned __int64 v9; // r13
  __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  bool v17; // r14
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *Pool; // rax
  unsigned __int64 CommittedPages; // r8
  unsigned __int64 v27; // r9
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  unsigned __int64 *v30; // [rsp+28h] [rbp-50h]
  __int64 v31; // [rsp+30h] [rbp-48h]
  SIZE_T v32; // [rsp+38h] [rbp-40h]
  unsigned __int64 v33; // [rsp+40h] [rbp-38h]

  if ( !(unsigned int)MiIncludeSharedCommit((__int64)a1) || (v6[7] & 0x20) != 0 )
  {
    return 0LL;
  }
  inserted = 0;
  if ( (a2 & 1) != 0 )
  {
    v32 = 40LL;
    v9 = 0LL;
    v33 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  else
  {
    v9 = a2;
    if ( (*(_DWORD *)(a2 + 2172) & 0x10) != 0 )
    {
      return 0LL;
    }
    v33 = 0LL;
    v32 = 64LL;
  }
  v10 = *v6;
  CurrentThread = KeGetCurrentThread();
  v30 = (unsigned __int64 *)(v10 + 72);
  v31 = v10;
  if ( (a3 & 1) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v12 = KeAbPreAcquire(v9 + 2352, 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 2352), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9 + 2352, v12, v9 + 2352);
    }
    v10 = v31;
    if ( v13 )
    {
      *(_BYTE *)(v13 + 18) = 1;
    }
  }
  if ( (a3 & 2) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v14 = (volatile signed __int32 *)(v10 + 40);
    v15 = KeAbPreAcquire(v10 + 40, 0LL, 0LL);
    v16 = v15;
    if ( _interlockedbittestandset64(v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v14, v15, v14);
    }
    if ( v16 )
    {
      *(_BYTE *)(v16 + 18) = 1;
    }
  }
  v17 = 0;
  v18 = (_QWORD *)*v30;
  if ( !*v30 )
  {
    goto LABEL_39;
  }
  while ( a2 <= v18[3] )
  {
    if ( a2 >= v18[3] )
    {
      ++v18[4];
      goto LABEL_25;
    }
    v19 = (_QWORD *)*v18;
    if ( !*v18 )
    {
      goto LABEL_39;
    }
LABEL_20:
    v18 = v19;
  }
  v19 = (_QWORD *)v18[1];
  if ( v19 )
  {
    goto LABEL_20;
  }
  v17 = 1;
LABEL_39:
  Pool = MiAllocatePool(256LL, v32, 0x6E53694Du);
  if ( Pool )
  {
    Pool[4] = 1LL;
    Pool[3] = a2;
    CommittedPages = MiGetCommittedPages(a1);
    if ( v9 )
    {
      *(_QWORD *)(v27 + 56) = a1;
      v28 = *(_QWORD **)(v9 + 2368);
      v29 = (_QWORD *)(v27 + 40);
      if ( *v28 != v9 + 2360 )
      {
        __fastfail(3u);
      }
      *v29 = v9 + 2360;
      *(_QWORD *)(v27 + 48) = v28;
      *v28 = v29;
      *(_QWORD *)(v9 + 2368) = v29;
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 2344), CommittedPages);
      RtlAvlInsertNodeEx(v30, (unsigned __int64)v18, v17, v27);
      if ( (*(_DWORD *)(v9 + 2172) & 8) != 0 )
      {
        inserted = MiInsertSharedCommitNode(a1, *(_QWORD *)(v9 + 1296) | 1LL, 3LL);
        if ( inserted < 0 )
        {
          MiRemoveSharedCommitNode((__int64)a1, v9, a3 | 7);
        }
      }
    }
    else
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 1552), CommittedPages);
      RtlAvlInsertNodeEx(v30, (unsigned __int64)v18, v17, v27);
    }
  }
  else
  {
    inserted = -1073741670;
  }
LABEL_25:
  if ( (a3 & 2) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v31 + 40));
    }
    KeAbPostRelease(v31 + 40);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v21, v20);
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 2352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 2352));
    }
    KeAbPostRelease(v9 + 2352);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v24, v23);
    }
  }
  return (unsigned int)inserted;
}
