/*
 * XREFs of ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18010A820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetPublisher(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 56), a2);
}
