/*
 * XREFs of PplFreeToLookasideList
 * Callers:
 *     WfpAleFree
 *     WfpAleGetPolicyAppIdTagFromToken
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(a1, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, a2);
}
