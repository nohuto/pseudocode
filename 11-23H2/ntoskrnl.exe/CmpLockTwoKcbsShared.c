/*
 * XREFs of CmpLockTwoKcbsShared
 * Callers:
 *     CmEnumerateKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmpFindSubkeyInHashByChildCell
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmSaveMergedKeys
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpGetCorrectKcbLockOrder
 *     CmpLockKcbShared
 */

__int64 __fastcall CmpLockTwoKcbsShared(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( a1 != a2 )
      {
        CmpGetCorrectKcbLockOrder(a1, a2, (unsigned __int64 *)&v3, &v4);
        CmpLockKcbShared(v3);
        a1 = v4;
      }
    }
  }
  else
  {
    if ( !a2 )
    {
      return result;
    }
    a1 = a2;
  }
  return CmpLockKcbShared(a1);
}
