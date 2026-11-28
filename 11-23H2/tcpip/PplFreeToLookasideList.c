/*
 * XREFs of PplFreeToLookasideList @ 0x1C013E8AC
 * Callers:
 *     WfpAleFree @ 0x1C00D3724 (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D3758 (WfpAleGetPolicyAppIdTagFromToken.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(a1, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, a2);
}
