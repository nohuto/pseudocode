/*
 * XREFs of ExpSaInitialize
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpSaAllocatorInitialize
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     memset
 */

char ExpSaInitialize()
{
  char v0; // bl
  PVOID Pool2; // rax
  ULONG MaximumProcessorCount; // ebp
  unsigned int v3; // r14d
  unsigned int v4; // edi
  __int64 v5; // rsi
  struct _KPRCB *v6; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rcx
  PVOID v8; // rcx
  __int64 Prcb; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  v0 = 0;
  ExSaPageGroupDescriptorArray = 0LL;
  ExSaPageArrays = 0LL;
  ExSaNonPagedSlotAllocator = 0LL;
  ExSaPagedSlotAllocator = 0LL;
  ExSaPageGroupDescriptorArrayLock = 0LL;
  ExtendedParameters = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE');
  ExSaPageGroupDescriptorArray = (__int64)Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x80uLL);
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    ExSaPageArrays = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumProcessorCount, 'aSxE');
    if ( ExSaPageArrays )
    {
      v3 = KeNumberProcessors_0;
      v4 = 0;
      if ( MaximumProcessorCount )
      {
        v5 = 0LL;
        while ( 1 )
        {
          v6 = v4 >= v3 ? KeGetCurrentPrcb() : (struct _KPRCB *)KeGetPrcb(v4);
          SchedulerSubNode = v6->SchedulerSubNode;
          *(_BYTE *)&ExtendedParameters.0 = 3;
          ExtendedParameters.PreferredNode = SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
          v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE', &ExtendedParameters, 1u);
          *(_QWORD *)(v5 + ExSaPageArrays) = v8;
          if ( !v8 )
          {
            break;
          }
          memset(v8, 0, 0x80uLL);
          Prcb = KeGetPrcb(v4);
          if ( Prcb )
          {
            *(_QWORD *)(Prcb + 34480) = *(_QWORD *)(v5 + ExSaPageArrays);
          }
          ++v4;
          v5 += 8LL;
          if ( v4 >= MaximumProcessorCount )
          {
            goto LABEL_11;
          }
        }
      }
      else
      {
LABEL_11:
        v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'aSxE');
        ExSaNonPagedSlotAllocator = (__int64)v10;
        if ( v10 )
        {
          ExpSaAllocatorInitialize(v10, 0);
          v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'aSxE');
          ExSaPagedSlotAllocator = (ULONG_PTR)v11;
          if ( v11 )
          {
            ExpSaAllocatorInitialize(v11, 1);
            return 1;
          }
        }
      }
    }
  }
  return v0;
}
