/*
 * XREFs of NdisDllInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisCpuInitializeSubsystemPhase1@@YAXXZ
 *     ?ndisInitializePerProcessorSlotAllocator@@YAXXZ
 *     ?NdispRegisterShim@@YAXXZ
 */

__int64 NdisDllInitialize()
{
  unsigned int v0; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  signed __int32 v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  DestinationString = 0LL;
  v3 = 0;
  if ( !ndisDllInitialized )
  {
    ndisDllInitialized = 1;
    ndisCpuInitializeSubsystemPhase1();
    ndisMaxCacheLineSize = KeGetRecommendedSharedDataAlignment();
    if ( ndisMaxCacheLineSize < 0x40 )
    {
      ndisMaxCacheLineSize = 64;
    }
    ndisInitializePerProcessorSlotAllocator();
    if ( _InterlockedIncrement(&v3) == 1 )
    {
      NdispRegisterShim();
    }
    if ( ndisMaxNumberOfProcessors > 0x100 )
    {
      qword_1C00F7840 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 520LL * ndisMaxNumberOfProcessors, '  DN');
      if ( !qword_1C00F7840 )
      {
        v0 = -1073741801;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"MmGetSystemRoutineAddressEx");
    ndisGetSystemRoutineAddressEx = (void *(*)(struct _UNICODE_STRING *, char *))MmGetSystemRoutineAddress(&DestinationString);
  }
  return v0;
}
