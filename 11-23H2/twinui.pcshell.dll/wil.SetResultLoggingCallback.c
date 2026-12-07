/*
 * XREFs of ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z
 * Callers:
 *     DllMain
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

__int64 (__fastcall *__fastcall wil::SetResultLoggingCallback(__int64 (__fastcall *a1)(_QWORD)))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  const struct wil::FailureInfo *v2; // rdx
  _BYTE v3[168]; // [rsp+20h] [rbp-A8h] BYREF

  result = wil::details::g_pfnLoggingCallback;
  if ( wil::details::g_pfnLoggingCallback && a1 && wil::details::g_pfnLoggingCallback != a1 )
  {
    memset_0(v3, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v3, v2);
  }
  wil::details::g_pfnLoggingCallback = a1;
  return result;
}
