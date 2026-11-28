/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180081334
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A490 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180081270 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x1800812D0 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e19a67c3eb1bfa59f123714514f5f15e___ @ 0x1802DA6B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_e19a67c3eb1bfa59f123714514f5f15e___.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RotationUiaNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DC10C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RotationUiaNotification@@@details@wil@@QE.c)
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  _DWORD *v3; // rdi
  char v4; // al
  HWND v5; // rcx
  HWND v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  CImmersiveMonitorManager *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 102) || *((_BYTE *)this + 412) )
  {
    v3 = (_DWORD *)((char *)this + 380);
    if ( *((_DWORD *)this + 95) <= 1u )
    {
      v4 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    v3 = (_DWORD *)((char *)this + 380);
  }
  v4 = 1;
LABEL_5:
  if ( *((_BYTE *)this + 377) && v4 )
  {
    DeferredDesktopRotation();
    *((_BYTE *)this + 377) = 0;
    LOBYTE(v7) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RotationUiaNotification>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_RotationUiaNotification>::GetImpl'::`2'::impl,
      v7);
    if ( *v3 == 1 )
    {
      v10 = *((unsigned int *)this + 72);
      v11 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e19a67c3eb1bfa59f123714514f5f15e___(v9, v8, v10, &v11);
    }
  }
  else if ( !a2 )
  {
    return;
  }
  v5 = (HWND)*((_QWORD *)this + 27);
  if ( v5 )
    SendNotifyMessageW(v5, 0x5B8u, *((unsigned __int8 *)this + 377), 0LL);
  v6 = (HWND)*((_QWORD *)this + 28);
  if ( v6 )
    SendNotifyMessageW(v6, 0x44Bu, *((unsigned __int8 *)this + 377), 0LL);
}
