/*
 * XREFs of CarReportRuleViolation
 * Callers:
 *     <none>
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarReportRuleViolationForTriage
 */

__int64 __fastcall CarReportRuleViolation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v4; // edx
  __int64 v5; // r9
  int v6; // r10d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1, a3, a3);
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    return CarReportRuleViolationForTriage(
             *(_DWORD *)RuleClassConfigurationEntryByRuleClassId,
             v6 | (unsigned int)((v4 << 16) + 0x10000),
             v5);
  }
  else
  {
    return 3221226021LL;
  }
}
