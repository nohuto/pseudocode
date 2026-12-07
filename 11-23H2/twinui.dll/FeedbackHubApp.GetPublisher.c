/*
 * XREFs of ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z
 */

__int64 __fastcall FeedbackHubApp::GetPublisher(HSTRING *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString((FeedbackHubApp *)this, this + 7, a2);
}
