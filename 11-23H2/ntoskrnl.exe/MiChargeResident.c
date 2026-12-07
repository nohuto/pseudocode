/*
 * XREFs of MiChargeResident
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     MiAcquireNonPagedResources
 *     MiAllocatePerSessionProtos
 *     MiChargeForWriteInProgressPage
 *     MiChargeLargeProtoSubsection
 *     MiConstructLoaderEntry
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiGetCrossPartitionCloneCharges
 *     MiGetSubsectionCharges
 *     MiInitializePartialVad
 *     MiInitializeSystemWorkingSetList
 *     MiInsertVadCharges
 *     MiObtainFaultCharges
 *     MiObtainSystemCharges
 *     MiSessionCreate
 *     MmAdjustWorkingSetSizeEx
 *     MmChargeResources
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmCreateProcessAddressSpace
 *     MmGrowKernelStackEx
 *     MmObtainChargesToLockPagedPool
 *     MmSetHardFaultBehavior
 *     MmStoreChargeResidentAvailableForRead
 * Callees:
 *     MiChargePartitionResidentAvailable
 */

__int64 __fastcall MiChargeResident(void *a1, unsigned __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r11
  unsigned __int64 CachedResidentAvailable; // r10
  bool v5; // zf
  unsigned __int32 v6; // eax

  if ( a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( a2 <= CachedResidentAvailable && (_DWORD)CachedResidentAvailable != -1 )
    {
      v6 = _InterlockedCompareExchange(
             (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
             CachedResidentAvailable - a2,
             CachedResidentAvailable);
      v5 = (_DWORD)CachedResidentAvailable == v6;
      CachedResidentAvailable = v6;
      if ( v5 )
      {
        return 1LL;
      }
    }
  }
  return MiChargePartitionResidentAvailable((__int64)a1, a2, a3);
}
