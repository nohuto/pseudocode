/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x1800473CC
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000D9A0 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004746C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18009BEA0 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  char v3; // al
  unsigned __int8 v4; // cl
  HWND v5; // rcx

  v3 = 1;
  if ( (*((_DWORD *)this + 102) || *((_BYTE *)this + 412)) && *((_DWORD *)this + 95) <= 1u )
    v3 = 0;
  v4 = *((_BYTE *)this + 377);
  if ( v4 && v3 )
  {
    DeferredDesktopRotation();
    v4 = 0;
    *((_BYTE *)this + 377) = 0;
  }
  else if ( !a2 )
  {
    return;
  }
  if ( *((_QWORD *)this + 27) )
    SendNotifyMessageW(*((HWND *)this + 27), 0x5B8u, v4, 0LL);
  v5 = (HWND)*((_QWORD *)this + 28);
  if ( v5 )
    SendNotifyMessageW(v5, 0x44Bu, *((unsigned __int8 *)this + 377), 0LL);
}
