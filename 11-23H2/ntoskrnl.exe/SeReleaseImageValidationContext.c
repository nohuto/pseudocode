/*
 * XREFs of SeReleaseImageValidationContext
 * Callers:
 *     MiDeleteControlArea
 *     MiValidateSectionCreate
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseImageValidationContext(void *a1)
{
  if ( qword_140C37A68 )
  {
    qword_140C37A68();
  }
  else
  {
    ExFreePoolWithTag(a1, 0);
  }
}
