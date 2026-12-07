/*
 * XREFs of ?ndisInitializePerProcessorSlotAllocator@@YAXXZ
 * Callers:
 *     NdisDllInitialize
 * Callees:
 *     ndisAllocatePerProcessorPageDescriptor
 */

void ndisInitializePerProcessorSlotAllocator(void)
{
  _QWORD *PerProcessorPageDescriptor; // rax
  _QWORD *v1; // rcx

  KeInitializeSpinLock(&ndisPerProcessorDescriptorLock);
  qword_1C00F5E40 = (__int64)&ndisPerProcessorDescriptorList;
  ndisPerProcessorDescriptorList = &ndisPerProcessorDescriptorList;
  PerProcessorPageDescriptor = ndisAllocatePerProcessorPageDescriptor();
  if ( PerProcessorPageDescriptor )
  {
    v1 = ndisPerProcessorDescriptorList;
    if ( *((PVOID **)ndisPerProcessorDescriptorList + 1) != &ndisPerProcessorDescriptorList )
    {
      __fastfail(3u);
    }
    *PerProcessorPageDescriptor = ndisPerProcessorDescriptorList;
    PerProcessorPageDescriptor[1] = &ndisPerProcessorDescriptorList;
    v1[1] = PerProcessorPageDescriptor;
    ndisPerProcessorDescriptorList = PerProcessorPageDescriptor;
  }
}
