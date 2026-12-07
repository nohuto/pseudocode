/*
 * XREFs of ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z
 * Callees:
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall FullscreenEventListener::RuntimeClassInitialize(
        FullscreenEventListener *this,
        IUnknown *punk,
        struct CompactOverlayManager *a3)
{
  volatile int *v6; // rdx
  signed __int64 v7; // rax
  __int64 v8; // rcx
  HRESULT result; // eax
  __int64 v10; // r8
  int v11; // eax
  HRESULT v12; // edi
  __int64 v13; // r8
  int v14; // eax
  signed __int64 v15; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 4, (__int64)punk);
  if ( *((struct CompactOverlayManager **)this + 3) != a3 )
  {
    if ( a3 )
    {
      v7 = *((_QWORD *)a3 + 20);
      while ( v7 >= 0 )
      {
        if ( (_DWORD)v7 != 0x7FFFFFFF )
        {
          v15 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)a3 + 20, v7 + 1, v7);
          if ( v15 != v7 )
          {
            continue;
          }
        }
        goto LABEL_6;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), v6);
    }
LABEL_6:
    v8 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::Release(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  result = IUnknown_QueryService(
             punk,
             &IID_IRudeWindowManager,
             &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
             (void **)this + 5);
  if ( result >= 0 )
  {
    v11 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),FullscreenEventListener *>(
            (__int64)this + 48,
            *((_QWORD *)this + 5),
            v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
      v12 = IUnknown_QueryService(
              punk,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
              &ppvOut);
      if ( v12 >= 0 )
      {
        v14 = SmartCookie::Register<IFullScreenPositionerNotificationService,long (IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
                (__int64)this + 176,
                (__int64)ppvOut,
                v13);
        v12 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            150LL,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v14);
        }
        else
        {
          v12 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    }
    return v12;
  }
  return result;
}
