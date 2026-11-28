/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x18010ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UEAA@XZ @ 0x18010AC12 (--1FeedbackHubApp@@UEAA@XZ.c)
 */

HSTRING *__fastcall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
