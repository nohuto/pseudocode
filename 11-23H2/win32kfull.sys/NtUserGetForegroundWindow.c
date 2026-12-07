/*
 * XREFs of NtUserGetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

HWND NtUserGetForegroundWindow(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  HWND v5; // rbx
  const struct tagWND *v6; // rcx
  struct tagTHREADINFO *v7; // rax

  EnterSharedCrit(v1, v0);
  v5 = 0LL;
  v6 = (const struct tagWND *)gpqForeground;
  if ( gpqForeground )
  {
    if ( *(_QWORD *)(gpqForeground + 128LL) )
    {
      v7 = PtiCurrentShared();
      v6 = *(const struct tagWND **)(gpqForeground + 128LL);
      v2 = *((_QWORD *)v6 + 3);
      if ( *((_QWORD *)v7 + 58) == v2 )
      {
        v5 = *(HWND *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v6);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v2, v3, v4);
  return v5;
}
