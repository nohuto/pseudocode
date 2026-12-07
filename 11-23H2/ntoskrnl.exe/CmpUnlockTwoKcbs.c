/*
 * XREFs of CmpUnlockTwoKcbs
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
 *     CmpUnlockKcb
 */

void __fastcall CmpUnlockTwoKcbs(unsigned __int64 a1, unsigned __int64 a2)
{
  ULONG_PTR v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v2 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( a1 != a2 )
      {
        CmpGetCorrectKcbLockOrder(a1, a2, &v3, &v2);
        CmpUnlockKcb(v2);
        a1 = v3;
      }
    }
  }
  else
  {
    if ( !a2 )
    {
      return;
    }
    a1 = a2;
  }
  CmpUnlockKcb(a1);
}
