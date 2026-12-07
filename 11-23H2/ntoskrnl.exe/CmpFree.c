/*
 * XREFs of CmpFree
 * Callers:
 *     <none>
 * Callees:
 *     CmpReleaseGlobalQuota
 *     ExFreePoolWithTag
 */

void __fastcall CmpFree(PVOID P, unsigned int a2)
{
  CmpReleaseGlobalQuota(a2);
  ExFreePoolWithTag(P, 0);
}
