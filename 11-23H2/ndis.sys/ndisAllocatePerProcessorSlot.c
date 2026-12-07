/*
 * XREFs of ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 * Callers:
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisInitializeRWLock@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisStackExpansionInitializeSubsystem@@YAJXZ
 *     NdisNblTrackerRegisterComponent
 * Callees:
 *     ndisAllocateFreeSlotFromDescriptor
 *     ndisAllocatePerProcessorPageDescriptor
 */

struct PNDIS_PER_PROCESSOR_SLOT__ *__fastcall ndisAllocatePerProcessorSlot(int a1)
{
  KIRQL v2; // al
  PVOID *v3; // rcx
  KIRQL v4; // si
  PVOID **v5; // rcx
  __int64 FreeSlotFromDescriptor; // rbx
  _DWORD *PerProcessorPageDescriptor; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax

  if ( (a1 & 0xFE000000) == 0xFE000000 )
  {
    return 0LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&ndisPerProcessorDescriptorLock);
  v3 = (PVOID *)ndisPerProcessorDescriptorList;
  v4 = v2;
  while ( v3 != &ndisPerProcessorDescriptorList )
  {
    FreeSlotFromDescriptor = ndisAllocateFreeSlotFromDescriptor((__int64)v3, a1);
    if ( FreeSlotFromDescriptor )
    {
      goto LABEL_5;
    }
    v3 = *v5;
  }
  FreeSlotFromDescriptor = 0LL;
  PerProcessorPageDescriptor = ndisAllocatePerProcessorPageDescriptor();
  if ( PerProcessorPageDescriptor )
  {
    FreeSlotFromDescriptor = ndisAllocateFreeSlotFromDescriptor((__int64)PerProcessorPageDescriptor, a1);
    v10 = ndisPerProcessorDescriptorList;
    if ( *((PVOID **)ndisPerProcessorDescriptorList + 1) != &ndisPerProcessorDescriptorList )
    {
      __fastfail(3u);
    }
    *v9 = ndisPerProcessorDescriptorList;
    v9[1] = &ndisPerProcessorDescriptorList;
    v10[1] = v9;
    ndisPerProcessorDescriptorList = v9;
  }
LABEL_5:
  KeReleaseSpinLock(&ndisPerProcessorDescriptorLock, v4);
  return (struct PNDIS_PER_PROCESSOR_SLOT__ *)FreeSlotFromDescriptor;
}
