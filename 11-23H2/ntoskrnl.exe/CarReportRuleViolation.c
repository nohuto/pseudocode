/*
 * XREFs of CarReportRuleViolation
 * Callers:
 *     <none>
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarReportRuleViolationForTriage
 */

__int64 __fastcall CarReportRuleViolation(__int64 a1)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v2; // edx
  __int64 v3; // r9
  int v4; // r10d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    return CarReportRuleViolationForTriage(
             *(_DWORD *)RuleClassConfigurationEntryByRuleClassId,
             v4 | (unsigned int)((v2 << 16) + 0x10000),
             v3);
  }
  else
  {
    return 3221226021LL;
  }
}
