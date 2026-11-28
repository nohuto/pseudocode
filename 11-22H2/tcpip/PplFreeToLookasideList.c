/*
 * XREFs of PplFreeToLookasideList @ 0x1C013DD8C
 * Callers:
 *     WfpAleFree @ 0x1C00D2E48 (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D2E7C (WfpAleGetPolicyAppIdTagFromToken.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(a1, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, a2);
}
