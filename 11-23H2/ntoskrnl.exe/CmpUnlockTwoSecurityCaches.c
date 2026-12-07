/*
 * XREFs of CmpUnlockTwoSecurityCaches
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpDoBuildVirtualStack
 *     CmpSyncKeyValues
 * Callees:
 *     CmUnlockHiveSecurity
 */

signed __int32 __fastcall CmpUnlockTwoSecurityCaches(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a2;
  if ( a1 == a2 )
  {
    v2 = a1;
  }
  else
  {
    CmUnlockHiveSecurity(a1);
  }
  return CmUnlockHiveSecurity(v2);
}
