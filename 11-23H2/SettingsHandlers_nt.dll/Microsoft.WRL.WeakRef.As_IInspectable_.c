/*
 * XREFs of ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@12@@Z
 *     ?PowerSuspendResumeNotificationCallback@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@CAKPEAXK0@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<IInspectable>(Microsoft::WRL::WeakRef *this, struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
}
