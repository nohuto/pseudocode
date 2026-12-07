/*
 * XREFs of SddlpFree
 * Callers:
 *     SeConvertStringSidToSid
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SddlpFree(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
