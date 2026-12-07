/*
 * XREFs of SafeEnableMDEV
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     VideoPortCalloutThread
 *     xxxUserSetDisplayConfig
 * Callees:
 *     DrvEnableMDEV
 */

__int64 __fastcall SafeEnableMDEV(unsigned int a1)
{
  if ( !gbMDEVDisabled )
  {
    return 1LL;
  }
  if ( gbGDIOn && (unsigned int)DrvEnableMDEV(*((_QWORD *)gpDispInfo + 2), 1, a1) )
  {
    _InterlockedExchange(&gbMDEVDisabled, 0);
    return 1LL;
  }
  return 0LL;
}
