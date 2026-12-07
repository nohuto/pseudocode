/*
 * XREFs of CrmRpcSrvActivityStart
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityStart
 */

__int64 __fastcall CrmRpcSrvActivityStart(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, int a5)
{
  __int64 result; // rax

  result = CrmSrvActivityStart(a1, a2, a3, a4, a5);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
