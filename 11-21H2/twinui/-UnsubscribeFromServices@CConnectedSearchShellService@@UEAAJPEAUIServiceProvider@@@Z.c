/*
 * XREFs of ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180016700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnsubscribeFromServices(
        CConnectedSearchShellService *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 68);
  return 0LL;
}
