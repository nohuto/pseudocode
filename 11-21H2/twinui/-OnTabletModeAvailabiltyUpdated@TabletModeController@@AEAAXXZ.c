/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1800EDDAC
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D9BC0 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803DAC80 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x1800987E4 (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1800EDCF0 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803D9F24 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DB4A0 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803DC3F0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

void __fastcall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  TabletModeController *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners((RTL_SRWLOCK *)this, *((_BYTE *)this + 688));
  if ( *((_BYTE *)this + 688) && *((_DWORD *)this + 186) == 5 )
  {
    v2 = TabletModeController::SetModeInternal(this, 1LL, 6LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34B,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 846LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else if ( TabletModeController::ShouldForceDesktopMode(this) )
  {
    v3 = TabletModeController::ForceDesktopMode(v5);
    if ( v3 < 0 )
    {
      v4 = 850LL;
      goto LABEL_10;
    }
  }
}
