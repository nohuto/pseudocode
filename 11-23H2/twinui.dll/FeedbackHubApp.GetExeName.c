/*
 * XREFs of ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z
 */

__int64 __fastcall FeedbackHubApp::GetExeName(HSTRING *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString((FeedbackHubApp *)this, this + 6, a2);
}
