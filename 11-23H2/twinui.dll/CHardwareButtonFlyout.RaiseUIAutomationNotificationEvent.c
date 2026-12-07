/*
 * XREFs of ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v6; // ebx
  IRawElementProviderSimple *provider; // [rsp+40h] [rbp+8h] BYREF

  provider = 0LL;
  v6 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(a2, &provider);
  if ( v6 >= 0 )
  {
    v6 = UiaRaiseNotificationEvent(provider, NotificationKind_Other, NotificationProcessing_MostRecent, a3, a4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&provider);
  return (unsigned int)v6;
}
