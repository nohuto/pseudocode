/*
 * XREFs of IsSystemUpgradeInProgress @ 0x1801DDAC4
 * Callers:
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1801B47B0 (SHELL32_IsSystemUpgradeInProgress.c)
 *     SHGetUserDisplayName @ 0x1802A5C10 (SHGetUserDisplayName.c)
 * Callees:
 *     QueryRegValue @ 0x1801DDAF4 (QueryRegValue.c)
 */

__int64 __fastcall IsSystemUpgradeInProgress(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !(unsigned int)QueryRegValue(a1, a2, &v3) )
    return 0LL;
  result = 1LL;
  if ( v3 != 1 )
    return 0LL;
  return result;
}
