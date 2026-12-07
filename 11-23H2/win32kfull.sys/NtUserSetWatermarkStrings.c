/*
 * XREFs of NtUserSetWatermarkStrings
 * Callers:
 *     <none>
 * Callees:
 *     _SetWatermarkStrings
 */

LOGICAL NtUserSetWatermarkStrings(PCUNICODE_STRING StringTable)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(StringTable) = SetWatermarkStrings((__int64)StringTable);
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return (unsigned int)StringTable;
}
