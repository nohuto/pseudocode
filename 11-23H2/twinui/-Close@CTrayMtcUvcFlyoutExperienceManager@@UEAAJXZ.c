/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ @ 0x18024A380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CTrayMtcUvcFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
