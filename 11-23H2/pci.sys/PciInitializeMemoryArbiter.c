/*
 * XREFs of PciInitializeMemoryArbiter
 * Callers:
 *     PciInitializeArbiters
 * Callees:
 *     ArbInitializeArbiterInstance
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciInitializeMemoryArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  PVOID v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  int v9; // ebx
  void *v11; // rcx

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'BicP');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[19] = PciMemoryArbiter_TestAllocation;
    Pool2[20] = PciMemoryArbiter_RetestAllocation;
    Pool2[22] = PciMemoryArbiter_RollbackAllocation;
    Pool2[21] = PciMemoryArbiter_CommitAllocation;
    Pool2[35] = &PciMemoryArbiter_ReinitializeArbiter;
    Pool2[28] = PciMemoryArbiter_PreprocessEntry;
    Pool2[30] = PciMemoryArbiter_GetNextAllocationRange;
    Pool2[31] = PciMemoryArbiter_FindSuitableRange;
    Pool2[34] = PciMemoryArbiter_OverrideConflict;
    Pool2[24] = PciMemoryArbiter_QueryArbitrate;
    Pool2[36] = &PciMemoryArbiter_DeleteOwnerRanges;
    Pool2[29] = PciMemoryArbiter_AllocateEntry;
    Pool2[23] = PciMemoryArbiter_BootAllocation;
    Pool2[15] = &PciArbiter_UnpackRequirement;
    Pool2[16] = PciArbiter_PackResource;
    Pool2[17] = PciArbiter_UnpackResource;
    Pool2[18] = PciArbiter_ScoreRequirement;
    v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'BicP');
    v5[39] = v6;
    if ( v6 && (v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'BicP'), (v8 = v7) != 0LL) )
    {
      RtlStringCbPrintfW(v7, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 292));
      v9 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 264), 3, (__int64)v8);
      if ( v9 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v8, 'BicP');
    }
    else
    {
      v9 = -1073741670;
    }
    v11 = (void *)v5[39];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'BicP');
    }
    ExFreePoolWithTag(v5, 'BicP');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
