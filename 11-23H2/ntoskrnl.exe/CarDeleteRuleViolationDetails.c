/*
 * XREFs of CarDeleteRuleViolationDetails
 * Callers:
 *     CarReportRuleViolationForTriage
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CarDeleteRuleViolationDetails(PVOID *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 && *a1 )
  {
    v2 = (void *)*((_QWORD *)*a1 + 7);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'NraC');
    }
    v3 = (void *)*((_QWORD *)*a1 + 3);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'NraC');
    }
    ExFreePoolWithTag(*a1, 'NraC');
    *a1 = 0LL;
  }
}
