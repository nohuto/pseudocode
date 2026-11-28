/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch$4 @ 0x18030D73E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1384),
                            (void *)0x4B,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                            a4);
  return 0LL;
}
