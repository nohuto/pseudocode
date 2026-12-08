/*
 * XREFs of MiCreateFileOnlyImageFixupList
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiGetControlAreaPartition
 *     MiGetSubsectionFromPte
 *     MiPageHasRelocations
 *     MiReturnCommit
 *     MiUpdateControlAreaCommitCount
 */

__int64 __fastcall MiCreateFileOnlyImageFixupList(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int HasRelocations; // eax
  unsigned int v10; // ecx
  _QWORD *Pool; // r14
  unsigned __int64 v13; // r12
  unsigned int v14; // esi
  unsigned int v15; // edi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int64 *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-48h]
  __int64 ControlAreaPartition; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+78h] [rbp+10h]

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_DWORD *)(a2 + 56);
  LODWORD(v7) = 0;
  v8 = 0;
  if ( !v6 )
  {
    return 0LL;
  }
  do
  {
    HasRelocations = MiPageHasRelocations((__int64 *)a2, v8, 1);
    v10 = v7 + 1;
    if ( !HasRelocations )
    {
      v10 = v7;
    }
    ++v8;
    v7 = v10;
  }
  while ( v8 < v6 );
  if ( !v10 )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(64LL, 8LL * (v10 + 1), 0x7052694Du);
  if ( Pool )
  {
    ControlAreaPartition = MiGetControlAreaPartition(a1);
    v13 = v7;
    if ( (unsigned int)MiChargeCommit(ControlAreaPartition, v7, 0) )
    {
      v14 = 0;
      v26 = *(_QWORD *)a1;
      v15 = 0;
      v28 = *(_QWORD *)(*(_QWORD *)a1 + 64LL);
      while ( 1 )
      {
        if ( (unsigned int)MiPageHasRelocations((__int64 *)a2, v15, 1) )
        {
          v16 = MI_READ_PTE_LOCK_FREE(v28 + 8LL * v15);
          if ( (v16 & 0x400) != 0 )
          {
            v3 = -1073740023;
            goto LABEL_35;
          }
          if ( (v16 & 0x800) != 0 )
          {
            if ( qword_140C65C00 )
            {
              if ( (v16 & 0x10) != 0 )
              {
                v16 &= ~0x10uLL;
              }
              else
              {
                v16 &= ~qword_140C65C00;
              }
            }
            v17 = 48 * ((v16 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
            if ( (*(_DWORD *)(v17 + 16) & 0x400LL) == 0
              || (*(_BYTE *)(MiGetSubsectionFromPte(*(_QWORD *)(v17 + 16)) + 34) & 2) == 0 )
            {
              v18 = v14++;
              Pool[v18] = v28 + 8LL * v15;
            }
          }
        }
        if ( ++v15 >= v6 )
        {
          if ( v14 )
          {
            CurrentThread = KeGetCurrentThread();
            v20 = (volatile signed __int64 *)(v26 + 40);
            --CurrentThread->SpecialApcDisable;
            v21 = KeAbPreAcquire(v26 + 40, 0LL, 0LL);
            v22 = v21;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 40), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v20, v21, v20);
            }
            if ( v22 )
            {
              *(_BYTE *)(v22 + 18) = 1;
            }
            MiUpdateControlAreaCommitCount(a1, v13);
            if ( (_InterlockedExchangeAdd64(v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v20);
            }
            KeAbPostRelease((ULONG_PTR)v20);
            if ( CurrentThread->SpecialApcDisable++ == -1
              && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery(v24, v23);
            }
            *a3 = Pool;
            return 0LL;
          }
LABEL_35:
          MiReturnCommit(ControlAreaPartition, v13);
          ExFreePoolWithTag(Pool, 0);
          return v3;
        }
      }
    }
    ExFreePoolWithTag(Pool, 0);
  }
  return 3221225626LL;
}
