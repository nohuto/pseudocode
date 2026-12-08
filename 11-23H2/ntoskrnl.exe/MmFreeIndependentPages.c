/*
 * XREFs of MmFreeIndependentPages
 * Callers:
 *     ExDeletePoolTagTable
 *     HvlDeleteProcessor
 *     HvlpInitializeHvCrashdump
 *     HvlStartBootLogicalProcessors
 *     HvpFreeBin
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KeAllocateProcessorProfileStructures
 *     KiFreeProcessorStacks
 *     KiFreeProcessorStateInitializationParameters
 *     MmAllocateIsrStack
 *     MmFreeIsrStack
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSlabPfnBitmap
 *     MiGetPteAddress
 *     MiLockAndDecrementShareCount
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReturnPoolCharges
 *     MiWritePteShadow
 */

void __fastcall MmFreeIndependentPages(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *PteAddress; // rdi
  _QWORD *v4; // r13
  struct _KTHREAD *v5; // r14
  unsigned __int64 v6; // rbx
  struct _KTHREAD *v7; // r12
  int v8; // r15d
  bool v9; // zf
  _OWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v14; // [rsp+B0h] [rbp+50h]
  _QWORD *v15; // [rsp+B8h] [rbp+58h]

  v12 = 0LL;
  v2 = (a2 >> 12) + ((a2 & 0xFFF) != 0);
  v14 = v2;
  v10[0] = v2;
  v11 = v2;
  v10[1] = 0LL;
  PteAddress = (_QWORD *)MiGetPteAddress(a1);
  v15 = PteAddress;
  v4 = &PteAddress[v2];
  do
  {
    v13 = MI_READ_PTE_LOCK_FREE((unsigned __int64)PteAddress);
    v5 = (struct _KTHREAD *)(48
                           * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v13) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL);
    v6 = ZeroPte;
    v7 = (struct _KTHREAD *)(48 * ((__int64)v5->InitialStack & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v8 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)PteAddress) )
    {
      goto LABEL_3;
    }
    if ( MiPteHasShadow() )
    {
      v8 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_3;
      }
      v9 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_3;
      }
      v9 = (ZeroPte & 1) == 0;
    }
    if ( !v9 )
    {
      v6 = ZeroPte | 0x8000000000000000uLL;
    }
LABEL_3:
    *PteAddress = v6;
    if ( v8 )
    {
      MiWritePteShadow((__int64)PteAddress);
    }
    if ( (unsigned int)MiCheckSlabPfnBitmap((__int64)v5, 1LL, 1) )
    {
      --*(_QWORD *)&v10[0];
      *(_QWORD *)&v11 = v11 - 1;
      MiLockAndDecrementShareCount(v5, 1);
    }
    else if ( (unsigned int)MiLockAndDecrementShareCount(v5, 1) == 3 )
    {
      ++*((_QWORD *)&v10[0] + 1);
    }
    MiLockAndDecrementShareCount(v7, 0);
    ++PteAddress;
  }
  while ( PteAddress < v4 );
  MiReleasePtes((__int64)&qword_140C69A00, (__int64)v15, v14);
  MiReturnPoolCharges((unsigned __int64 *)v10, 1, 0);
}
