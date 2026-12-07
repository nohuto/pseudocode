/*
 * XREFs of MiUnlockWsle
 * Callers:
 *     MiDeleteVa
 *     MiTerminateWsle
 *     MiTerminateWsleCluster
 *     MiUnlockVa
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetEffectivePagePriorityThread
 *     MiReturnCommit
 *     MiSetVaAgeList
 *     MiUnlockPageTableCharges
 */

void __fastcall MiUnlockWsle(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int EffectivePagePriorityThread; // eax
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9

  v4 = *(_QWORD *)(a3 + 40);
  if ( v4 < 0 && (*(_DWORD *)(a3 + 16) & 0x400LL) != 0 && (*(_BYTE *)(a1 + 184) & 7) == 0 )
  {
    v8 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v4 >> 43) & 0x3FF));
    MiReturnCommit(v8, 1uLL, a3, a4);
    _InterlockedDecrement64((volatile signed __int64 *)(v8 + 17840));
  }
  v9 = MI_READ_PTE_LOCK_FREE(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  LOBYTE(v9) = (v9 & 0x20) == 0;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread(), v10, v9);
  v13 = v12;
  if ( EffectivePagePriorityThread < 5 )
  {
    v13 = 7;
  }
  MiSetVaAgeList(a1, a2, 1u, v13);
  if ( a2 < 0xFFFF800000000000uLL )
  {
    v16 = *(_QWORD *)(a3 + 40);
    if ( v16 < 0 )
    {
      MiUnlockPageTableCharges(48 * (v16 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1, v14, v15);
    }
    v17 = MI_READ_PTE_LOCK_FREE(((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
    MiUnlockPageTableCharges(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, v18, v19);
  }
}
