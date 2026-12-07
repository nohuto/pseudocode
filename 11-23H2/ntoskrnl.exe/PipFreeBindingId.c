/*
 * XREFs of PipFreeBindingId
 * Callers:
 *     PipDeleteBindingId
 *     PipDeleteBindingIds
 * Callees:
 *     ExFreePoolWithTag
 *     RtlFreeUnicodeString
 */

void __fastcall PipFreeBindingId(UNICODE_STRING *P)
{
  RtlFreeUnicodeString(P + 1);
  ExFreePoolWithTag(P, 'SpnP');
}
