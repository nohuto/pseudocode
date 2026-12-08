/*
 * XREFs of MiMarkBootGuardPage
 * Callers:
 *     MiInitializeKernelStacks
 *     MmAllocateIsrStack
 * Callees:
 *     KeFlushSingleTb
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSystemRegionType
 *     MiLockAndDecrementShareCount
 *     MiPartitionIdToPointer
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiReturnResident
 *     MiWritePteShadow
 */

void __fastcall MiMarkBootGuardPage(unsigned __int64 a1)
{
  unsigned __int64 v2; // rbp
  struct _KTHREAD *v3; // r15
  struct _KTHREAD *v4; // r12
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rsi
  int v7; // r14d
  int v8; // ebx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)a1 & 1) == 0 )
  {
    return;
  }
  v2 = (__int64)(a1 << 25) >> 16;
  v9 = MI_READ_PTE_LOCK_FREE(a1);
  v3 = (struct _KTHREAD *)(48
                         * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v9) >> 12) & 0xFFFFFFFFFFLL)
                         - 0x220000000000LL);
  v4 = (struct _KTHREAD *)(48 * ((__int64)v3->InitialStack & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  v5 = ZeroPte;
  v6 = (unsigned __int16 *)MiPartitionIdToPointer(((unsigned __int64)v3->InitialStack >> 43) & 0x3FF);
  v7 = 0;
  if ( MiPteInShadowRange(a1) )
  {
    if ( MiPteHasShadow() )
    {
      v7 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_3;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_3;
    }
    if ( (ZeroPte & 1) != 0 )
    {
      v5 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_3:
  *(_QWORD *)a1 = v5;
  if ( v7 )
  {
    MiWritePteShadow(a1);
  }
  KeFlushSingleTb(v2, 0, 1);
  v8 = MiLockAndDecrementShareCount(v3, 1);
  MiLockAndDecrementShareCount(v4, 0);
  MiReturnResident((__int64)v6, 1uLL);
  if ( v8 != 3 )
  {
    MiReturnCommit((__int64)v6, 1uLL);
  }
  if ( v6 == MiSystemPartition )
  {
    if ( (unsigned int)MiGetSystemRegionType(v2) == 14 )
    {
      _InterlockedExchangeAdd64(&qword_140C69A88, 0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      --qword_140C69A68;
    }
  }
}
