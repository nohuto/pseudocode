/*
 * XREFs of CrmRpcSrvActivityWindowClosedReasonSubscribe
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityWindowClosedReasonSubscribe
 */

__int64 __fastcall CrmRpcSrvActivityWindowClosedReasonSubscribe(__int64 a1, __int64 a2, ULONGLONG *a3)
{
  __int64 result; // rax

  result = CrmSrvActivityWindowClosedReasonSubscribe(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
