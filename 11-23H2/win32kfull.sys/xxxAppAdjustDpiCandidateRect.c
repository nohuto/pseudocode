/*
 * XREFs of xxxAppAdjustDpiCandidateRect
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 *     NtUserUpdateLayeredWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     xxxSendMessage
 */

__int64 __fastcall xxxAppAdjustDpiCandidateRect(struct tagWND *a1, __int64 a2, RECT *a3, struct tagRECT *a4)
{
  unsigned int v6; // ebx
  const struct tagWND *v7; // rcx
  unsigned int v8; // r9d
  unsigned __int64 *v9; // r10
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    if ( !HasMaximizedState(v7) )
    {
      LODWORD(v11) = a3->right - a3->left;
      DWORD1(v11) = a3->bottom - a3->top;
      if ( xxxSendMessage(v9, 0x2E4u, v8, &v11) )
      {
        v6 = 1;
        a4->top = a3->top;
        a4->left = a3->left;
        a4->right = v11 + a3->left;
        a4->bottom = DWORD1(v11) + a3->top;
      }
    }
  }
  return v6;
}
