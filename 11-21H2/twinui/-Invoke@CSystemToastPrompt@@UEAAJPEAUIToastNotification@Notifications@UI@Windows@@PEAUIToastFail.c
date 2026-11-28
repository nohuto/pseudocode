/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z @ 0x1802EE0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1802EEEC4 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        HANDLE *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a3)
{
  (*(void (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
    a3,
    (char *)this + 24);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)(this - 3));
  SetEvent(this[2]);
  return 0LL;
}
