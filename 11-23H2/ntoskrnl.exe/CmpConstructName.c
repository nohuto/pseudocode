/*
 * XREFs of CmpConstructName
 * Callers:
 *     CmpDoQueryKeyName
 * Callees:
 *     CmpConstructNameWithStatus
 */

__int64 __fastcall CmpConstructName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  CmpConstructNameWithStatus(a1, &v4, a3);
  return v4;
}
