/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C004E680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ArbTestAllocation @ 0x1C0048CF0 (ArbTestAllocation.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1C004B858 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C004E618 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C004E934 (PciArbiterTraceDumpRangeList.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0067198 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C006D320 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rbp
  int v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v12; // rbx
  int v13; // eax
  const char *v14; // r9

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_TestAllocation",
    (unsigned int)"Begin TestAllocation (rebalance: %d), Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (__int64)"PciMemoryArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(_QWORD *)(a2 + 16));
  v6 = *(_DWORD *)(v5 + 1200);
  if ( (v6 & 1) != 0 )
  {
    v12 = *(_QWORD *)(v5 + 1016);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v12 + 168), Executive, 0, 0, 0LL);
    v6 = *(_DWORD *)(v5 + 1200);
  }
  v7 = 1;
  if ( (v6 & 1) != 0 && (v6 & 2) == 0 )
    v7 = v4 != 0;
  while ( 1 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = v7 == 0;
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_TestAllocation",
      (unsigned int)"Current allocation phase: %s, current arbiter allocation state:");
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_TestAllocation", *(_QWORD *)(a1 + 40));
    v8 = *(_DWORD *)(v5 + 1200);
    if ( (v8 & 1) != 0 && (v8 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"Dump FPB decoding before test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1008);
    }
    v9 = ArbTestAllocation(a1, (__int64 ****)a2);
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = 0;
    if ( v9 < 0 )
    {
      PciRollbackMemoryOrderingLists(a1);
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"Test allocation failed: 0x%x.");
    }
    v10 = *(_DWORD *)(v5 + 1200);
    if ( (v10 & 1) != 0 && (v10 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"Dump FPB decoding after test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1008);
      v10 = *(_DWORD *)(v5 + 1200);
    }
    if ( v9 >= 0 )
      break;
    if ( (v10 & 1) == 0 || (v10 & 2) != 0 || v4 )
    {
      v14 = "A rebalance will occur as the test allocation fails.";
      if ( v4 )
        v14 = "Rebalance has failed.";
      PciArbiterTrace(a1, 4, (unsigned int)"PciMemoryArbiter_TestAllocation", (_DWORD)v14);
      break;
    }
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_TestAllocation",
      (unsigned int)"Requirement cannot be satisfied at the parent's arbiter, forward the request upstream in the FPB hierarchy.");
    v9 = PciFpbArbMem_ForwardTestAllocationUpstream(v5 + 1008, v7, a2);
    v13 = *(_DWORD *)(v5 + 1200);
    if ( (v13 & 1) != 0 && (v13 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"Dump FPB decoding after forward test allocation upstream in FPB hierarchy:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1008);
    }
    if ( v9 >= 0 )
    {
      v9 = ArbTestAllocation(a1, (__int64 ****)a2);
      if ( v9 >= 0 )
        break;
      PciArbiterTrace(
        a1,
        2,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"!! Test allocation still failed after finding more resources from the FPB hierarchy: 0x%x.");
      (*(void (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_32;
    }
    if ( v7 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"A rebalance will occur as the test allocation fails to find more resources from the FPB hierarchy.");
LABEL_32:
      if ( (int)++v7 >= 2 )
        break;
    }
    else
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_TestAllocation",
        (unsigned int)"Fails to find more resources from the FPB hierarchy for the preferred resources. Fall back to try "
                      "on all resources.");
      v7 = 1;
    }
  }
  if ( (*(_DWORD *)(v5 + 1200) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1016) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( v9 >= 0 )
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_TestAllocation",
      (unsigned int)"Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_TestAllocation", *(_QWORD *)(a1 + 48));
  }
  return (unsigned int)v9;
}
