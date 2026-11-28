/*
 * XREFs of ?UnsubscribeFromServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x180093950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSharePlatformHost::UnsubscribeFromServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 14);
  return 0LL;
}
