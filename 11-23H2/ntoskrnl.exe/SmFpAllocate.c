/*
 * XREFs of SmFpAllocate
 * Callers:
 *     ?SmIoCtxPrepareToQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_SM_QUEUE_CONTEXT@1@@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAllocatePool2
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     SmAcquireReleaseCharges
 *     SmKmAllocateMdlForLock
 *     SmpFpWaitForResource
 */

__int64 __fastcall SmFpAllocate(LONG *SpinLock, int a2, struct _KTHREAD *a3, struct _MDL *a4, int a5)
{
  PVOID MappedSystemVa; // rbx
  void *MdlForLock; // rax
  void *v11; // rax
  ULONG Tag; // [rsp+58h] [rbp+10h]

  if ( a2 >= 5 )
  {
    if ( (a4->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = a4->MappedSystemVa;
      goto LABEL_14;
    }
    MdlForLock = MmMapLockedPagesSpecifyCache(a4, 0, MmCached, 0LL, 0, 0x40000010u);
LABEL_13:
    MappedSystemVa = MdlForLock;
LABEL_14:
    if ( MappedSystemVa )
    {
      return (__int64)MappedSystemVa;
    }
    goto LABEL_15;
  }
  switch ( a2 )
  {
    case 2:
      MdlForLock = SmKmAllocateMdlForLock(
                     *((_QWORD *)SpinLock + 4),
                     (unsigned __int64)*((unsigned __int16 *)SpinLock + 50) << 12);
      goto LABEL_13;
    case 3:
      if ( (unsigned int)SmAcquireReleaseCharges(
                           *((_QWORD *)SpinLock + 4),
                           (unsigned __int64)*((unsigned __int16 *)SpinLock + 51) << 12,
                           1,
                           0) )
      {
        return -8LL;
      }
      break;
    case 4:
      break;
    default:
      Tag = 810708339;
      HIBYTE(Tag) = a2 + 48;
      MdlForLock = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)SpinLock + a2 + 48), Tag);
      goto LABEL_13;
  }
  MappedSystemVa = 0LL;
LABEL_15:
  if ( a5 )
  {
    v11 = (void *)SmpFpWaitForResource(SpinLock, a2, a3);
    MappedSystemVa = v11;
    if ( a2 >= 5 )
    {
      MmMapLockedPagesWithReservedMapping(v11, 'mRms', a4, MmCached);
    }
  }
  return (__int64)MappedSystemVa;
}
