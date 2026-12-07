/*
 * XREFs of ?RequestNotificationPinConsentAsync@@YA?AU?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@Z
 * Callers:
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     RequestNotificationPinConsentAsync$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall RequestNotificationPinConsentAsync(
        winrt::Windows::Foundation::IUnknown *a1,
        __int64 a2)
{
  void *v4; // rax
  int v6; // [rsp+2F0h] [rbp+8h] BYREF

  v4 = operator new(697LL);
  v6 = 0;
  RequestNotificationPinConsentAsync__InitCoro_2(&v6, (__int64)v4 + 112, a1, a2);
  return a1;
}
