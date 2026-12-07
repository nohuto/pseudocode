/*
 * XREFs of ?Dismissed@?$consume_Windows_UI_Notifications_IToastNotification@UIToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIToastNotification@Notifications@UI@Windows@winrt@@$MP8type@?$abi@UIToastNotification@Notifications@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UToastNotification@Notifications@UI@Windows@winrt@@UToastDismissedEventArgs@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0AEBUIToastNotification@Notifications@UI@Windows@winrt@@X@?$weak_ref@UIToastNotification@Notifications@UI@Windows@winrt@@@winrt@@QEAA@AEBUIToastNotification@Notifications@UI@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall winrt::impl::consume_Windows_UI_Notifications_IToastNotification<winrt::Windows::UI::Notifications::IToastNotification>::Dismissed(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v7; // eax
  __int64 v8; // rbx
  __int64 *result; // rax
  __int64 *v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = a2;
  v5 = *a1;
  v10 = 0LL;
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 **))(*v5)[9])(v5, *a4, &v10);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v8 = (__int64)v10;
  winrt::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>(
    a2,
    a1);
  result = a2;
  a2[1] = v8;
  return result;
}
