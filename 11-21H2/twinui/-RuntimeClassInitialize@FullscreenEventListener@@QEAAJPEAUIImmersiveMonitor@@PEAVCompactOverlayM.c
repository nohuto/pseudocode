/*
 * XREFs of ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x180035594
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18003586C (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x180035440 (--$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotifica.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x1800354E4 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFull.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18003581C (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1800B49F0 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B4F70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800B4F70.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall FullscreenEventListener::RuntimeClassInitialize(
        FullscreenEventListener *this,
        IUnknown *punk,
        struct CompactOverlayManager *a3)
{
  struct CompactOverlayManager *v6; // rcx
  HRESULT result; // eax
  __int64 v8; // r8
  int v9; // eax
  HRESULT v10; // ebx
  __int64 v11; // r8
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((char *)this + 32);
  v6 = (struct CompactOverlayManager *)*((_QWORD *)this + 3);
  if ( v6 != a3 )
  {
    if ( a3 )
    {
      Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(a3);
      v6 = (struct CompactOverlayManager *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = a3;
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::Release();
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 5);
  result = IUnknown_QueryService(
             punk,
             &IID_IRudeWindowManager,
             &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
             (void **)this + 5);
  if ( result >= 0 )
  {
    v9 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),FullscreenEventListener *>(
           (__int64)this + 48,
           *((_QWORD *)this + 5),
           v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
      v10 = IUnknown_QueryService(
              punk,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
              &ppvOut);
      if ( v10 >= 0 )
      {
        v12 = SmartCookie::Register<IFullScreenPositionerNotificationService,long (IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
                (__int64)this + 176,
                (__int64)ppvOut,
                v11);
        v10 = v12;
        if ( v12 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8D,
            (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v12);
        else
          v10 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    }
    return v10;
  }
  return result;
}
