/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x18010A620
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UEAA@XZ @ 0x18010A592 (--1FeedbackHubApp@@UEAA@XZ.c)
 */

HSTRING *__fastcall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
