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
  __int64 v16; // rdx
  int v17; // edi
  __int64 v19; // rdx
  _QWORD *CloneAddress; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // [rsp+34h] [rbp-64h]
  __int64 v24; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-58h]
  ULONG_PTR v26; // [rsp+48h] [rbp-50h]
  _KPROCESS *v27; // [rsp+50h] [rbp-48h]

  Process = KeGetCurrentThread()->ApcState.Process;
  v27 = Process;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = v5;
  v6 = 0;
  v7 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
LABEL_2:
  v8 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
LABEL_3:
  v9 = v8;
  while ( 1 )
  {
    v23 = v6;
    v10 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(v5, 0LL, v7, v9, 0);
    v24 = MI_READ_PTE_LOCK_FREE(v5);
    if ( (v24 & 1) == 0 )
    {
      MiUnlockPageTableInternal(
        (__int64)&Process[1].ActiveProcessors.StaticBitmap[26],
        ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      LOBYTE(v19) = v9;
      MiUnlockWorkingSetShared(&Process[1].ActiveProcessors.StaticBitmap[26], v19);
      goto LABEL_2;
    }
    v11 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL;
    v12 = 48 * v11 - 0x220000000000LL;
    v13 = *(_QWORD *)(v12 + 40);
    if ( v13 >= 0 )
    {
      break;
    }
    v25 = 0LL;
    if ( (v13 & 0x10000000000LL) != 0 || *(__int64 *)(v12 + 8) <= 0 )
    {
      if ( Process[1].Affinity.StaticBitmap[12] )
      {
        CloneAddress = MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v12 + 8) | 0x8000000000000000uLL);
        v25 = CloneAddress;
        if ( CloneAddress )
        {
          if ( *(_QWORD *)(Process[1].ActiveProcessors.StaticBitmap[28] + 344) <= CloneAddress[12] )
          {
            v25 = 0LL;
          }
          else if ( !v6 )
          {
            MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
            LOBYTE(v21) = v9;
            MiUnlockWorkingSetShared(&Process[1].ActiveProcessors.StaticBitmap[26], v21);
            v17 = MiChargeFullProcessCommitment((ULONG_PTR)Process, 1uLL);
            if ( v17 < 0 )
            {
              goto LABEL_16;
            }
            v6 = 1;
            v8 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
            v5 = v26;
            goto LABEL_3;
          }
        }
      }
    }
    v5 = v26;
    LODWORD(v24) = MiCopyOnWrite(a1, v26, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( (int)v24 >= 0 )
    {
      v24 = MI_READ_PTE_LOCK_FREE(v5);
      v11 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL;
      v12 = 48 * v11 - 0x220000000000LL;
      v6 = 0;
      if ( !v25 )
      {
        v6 = v23;
      }
      break;
    }
    MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
    LOBYTE(v22) = v9;
    MiUnlockWorkingSetShared(&Process[1].ActiveProcessors.StaticBitmap[26], v22);
    MiCopyOnWriteCheckConditions((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v24);
    MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  }
  v15 = MiMapPageInHyperSpaceWorker(v11, 0LL, 0x80000000);
  memmove((void *)(v15 + (a1 & 0xFFF)), a3, a4);
  MiUnmapPageInHyperSpaceWorker(v15, 0x11u, 0x80000000LL);
  MiLockPageAndSetDirty(v12, 1);
  if ( v10 )
  {
    MiUnlockPageTableInternal((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v10);
  }
  LOBYTE(v16) = v9;
  MiUnlockWorkingSetShared(&Process[1].ActiveProcessors.StaticBitmap[26], v16);
  v17 = 0;
LABEL_16:
  if ( v6 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)Process, 1uLL);
  }
  return (unsigned int)v17;
}
