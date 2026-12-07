/*
 * XREFs of PciMemoryArbiter_TestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ArbTestAllocation
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciRollbackMemoryOrderingLists
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rbp
  int v6; // eax
  int v7; // esi
  const char *v8; // rax
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const char *v17; // r9

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_TestAllocation",
    "Begin TestAllocation (rebalance: %d), Dump allocation parameters:",
    v4 != 0);
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (size_t *)"PciMemoryArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(_CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  if ( (*(_DWORD *)(v5 + 1200) & 1) != 0 )
  {
    v13 = *(_QWORD *)(v5 + 1016);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v13 + 168), Executive, 0, 0, 0LL);
  }
  v6 = *(_DWORD *)(v5 + 1200);
  v7 = 1;
  if ( (v6 & 1) != 0 && (v6 & 2) == 0 )
  {
    v7 = v4 != 0;
  }
  while ( 1 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = v7 == 0;
    v8 = "use preferred requirements only";
    if ( v7 )
    {
      v8 = "try all alternative requirements";
    }
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_TestAllocation",
      "Current allocation phase: %s, current arbiter allocation state:",
      v8);
    PciArbiterTraceDumpRangeList(a1, (size_t *)"PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
    v9 = *(_DWORD *)(v5 + 1200);
    if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_TestAllocation",
        "Dump FPB decoding before test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, (size_t *)"PciMemoryArbiter_TestAllocation", v5 + 1008);
    }
    v10 = ArbTestAllocation(a1, (__int64 ***)a2);
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = 0;
    if ( v10 < 0 )
    {
      PciRollbackMemoryOrderingLists(a1);
      PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_TestAllocation", "Test allocation failed: 0x%x.", v10);
    }
    v11 = *(_DWORD *)(v5 + 1200);
    if ( (v11 & 1) != 0 && (v11 & 2) == 0 )
    {
      PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_TestAllocation", "Dump FPB decoding after test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, (size_t *)"PciMemoryArbiter_TestAllocation", v5 + 1008);
    }
    if ( v10 >= 0 )
    {
      break;
    }
    v14 = *(_DWORD *)(v5 + 1200);
    if ( (v14 & 1) == 0 || (v14 & 2) != 0 || v4 )
    {
      v17 = "A rebalance will occur as the test allocation fails.";
      if ( v4 )
      {
        v17 = "Rebalance has failed.";
      }
      PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_TestAllocation", v17);
      break;
    }
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_TestAllocation",
      "Requirement cannot be satisfied at the parent's arbiter, forward the request upstream in the FPB hierarchy.");
    v10 = PciFpbArbMem_ForwardTestAllocationUpstream(v5 + 1008, v7, (__int64 ***)a2);
    v15 = *(_DWORD *)(v5 + 1200);
    if ( (v15 & 1) != 0 && (v15 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_TestAllocation",
        "Dump FPB decoding after forward test allocation upstream in FPB hierarchy:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, (size_t *)"PciMemoryArbiter_TestAllocation", v5 + 1008);
    }
    if ( v10 >= 0 )
    {
      v16 = ArbTestAllocation(a1, (__int64 ***)a2);
      v10 = v16;
      if ( v16 >= 0 )
      {
        break;
      }
      PciArbiterTrace(
        a1,
        2uLL,
        (size_t *)"PciMemoryArbiter_TestAllocation",
        "!! Test allocation still failed after finding more resources from the FPB hierarchy: 0x%x.",
        v16);
      (*(void (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_34;
    }
    if ( v7 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_TestAllocation",
        "A rebalance will occur as the test allocation fails to find more resources from the FPB hierarchy.");
LABEL_34:
      if ( ++v7 >= 2 )
      {
        break;
      }
    }
    else
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_TestAllocation",
        "Fails to find more resources from the FPB hierarchy for the preferred resources. Fall back to try on all resources.");
      v7 = 1;
    }
  }
  if ( (*(_DWORD *)(v5 + 1200) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1016) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( v10 >= 0 )
  {
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_TestAllocation",
      "Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, (size_t *)"PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  return (unsigned int)v10;
}
