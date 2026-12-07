/*
 * XREFs of ?ModeChange@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ModeChange(CWindowList *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v1 = CDesktopManager::ModeChange((CGraphicsDeviceManager **)CDesktopManager::s_pDesktopManagerInstance);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x1B2Fu);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v4);
  return v2;
}
