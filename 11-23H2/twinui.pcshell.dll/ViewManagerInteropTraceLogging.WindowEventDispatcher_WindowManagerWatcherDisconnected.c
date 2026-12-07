/*
 * XREFs of ?WindowEventDispatcher_WindowManagerWatcherDisconnected@ViewManagerInteropTraceLogging@@SAXXZ
 * Callers:
 *     _lambda_420994182feb68798a6ba33cec143f0f_::operator()
 *     _lambda_71ff6fbdffe959cf5c08784a2795046e_::operator()
 *     _lambda_99fecce93f01391543c16575634a6bf3_::operator()
 *     _lambda_aec0846700b42ca4e39c995f67d0b5b9_::operator()
 * Callees:
 *     ?get@?$static_lazy@VViewManagerInteropLogging@@@details@wil@@QEAAPEAVViewManagerInteropLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowManagerWatcherDisconnected(__int64 a1)
{
  _DWORD *v1; // rcx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<ViewManagerInteropLogging>::get(
                   a1,
                   _lambda_24753d83db9805a1b3cb729875e7abb0_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_1808595D9, 0LL, 0LL, 2u, &v2);
  }
}
