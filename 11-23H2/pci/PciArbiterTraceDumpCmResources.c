/*
 * XREFs of PciArbiterTraceDumpCmResources @ 0x1C005965C
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C0056528 (PciProgramMemoryArbiter.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C00575F4 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C00650D0 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 */

void __fastcall PciArbiterTraceDumpCmResources(
        __int64 a1,
        size_t *a2,
        unsigned int a3,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  __int64 v7; // rbp
  ULONGLONG v8; // rax
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF

  Start[0] = 0LL;
  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    if ( a3 )
    {
      v7 = a3;
      do
      {
        v8 = RtlCmDecodeMemIoResource(a4, Start);
        PciArbiterTrace(
          a1,
          4uLL,
          a2,
          "    0x%I64x - 0x%I64x (0x%I64x) (Type: %d) (Flags: 0x%x)",
          Start[0],
          v8 + Start[0] - 1,
          v8,
          a4->Type,
          a4->Flags);
        ++a4;
        --v7;
      }
      while ( v7 );
    }
    else
    {
      PciArbiterTrace(a1, 4uLL, a2, "    <None>");
    }
  }
}
