/*
 * XREFs of PciMemoryArbiter_ReinitializeArbiter @ 0x1C0065080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciProgramMemoryArbiter @ 0x1C0054074 (PciProgramMemoryArbiter.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C005C43C (PciArbiterTraceDumpCmResources.c)
 *     PciBridgeProcessStartResources @ 0x1C0068EC4 (PciBridgeProcessStartResources.c)
 */

__int64 __fastcall PciMemoryArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rsi
  __int64 result; // rax
  int *v10; // r14
  int v11; // r15d
  int started; // eax
  unsigned int v13; // ebx
  unsigned __int8 v14[128]; // [rsp+30h] [rbp-C8h] BYREF

  memset(v14, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v8 + 144) )
  {
    PciArbiterTrace(a1, 2uLL, (size_t *)"PciMemoryArbiter_ReinitializeArbiter", "PciBridge not intialized.");
    return 3221225485LL;
  }
  v10 = *(int **)(a1 + 312);
  v11 = *v10;
  *v10 = 2;
  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_ReinitializeArbiter", "Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a1, (size_t *)"PciMemoryArbiter_ReinitializeArbiter", a2, a3);
  started = PciBridgeProcessStartResources(*(_QWORD *)(v8 + 144), a3, a2, v14);
  v13 = started;
  if ( started >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramMemoryArbiter(v8, a1, v14, 6u, a4);
    v13 = result;
    if ( (int)result >= 0 )
      return result;
  }
  else
  {
    PciArbiterTrace(
      a1,
      2uLL,
      (size_t *)"PciMemoryArbiter_ReinitializeArbiter",
      "Could not process start resources: 0x%x.",
      started);
  }
  *v10 = v11;
  return v13;
}
