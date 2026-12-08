/*
 * XREFs of MiCopyToUserVa
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     memmove
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiLockPageAndSetDirty
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMapPageInHyperSpaceWorker
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiCopyToUserVa(ULONG_PTR a1, __int64 a2, const void *a3, size_t a4)
{
  _KPROCESS *Process; // r15
  ULONG_PTR v5; // r13
  int v6; // r14d
  int v7; // ebx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // di
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned __int64 v15; // rbx
  int v16; // edi
  _QWORD *CloneAddress; // rax
  int v19; // [rsp+34h] [rbp-64h]
  __int64 v20; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-58h]
  ULONG_PTR v22; // [rsp+48h] [rbp-50h]
  _KPROCESS *v23; // [rsp+50h] [rbp-48h]

  Process = KeGetCurrentThread()->ApcState.Process;
  v23 = Process;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v22 = v5;
  v6 = 0;
  v7 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
LABEL_2:
  v8 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
LABEL_3:
  v9 = v8;
  while ( 1 )
  {
    v19 = v6;
    v10 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(v5, 0LL, v7, v9, 0);
    v20 = MI_READ_PTE_LOCK_FREE(v5);
    if ( (v20 & 1) == 0 )
    {
      MiUnlockPageTableInternal(
        (__int64)&Process[1].ActiveProcessors.StaticBitmap[26],
        ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      MiUnlockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v9);
      goto LABEL_2;
    }
    v11 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v20) >> 12) & 0xFFFFFFFFFFLL;
    v12 = 48 * v11 - 0x220000000000LL;
    v13 = *(_QWORD *)(v12 + 40);
    if ( v13 >= 0 )
    {
      break;
    }
    v21 = 0LL;
    if ( (v13 & 0x10000000000LL) != 0 || *(__int64 *)(v12 + 8) <= 0 )
    {
      if ( Process[1].Affinity.StaticBitmap[12] )
      {
        CloneAddress = MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v12 + 8) | 0x8000000000000000uLL);
        v21 = CloneAddress;
        if ( CloneAddress )
        {
          if ( *(_QWORD *)(Process[1].ActiveProcessors.StaticBitmap[28] + 344) <= CloneAddress[12] )
          {
            v21 = 0LL;
          }
          else if ( !v6 )
          {
            MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
            MiUnlockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v9);
            v16 = MiChargeFullProcessCommitment((ULONG_PTR)Process, 1uLL);
            if ( v16 < 0 )
            {
              goto LABEL_16;
            }
            v6 = 1;
            v8 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
            v5 = v22;
            goto LABEL_3;
          }
        }
      }
    }
    v5 = v22;
    LODWORD(v20) = MiCopyOnWrite(a1, v22, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( (int)v20 >= 0 )
    {
      v20 = MI_READ_PTE_LOCK_FREE(v5);
      v11 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v20) >> 12) & 0xFFFFFFFFFFLL;
      v12 = 48 * v11 - 0x220000000000LL;
      v6 = 0;
      if ( !v21 )
      {
        v6 = v19;
      }
      break;
    }
    MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
    MiUnlockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v9);
    MiCopyOnWriteCheckConditions((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v20);
    MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
  }
  v15 = MiMapPageInHyperSpaceWorker(v11, 0LL, 0x80000000);
  memmove((void *)(v15 + (a1 & 0xFFF)), a3, a4);
  MiUnmapPageInHyperSpaceWorker(v15, 0x11u);
  MiLockPageAndSetDirty(v12, 1);
  if ( v10 )
  {
    MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
  }
  MiUnlockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v9);
  v16 = 0;
LABEL_16:
  if ( v6 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)Process, 1uLL);
  }
  return (unsigned int)v16;
}
