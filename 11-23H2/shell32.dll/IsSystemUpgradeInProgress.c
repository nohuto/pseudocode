/*
 * XREFs of IsSystemUpgradeInProgress
 * Callers:
 *     SHELL32_IsSystemUpgradeInProgress
 *     SHGetUserDisplayName
 * Callees:
 *     QueryRegValue
 */

__int64 __fastcall IsSystemUpgradeInProgress(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !(unsigned int)QueryRegValue(a1, a2, &v3) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( v3 != 1 )
  {
    return 0LL;
  }
  return result;
}
