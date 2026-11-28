/*
 * XREFs of ?get@?$weak_ref@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ @ 0x1801497CC
 * Callers:
 *     ??1?$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ @ 0x180146F18 (--1-$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@-$ab.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>::get(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>,
      &v5);
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
