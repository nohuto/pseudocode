/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18006EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x18006E5D4 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x18006E67C (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18006E830 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x18006E8DC (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x18006E978 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18006EA14 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18006EEDC (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x18006F4A4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D3F8 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx

  CCDBurn::_PruneRemovedDevices();
  CCDBurn::_UnlockAllDrives();
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc(&CLSID_CDBurn, 2LL);
  *a4 = 0;
  return 0LL;
}
