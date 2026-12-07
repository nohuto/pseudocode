/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ
 * Callees:
 *     ??0CHardwareButtonFlyout@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  unsigned int v2; // edi
  CHardwareButtonFlyout *v3; // rax
  struct ILockScreenAppRunningNotifier *v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 19) )
  {
    return 0;
  }
  else if ( *((_DWORD *)this + 42) )
  {
    CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
    v2 = -2147024882;
    v3 = (CHardwareButtonFlyout *)operator new(0x1C0uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v8.left = v3;
    if ( v3 )
    {
      v3 = CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
    }
    *((_QWORD *)this + 19) = v3;
    if ( v3 )
    {
      v2 = 0;
      CHardwareButtonFlyout::Launch(v3, v4, v5, v6);
      if ( (int)CAudioFlyoutController::_GetDisplayRect((IUnknown **)this, &v8) >= 0 )
      {
        *(struct tagRECT *)(*((_QWORD *)this + 19) + 372LL) = v8;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
