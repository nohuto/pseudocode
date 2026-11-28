/*
 * XREFs of ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z @ 0x1801A9D04
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3B30 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180134DC4 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

__int64 (*wil::SetResultFromCaughtExceptionCallback())(void)
{
  __int64 (*result)(void); // rax
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[168]; // [rsp+20h] [rbp-A8h] BYREF

  result = wil::g_pfnResultFromCaughtException;
  if ( wil::g_pfnResultFromCaughtException
    && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
  {
    memset_0(v2, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v2, v1);
  }
  wil::g_pfnResultFromCaughtException = (__int64 (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
  return result;
}
