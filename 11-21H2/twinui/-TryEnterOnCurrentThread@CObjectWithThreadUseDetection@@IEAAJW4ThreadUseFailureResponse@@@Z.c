/*
 * XREFs of ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC
 * Callers:
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18000EA80 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180013220 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800195C8 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A690 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18002B690 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180031A10 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180046970 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180072FA0 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180076480 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180083490 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180087AD0 (-PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180093440 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180098E60 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1800992D0 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x180205010 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180205340 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180205DB0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802061E0 (-OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1802066C8 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802C48F0 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803A0D00 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803E4ECC (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001CDB8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CObjectWithThreadUseDetection::TryEnterOnCurrentThread(__int64 a1)
{
  int v1; // ebx
  int v3; // ecx
  int CurrentApartmentId; // ebx
  int v6; // ecx
  int v7; // eax
  unsigned int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 44);
  if ( v1 != 2 )
  {
    v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_3;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v6 = (FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1) + 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v6;
    }
    else
    {
      v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v6 != 1 )
      return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
    if ( v1 == 1 )
    {
      v7 = IsAppCompatModeEnabled(16LL);
      v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v7 )
        v3 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v3;
LABEL_3:
      if ( v3 != 1 )
        return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
    }
  }
  if ( *(_DWORD *)(a1 + 40) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v8);
    if ( CurrentApartmentId >= 0 )
    {
      if ( v8[0] == *(_DWORD *)(a1 + 40) )
        return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
      CurrentApartmentId = -2147417842;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
    return (unsigned int)CurrentApartmentId;
  }
  return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
}
