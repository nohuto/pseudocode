/*
 * XREFs of VfFreeCapturedUnicodeString
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall VfFreeCapturedUnicodeString(UNICODE_STRING *a1)
{
  if ( a1->Length )
  {
    ExFreePoolWithTag(a1->Buffer, 0);
  }
}
