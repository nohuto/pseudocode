/*
 * XREFs of MiInitializeNonPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExGenRandom
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAddExpansionNonPagedPool
 *     MiBuildDynamicRegion
 *     MiConvertEntireLargePageToSmall
 *     MiGetAnyMultiplexedVm
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemWorkingSetList
 *     MiSystemVaToDynamicBitmap
 *     MiVaToPfnEx
 */

__int64 MiInitializeNonPagedPool()
{
  char *AnyMultiplexedVm; // rax
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdi
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rbx

  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
  if ( !(unsigned int)MiInitializeSystemWorkingSetList((__int64)MiSystemPartition, (__int64)AnyMultiplexedVm, 7, 0LL) )
  {
    return 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ SharedUserData.SystemTime.High1Time ^ (__rdtsc() >> 4) ^ ((unsigned __int64)SharedUserData.SystemTime.LowPart << 32);
  v3 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v4 = ExGenRandom(0);
  v5 = (unsigned __int16)KeNumberNodes;
  v6 = v3 | v4;
  v7 = 0;
  v8 = v6 ^ v2;
  qword_140C699F0 = 0x100000000LL;
  if ( !v8 )
  {
    v8 = 1LL;
  }
  qword_140C69990 = v8;
  v9 = qword_140C6A5A8;
  v10 = (0x800000uLL / (unsigned __int16)KeNumberNodes) << 21;
  if ( KeNumberNodes )
  {
    do
    {
      v11 = v9;
      v12 = 376LL * v7;
      v13 = qword_140C65B60;
      *(_QWORD *)(v12 + qword_140C65B60 + 96) = v9;
      v9 += v10;
      *(_QWORD *)(v12 + v13 + 104) = v9;
      if ( !(unsigned int)MiBuildDynamicRegion((__int64 *)(v12 + qword_140C65B60), v11, v10) )
      {
        return 0LL;
      }
    }
    while ( ++v7 < (unsigned __int16)KeNumberNodes );
  }
  v14 = MiSystemVaToDynamicBitmap(15, qword_140C6A658, v5);
  if ( !(unsigned int)MiBuildDynamicRegion(v14, v15, 0x8000000000uLL) )
  {
    return 0LL;
  }
  v16 = MmPfnDatabase + (MxPfnAllocation << 12);
  v17 = MI_IS_PHYSICAL_ADDRESS(v16 - 1);
  if ( v17 )
  {
    LODWORD(v18) = 2;
    do
    {
      v18 = (unsigned int)(v18 - 1);
      --v17;
    }
    while ( v17 );
    v19 = MiLargePageSizes[v18] << 12;
    v20 = v16 & (v19 - 1);
    if ( v20 )
    {
      v21 = MiVaToPfnEx(v16);
      MiConvertEntireLargePageToSmall(48 * (v21 - (v20 >> 12)) - 0x220000000000LL, v18, 0, 6, 0LL, 0LL, 0LL);
      MiAddExpansionNonPagedPool(v21, (v19 - v20) >> 12);
    }
  }
  MiInitializeNonPagedPoolThresholds();
  return 1LL;
}
