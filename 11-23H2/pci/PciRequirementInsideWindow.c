/*
 * XREFs of PciRequirementInsideWindow @ 0x1C0064F8C
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0059EB0 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG v3; // rax
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  Start = 0LL;
  return (a1->Type == 1 || a1->Type == 3 || a1->Type == 7)
      && (v3 = RtlCmDecodeMemIoResource(a1, &Start)) != 0
      && Start <= *(_QWORD *)(a2 + 16)
      && Start + v3 - 1 >= *(_QWORD *)(a2 + 24);
}
