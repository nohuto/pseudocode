/*
 * XREFs of ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopManager::SendSwitchModeCommand(__int64 a1)
{
  CDesktopManager *v2; // rax
  unsigned int v3; // ebx
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  struct CAnalogCompositorManager *Instance; // rax
  __int64 v8; // rdx
  int updated; // eax
  bool v11; // zf

  CDesktopManager::UpdateRemotingMode(CDesktopManager::s_pDesktopManagerInstance);
  v2 = CDesktopManager::s_pDesktopManagerInstance;
  v3 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8);
  v4 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 9);
  if ( v3 == 5 )
  {
    v11 = !CDesktopManager::IsLogonDesktop(a1);
    v2 = CDesktopManager::s_pDesktopManagerInstance;
    if ( !v11 )
    {
      v3 = 3;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)v2 + 6) + 24LL) + 184LL))(
         *(_QWORD *)(*((_QWORD *)v2 + 6) + 24LL),
         v3,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x142u);
  }
  else
  {
    Instance = CAnalogCompositorManager::GetInstance();
    *((_QWORD *)Instance + 8) = a1;
    updated = CAnalogCompositorManager::UpdateHolographicLockState(Instance, v8);
    v6 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x145u);
    }
  }
  return v6;
}
