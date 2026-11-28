/*
 * XREFs of ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18007B2C0
 * Callers:
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015D80 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007AEB0 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180218E00 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 */

void __fastcall CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(CEdgeUiManager *this)
{
  int v2; // eax
  __int64 i; // rbx

  v2 = *((_DWORD *)this + 84) - 1;
  for ( i = v2;
        i >= 0;
        CEdgeUiManager::UnregisterWithDeviceIfApplicable(
          (CEdgeUiManager *)((char *)this + 152),
          *(void **)(*((_QWORD *)this + 41) + 8 * i--)) )
  {
    ;
  }
}
