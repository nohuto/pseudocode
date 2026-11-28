/*
 * XREFs of ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122060
 * Callers:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122904 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122990 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsof.c)
 *     ?PowerSuspendResumeNotificationCallback@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@CAKPEAXK0@Z @ 0x180206BB0 (-PowerSuspendResumeNotificationCallback@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<IInspectable>(Microsoft::WRL::WeakRef *this, struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
}
