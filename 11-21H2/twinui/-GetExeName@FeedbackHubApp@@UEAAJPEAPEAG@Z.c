/*
 * XREFs of ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1800E7740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetExeName(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 48), a2);
}
