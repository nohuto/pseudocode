/*
 * XREFs of ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z @ 0x18002DB6C
 * Callers:
 *     ??$?RUIInspectable@@@InterfaceEquals@XWinRT@@QEBAJPEAUIInspectable@@0PEA_N@Z @ 0x18002A544 (--$-RUIInspectable@@@InterfaceEquals@XWinRT@@QEBAJPEAUIInspectable@@0PEA_N@Z.c)
 *     ??$?RUISettingItem@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUISettingItem@DataModel@SystemSettings@@0PEA_N@Z @ 0x18002A600 (--$-RUISettingItem@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUISettingItem@Data.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801AE328 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??$?RUIAppFilterCallback@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppFilterCallback@DataModel@SystemSettings@@0PEA_N@Z @ 0x1802300A4 (--$-RUIAppFilterCallback@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppFilterC.c)
 *     ??$?RUIAppInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInfo@DataModel@SystemSettings@@0PEA_N@Z @ 0x180230160 (--$-RUIAppInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInfo@DataModel@Sy.c)
 *     ??$?RUIPackageInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPackageInfo@DataModel@SystemSettings@@0PEA_N@Z @ 0x18023021C (--$-RUIPackageInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPackageInfo@Data.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IUnknown::QueryInterface<IUnknown>(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64), __int64 a2)
{
  return (**a1)(a1, &GUID_00000000_0000_0000_c000_000000000046, a2);
}
