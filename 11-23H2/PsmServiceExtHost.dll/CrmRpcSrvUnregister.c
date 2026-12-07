/*
 * XREFs of CrmRpcSrvUnregister
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvUnregister
 */

__int64 __fastcall CrmRpcSrvUnregister(char **a1)
{
  CrmSrvUnregister(*a1);
  *a1 = 0LL;
  return 0LL;
}
