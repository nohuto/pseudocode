/*
 * XREFs of ?Provider@WinlogonProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x140009410
 * Callers:
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x14003FD6C (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall WinlogonProvider::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<WinlogonProvider>::get(
                                             a1,
                                             _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                                         + 8);
}
