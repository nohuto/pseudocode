/*
 * XREFs of PciMemoryArbiter_OverrideConflict @ 0x1C0053FD0
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x1C00532D8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     ArbIsConflictWithMmConfigRange @ 0x1C00805C0 (ArbIsConflictWithMmConfigRange.c)
 */

char __fastcall PciMemoryArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v5; // bp
  unsigned __int64 Start; // r8
  unsigned __int64 v7; // rdx
  bool v8; // cf
  unsigned __int8 Attributes; // r9
  __int64 v10; // rax
  PRTL_RANGE v11; // rbx
  const char *v12; // r9
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-38h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_OverrideConflict",
    "Cannot find suitable range, check whether conflict is allowed for allocation state:");
  PciArbiterTraceDumpAllocationState(a1, (__int64)"PciMemoryArbiter_OverrideConflict", (__int64 *)a2);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v5 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      v11 = Range;
      if ( !Range )
      {
        v12 = "Conflict is allowed.";
        if ( !v5 )
          v12 = "Conflict is allowed as there is no matching overlap.";
        PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_OverrideConflict", v12);
        return v5;
      }
      Start = Range->Start;
      v7 = *(_QWORD *)(a2 + 16);
      v8 = v7 < Range->Start;
      if ( v7 > Range->Start )
      {
        if ( Range->End < v7 )
          goto LABEL_14;
        v8 = v7 < Start;
      }
      if ( !v8 || *(_QWORD *)(a2 + 24) >= Start )
      {
        Attributes = Range->Attributes;
        if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
        {
          if ( Range->Owner != *(void **)(*(_QWORD *)(a2 + 32) + 32LL) || (Attributes & 4) == 0 )
          {
            if ( (unsigned __int8)ArbIsConflictWithMmConfigRange(Range->Start, Range->End) )
              *(_WORD *)(a2 + 64) |= 0x20u;
            PciArbiterTrace(
              a1,
              4uLL,
              (size_t *)"PciMemoryArbiter_OverrideConflict",
              "Conflict is not allowed with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
              v11->Start,
              v11->End,
              v11->Flags,
              v11->Owner,
              v11->UserData);
            return 0;
          }
          v10 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)a2 = v7;
          *(_QWORD *)(a2 + 8) = v10;
          v5 = 1;
          PciArbiterTrace(
            a1,
            4uLL,
            (size_t *)"PciMemoryArbiter_OverrideConflict",
            "Possible allowed conflict with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
            v11->Start,
            v11->End,
            v11->Flags,
            v11->Owner,
            v11->UserData);
        }
      }
LABEL_14:
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_OverrideConflict",
    "Conflict is not allowed, current alternative has ARBITER_ALTERNATIVE_FLAG_FIXED.");
  return 0;
}
