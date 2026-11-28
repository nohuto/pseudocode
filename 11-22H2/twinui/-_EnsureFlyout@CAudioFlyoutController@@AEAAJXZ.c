/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DA60C
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x1803D9BE0 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DA42C (-_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803DA6F0 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ECFB0 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EE2E4 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  unsigned int v2; // edi
  CHardwareButtonFlyout *v3; // rax
  struct ILockScreenAppRunningNotifier *v4; // rdx
  struct tagRECT v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 19) )
  {
    return 0;
  }
  else if ( *((_DWORD *)this + 42) )
  {
    CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
    v2 = -2147024882;
    v3 = (CHardwareButtonFlyout *)operator new(0x1C0uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v6.left = v3;
    if ( v3 )
      v3 = CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
    *((_QWORD *)this + 19) = v3;
    if ( v3 )
    {
      v2 = 0;
      CHardwareButtonFlyout::Launch(v3, v4);
      if ( (int)CAudioFlyoutController::_GetDisplayRect(this, &v6) >= 0 )
        *(struct tagRECT *)(*((_QWORD *)this + 19) + 372LL) = v6;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
