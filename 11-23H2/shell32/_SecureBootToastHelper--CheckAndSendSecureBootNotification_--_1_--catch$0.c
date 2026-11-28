/*
 * XREFs of _SecureBootToastHelper::CheckAndSendSecureBootNotification_::_1_::catch$0 @ 0x1801876A9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SecureBootToastHelper::CheckAndSendSecureBootNotification_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x25,
    (unsigned int)"shell\\shell32\\unicpp\\SecureBootToastHelper.h",
    a4);
  return 0LL;
}
