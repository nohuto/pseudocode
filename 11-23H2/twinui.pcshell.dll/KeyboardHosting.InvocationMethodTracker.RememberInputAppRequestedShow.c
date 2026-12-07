/*
 * XREFs of ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 * Callers:
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?RememberInputAppRequestedShowInternal@InvocationMethodTracker@KeyboardHosting@@AEAA?AW4InvocationMethod@12@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 */

_QWORD *__fastcall KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(
        PSRWLOCK SRWLock,
        _QWORD *a2,
        char a3,
        int a4,
        char a5)
{
  int v7; // esi
  char *v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShowInternal((__int64)SRWLock, a3, a4, a5);
  AcquireSRWLockExclusive(SRWLock);
  if ( HIDWORD(SRWLock[1].Ptr) == v7 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  else
  {
    HIDWORD(SRWLock[1].Ptr) = v7;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        a2[1] = 3LL;
        *a2 = L"Tap";
      }
      else
      {
        if ( v7 != 2 )
        {
          LODWORD(v9) = v7;
          wil::details::in1diag3::FailFast_UnexpectedMsg(
            retaddr,
            (void *)0x4F,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\invocationmethodtracker.cpp",
            "Unknown Invocation Method: %d",
            v9);
        }
        a2[1] = 6LL;
        *a2 = L"Button";
      }
    }
    else
    {
      a2[1] = 4LL;
      *a2 = L"None";
    }
  }
  ReleaseSRWLockExclusive(SRWLock);
  return a2;
}
