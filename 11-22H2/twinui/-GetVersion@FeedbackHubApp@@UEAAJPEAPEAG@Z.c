/*
 * XREFs of ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18025C8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetVersion(HSTRING *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString((FeedbackHubApp *)this, this + 5, a2);
}
