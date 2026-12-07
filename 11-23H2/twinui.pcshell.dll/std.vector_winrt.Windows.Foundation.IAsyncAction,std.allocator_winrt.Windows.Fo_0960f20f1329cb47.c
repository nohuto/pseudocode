/*
 * XREFs of ?push_back@?$vector@UIAsyncAction@Foundation@Windows@winrt@@V?$allocator@UIAsyncAction@Foundation@Windows@winrt@@@std@@@std@@QEAAX$$QEAUIAsyncAction@Foundation@Windows@winrt@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::GetFallbackContentAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Emplace_reallocate@UIAsyncAction@Foundation@Windows@winrt@@@?$vector@UIAsyncAction@Foundation@Windows@winrt@@V?$allocator@UIAsyncAction@Foundation@Windows@winrt@@@std@@@std@@QEAAPEAUIAsyncAction@Foundation@Windows@winrt@@QEAU2345@$$QEAU2345@@Z
 */

_QWORD *__fastcall std::vector<winrt::Windows::Foundation::IAsyncAction>::push_back(__int64 **a1, __int64 *a2)
{
  __int64 *v2; // r9
  _QWORD *result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return std::vector<winrt::Windows::Foundation::IAsyncAction>::_Emplace_reallocate<winrt::Windows::Foundation::IAsyncAction>(
             a1,
             a1[1],
             a2);
  }
  result = (_QWORD *)*a2;
  *a2 = 0LL;
  *v2 = (__int64)result;
  ++a1[1];
  return result;
}
