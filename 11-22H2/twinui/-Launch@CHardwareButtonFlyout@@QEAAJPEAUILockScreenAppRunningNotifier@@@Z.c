/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EE2E4
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DA60C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803ECEC8 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x1803ED788 (-Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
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
  __int64 v9; // rdx
  __int64 v10; // r8
  struct ILockScreenAppRunningNotifier *v11; // [rsp+40h] [rbp+8h] BYREF
  struct CDUINativeHwndHost *v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  *((_BYTE *)this + 400) = 0;
  result = CDUINativeHwndHost::Create((__int64)this, (__int64)a2, a3, a4, (HINSTANCE)&_ImageBase, &v12);
  if ( result >= 0 )
  {
    v6 = v12;
    *((_QWORD *)this + 9) = v12;
    *((_QWORD *)v6 + 6) = this;
    *((_QWORD *)this + 11) = DirectUI::NativeHWNDHost::GetHWND(v6);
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
      if ( RegisterShellHookWindow(*((HWND *)this + 11)) )
      {
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 53, v9, v10);
        return Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
                 (CPrivacyUIController **)this + 53,
                 (HWND *)this + 11,
                 &v11);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
