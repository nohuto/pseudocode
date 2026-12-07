/*
 * XREFs of ??4MeetAndChatFallbackContent@Shell@Internal@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::GetFallbackContentAsync$_ResumeCoro$1
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 */

volatile signed __int32 **__fastcall winrt::Windows::Internal::Shell::MeetAndChatFallbackContent::operator=(
        volatile signed __int32 **a1,
        winrt::impl **a2)
{
  winrt::hstring::operator=(a1, a2);
  winrt::hstring::operator=(a1 + 1, a2 + 1);
  winrt::hstring::operator=(a1 + 2, a2 + 2);
  winrt::hstring::operator=(a1 + 3, a2 + 3);
  return a1;
}
