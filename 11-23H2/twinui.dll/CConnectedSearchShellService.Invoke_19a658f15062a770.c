/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, struct IInspectable *a2)
{
  return CConnectedSearchShellService::_UpdateNetworkCostType(
           (CConnectedSearchShellService *)((char *)this - 184),
           (volatile int *)a2);
}
