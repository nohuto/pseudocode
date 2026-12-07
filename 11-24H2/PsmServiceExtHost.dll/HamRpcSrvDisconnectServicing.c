/*
 * XREFs of HamRpcSrvDisconnectServicing
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HamRpcSrvDisconnectServicing(_RTL_SRWLOCK **a1)
{
  HamSrvDisconnect(*a1);
  *a1 = 0LL;
  return 0LL;
}
