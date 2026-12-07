/*
 * XREFs of CrmRpcSrvActivityQueryWindowClosedReasons
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityQueryWindowClosedReasons
 */

__int64 __fastcall CrmRpcSrvActivityQueryWindowClosedReasons(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 result; // rax

  result = CrmSrvActivityQueryWindowClosedReasons(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
