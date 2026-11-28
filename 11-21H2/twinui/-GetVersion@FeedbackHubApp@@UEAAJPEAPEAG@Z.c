/*
 * XREFs of ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180246A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetVersion(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 40), a2);
}
