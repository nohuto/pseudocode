/*
 * XREFs of SafeDisableMDEV
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     VideoPortCalloutThread
 *     xxxUserSetDisplayConfig
 * Callees:
 *     DrvDisableMDEV
 */

__int64 __fastcall SafeDisableMDEV(unsigned int a1)
{
  if ( gbMDEVDisabled )
  {
    return 1LL;
  }
  if ( (unsigned int)DrvDisableMDEV(*((HSEMAPHORE ***)gpDispInfo + 2), 1, a1) )
  {
    _InterlockedExchange(&gbMDEVDisabled, 1);
    return 1LL;
  }
  return 0LL;
}
