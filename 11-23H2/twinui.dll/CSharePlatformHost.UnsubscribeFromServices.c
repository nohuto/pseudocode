/*
 * XREFs of ?UnsubscribeFromServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CSharePlatformHost::UnsubscribeFromServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 14);
  return 0LL;
}
