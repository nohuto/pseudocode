/*
 * XREFs of ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x18025D0F8
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18010A840 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18025CE30 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellFeedbackService::_AddLauncherEntry(
        IUnknown **this,
        IUnknown *a2,
        struct IObjectCollection *a3)
{
  int Window; // ebx
  CShellFeedbackService *v7; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  Window = IUnknown_QueryService(
             this[2],
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &ppvOut);
  if ( Window >= 0 )
  {
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window >= 0 )
      Window = CShellFeedbackService::_AddClassicAppEntry(v7, phwnd, a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Window;
}
