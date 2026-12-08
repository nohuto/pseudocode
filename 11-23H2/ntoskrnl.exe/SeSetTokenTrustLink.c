/*
 * XREFs of SeSetTokenTrustLink
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     ObfReferenceObjectWithTag
 */

LONG_PTR __fastcall SeSetTokenTrustLink(struct _KTHREAD *a1, void *a2)
{
  LONG_PTR result; // rax

  result = ObfReferenceObjectWithTag(a2, 'tlfD');
  a1->IptSaveArea = a2;
  return result;
}
