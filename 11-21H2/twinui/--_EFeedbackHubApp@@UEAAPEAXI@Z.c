/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x180245C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UEAA@XZ @ 0x1800E768E (--1FeedbackHubApp@@UEAA@XZ.c)
 */

HSTRING *__fastcall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
