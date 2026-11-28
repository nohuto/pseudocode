/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EA68C
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DD30C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803E8F1C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x1803E9A40 (-Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EA61C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CHardwareButtonFlyout::Launch(
        CHardwareButtonFlyout *this,
        struct ILockScreenAppRunningNotifier *a2,
        __int64 a3,
        int a4)
{
  int result; // eax
  struct CDUINativeHwndHost *v6; // rcx
  UINT v7; // eax
  bool v8; // sf
  struct ILockScreenAppRunningNotifier *v9; // [rsp+40h] [rbp+8h] BYREF
  struct CDUINativeHwndHost *v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  *((_BYTE *)this + 408) = 0;
  result = CDUINativeHwndHost::Create((__int64)this, (__int64)a2, a3, a4, (HINSTANCE)&_ImageBase, &v10);
  if ( result >= 0 )
  {
    v6 = v10;
    *((_QWORD *)this + 10) = v10;
    *((_QWORD *)v6 + 6) = this;
    *((_QWORD *)this + 12) = DirectUI::NativeHWNDHost::GetHWND(v6);
    v7 = RegisterWindowMessageW(L"SHELLHOOK");
    *((_DWORD *)this + 5) = v7;
    if ( v7 )
      goto LABEL_11;
    result = GetLastError();
    v8 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v8 = result < 0;
    }
    if ( !v8 )
    {
LABEL_11:
      if ( RegisterShellHookWindow(*((HWND *)this + 12)) )
      {
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)this + 54);
        return Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
                 (CPrivacyUIController **)this + 54,
                 (HWND *)this + 12,
                 &v9);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
