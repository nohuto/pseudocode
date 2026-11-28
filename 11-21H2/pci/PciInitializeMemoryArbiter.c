/*
 * XREFs of PciInitializeMemoryArbiter @ 0x1C0048560
 * Callers:
 *     PciInitializeArbiters @ 0x1C004849C (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     ArbInitializeArbiterInstance @ 0x1C00490C4 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeMemoryArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  int v9; // ebx
  void *v11; // rcx

  *a2 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 344LL, 1114202960LL);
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
    v6 = ExAllocatePool2(256LL, 112LL, 1114202960LL);
    v5[39] = v6;
    if ( v6 && (v7 = (wchar_t *)ExAllocatePool2(64LL, 48LL, 1114202960LL), (v8 = v7) != 0LL) )
    {
      RtlStringCbPrintfW(v7, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 292));
      v9 = ArbInitializeArbiterInstance(v5, *(_QWORD *)(a1 + 264), 3LL, v8);
      if ( v9 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    else
    {
      v9 = -1073741670;
    }
    v11 = (void *)v5[39];
    if ( v11 )
      ExFreePoolWithTag(v11, 0x42696350u);
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
