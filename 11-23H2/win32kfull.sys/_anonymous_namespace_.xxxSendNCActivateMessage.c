/*
 * XREFs of _anonymous_namespace_::xxxSendNCActivateMessage
 * Callers:
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 */

bool __fastcall anonymous_namespace_::xxxSendNCActivateMessage(struct tagWND *a1, __int64 a2)
{
  const struct tagWND *TopLevelWindow; // rbx
  bool v4; // di
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  TopLevelWindow = a1;
  v4 = 1;
  if ( !(_WORD)a2 || !(unsigned int)CoreWindowProp::IsComponent(a1) )
  {
    return xxxSendMessage(TopLevelWindow, 134LL, a2) != 0;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(TopLevelWindow);
  if ( TopLevelHostForComponent )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)TopLevelHostForComponent);
  }
  if ( TopLevelWindow && gpqForegroundPrev && *(const struct tagWND **)(gpqForegroundPrev + 136LL) != TopLevelWindow )
  {
    v10 = 0LL;
    v11 = 0LL;
    ThreadLockAlways((__int64)TopLevelWindow, (__int64)&v10);
    v4 = (unsigned int)xxxSendNotifyMessage(TopLevelWindow, 134LL, a2, 0LL, 1) != 0;
    ThreadUnlock1(v8, v7, v9);
  }
  return v4;
}
