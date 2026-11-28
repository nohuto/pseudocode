/*
 * XREFs of WinErrorFromRpcStatus @ 0x14009A4CC
 * Callers:
 *     _WsdpInitiateShutdownHelper @ 0x14009A6DC (_WsdpInitiateShutdownHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WinErrorFromRpcStatus(int a1)
{
  if ( !a1 )
    return 0LL;
  if ( a1 > 1705 )
  {
    if ( a1 <= 1707 )
      return 1210LL;
    if ( a1 == 1759 )
      return 87LL;
  }
  return 53LL;
}
