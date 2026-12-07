/*
 * XREFs of ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 * Callers:
 *     ??$?RUIAppFilterCallback@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppFilterCallback@DataModel@SystemSettings@@0PEA_N@Z
 *     ??$?RUIAppInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInfo@DataModel@SystemSettings@@0PEA_N@Z
 *     ??$?RUIInspectable@@@InterfaceEquals@XWinRT@@QEBAJPEAUIInspectable@@0PEA_N@Z
 *     ??$?RUIPackageInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPackageInfo@DataModel@SystemSettings@@0PEA_N@Z
 *     ??$?RUISettingItem@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUISettingItem@DataModel@SystemSettings@@0PEA_N@Z
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown::QueryInterface<IUnknown>(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64), __int64 a2)
{
  return (**a1)(a1, &GUID_00000000_0000_0000_c000_000000000046, a2);
}
