/*
 * XREFs of ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIWnfCallback@@UIEyeControlManager@Input@Internal@UI@Windows@@UIInputDeviceWatcherOwner@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall GamingOverlayExperienceManager::StaticWndProc(HWND hWnd, UINT Msg, HWND wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile int *v9; // rdx
  volatile signed __int64 *v10; // rbx
  LRESULT v11; // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rtt

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = (volatile signed __int64 *)WindowLongPtrW;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, lParam);
  }
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, lParam);
  }
  v13 = *(_QWORD *)(WindowLongPtrW + 208);
  while ( v13 >= 0 )
  {
    if ( (_DWORD)v13 != 0x7FFFFFFF )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64(v10 + 26, v13 + 1, v13);
      if ( v14 != v13 )
      {
        continue;
      }
    }
    goto LABEL_12;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v13 + 16), v9);
LABEL_12:
  v11 = GamingOverlayExperienceManager::WndProc((GamingOverlayExperienceManager *)v10, hWnd, Msg, wParam, lParam);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IWnfCallback,Windows::UI::Internal::Input::IEyeControlManager,IInputDeviceWatcherOwner,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v10);
  return v11;
}
