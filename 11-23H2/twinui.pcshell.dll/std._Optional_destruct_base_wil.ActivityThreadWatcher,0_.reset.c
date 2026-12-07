/*
 * XREFs of ?reset@?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset(
        wil::details::StoredCallContextInfo *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  if ( *((_BYTE *)this + 72) )
  {
    v2 = (wil::details::StoredCallContextInfo *)((char *)this + 32);
    if ( *((_DWORD *)v2 + 6) )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
    }
    wil::details::StoredCallContextInfo::ClearMessage(this);
    *((_BYTE *)this + 72) = 0;
  }
}
