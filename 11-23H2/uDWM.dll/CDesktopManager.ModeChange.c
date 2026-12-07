/*
 * XREFs of ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?ModeChange@CWindowList@@AEAAJXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     McTemplateU0qqq_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::ModeChange(CGraphicsDeviceManager **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int MonitorRenderTargets; // eax
  int v5; // eax
  HDC DC; // rbx
  char DeviceCaps; // si
  int SystemMetrics; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  bool v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context[0], &UdwmProcessModeChange_Info) )
  {
    DC = GetDC(0LL);
    DeviceCaps = GetDeviceCaps(DC, 12);
    ReleaseDC(0LL, DC);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      SystemMetrics = GetSystemMetrics(1);
      v10 = GetSystemMetrics(0);
      McTemplateU0qqq_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        v11,
        v10,
        SystemMetrics,
        DeviceCaps);
    }
  }
  GetDesktopID(1LL, (__int64)&v13);
  v2 = CDesktopManager::SendSwitchModeCommand(v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x426u);
  }
  else if ( *((_BYTE *)this + 16)
         && (MonitorRenderTargets = CDesktopManager::CreateMonitorRenderTargets((CDesktopManager *)this),
             v3 = MonitorRenderTargets,
             MonitorRenderTargets < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MonitorRenderTargets, 0x42Au);
  }
  else
  {
    CAnalogCompositorManager::GetInstance();
    v5 = CGraphicsDeviceManager::CheckDXGIAdapter(this[7], &v12);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x433u);
    }
  }
  CWindowList::RecreateDesktopWindowReplacementForDesktops(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                           + 54));
  return v3;
}
