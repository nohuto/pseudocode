/*
 * XREFs of ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 * Callers:
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?StartupEnd@CWindowList@@AEAAJXZ
 * Callees:
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCVisual@@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetRoot@CVisualTargetProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopManager::EnableMonitorRenderTargets(CVisualTargetProxy **this, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  CWindowList *v6; // rbx
  struct CVisual *RenderTargetRootVisualForDesktop; // rax
  int v8; // eax
  int MonitorRenderTargets; // eax
  char v10; // dl
  int v12; // eax
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((_BYTE *)this + 16) )
  {
    if ( a2 )
    {
      GetDesktopID(1LL, (__int64)&v13);
      v5 = CDesktopManager::SendSwitchModeCommand(v13);
      v2 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x670u);
        return v2;
      }
      v6 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
      RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v6, v13);
      CWindowList::BringDesktopToFront(v6, RenderTargetRootVisualForDesktop);
      v8 = CVisualTargetProxy::SetRoot(
             this[12],
             *(struct CVisualProxy **)(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 80LL)
                                     + 16LL));
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x672u);
        return v2;
      }
      MonitorRenderTargets = CDesktopManager::CreateMonitorRenderTargets((CDesktopManager *)this);
      v2 = MonitorRenderTargets;
      if ( MonitorRenderTargets < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MonitorRenderTargets, 0x673u);
        return v2;
      }
      v10 = 1;
    }
    else
    {
      (*(void (__fastcall **)(CVisualTargetProxy *, _QWORD))(*(_QWORD *)this[10] + 24LL))(this[10], 0LL);
      v12 = CDesktopManager::ReleaseMonitorRenderTargets((CDesktopManager *)this);
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x67Du);
        return v2;
      }
      v10 = 0;
    }
    CWindowList::CreateOrDestroyDesktopWindowReplacementForDesktops(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
      v10);
    *((_BYTE *)this + 16) = a2;
  }
  return v2;
}
