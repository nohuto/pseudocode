/*
 * XREFs of IopReleaseResources
 * Callers:
 *     IopLegacyResourceAllocation
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     IopAllocateBootResourcesInternal
 *     PipClearDevNodeFlags
 *     PnpReleaseResourcesInternal
 */

void __fastcall IopReleaseResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  int v4; // ecx
  void *v5; // rcx
  _DWORD *v6; // r8

  PnpReleaseResourcesInternal((_QWORD *)a1);
  ExAcquireFastMutex(&PiResourceListLock);
  v2 = *(void **)(a1 + 416);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v3 = *(void **)(a1 + 424);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  ExReleaseFastMutex(&PiResourceListLock);
  v4 = *(_DWORD *)(a1 + 396);
  if ( (v4 & 0x10001) == 1 )
  {
    if ( (v4 & 0x40) != 0 )
    {
      v6 = *(_DWORD **)(a1 + 544);
      if ( v6 )
      {
        IopAllocateBootResourcesInternal(4, *(_QWORD *)(a1 + 32), v6);
      }
    }
  }
  else
  {
    PipClearDevNodeFlags(a1, 192);
    v5 = *(void **)(a1 + 544);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
      *(_QWORD *)(a1 + 544) = 0LL;
    }
  }
}
