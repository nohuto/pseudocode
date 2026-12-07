/*
 * XREFs of ?StartupEnd@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ClearPreferences@CDesktopManager@@SAXK@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::StartupEnd(CWindowList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_BYTE *)this + 640) )
  {
    CDesktopManager::ClearPreferences();
  }
  v2 = CDesktopManager::EnableMonitorRenderTargets((CVisualTargetProxy **)CDesktopManager::s_pDesktopManagerInstance, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1B1Bu);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v5);
  return v3;
}
