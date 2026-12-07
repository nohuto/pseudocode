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

__int64 __fastcall xxxAppAdjustDpiCandidateRect(struct tagWND *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  const struct tagWND *v7; // rcx
  unsigned int v8; // r9d
  __int64 v9; // r10
  int v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+24h] [rbp-14h]

  v6 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    if ( !HasMaximizedState(v7) )
    {
      v11 = a3[2] - *a3;
      v12 = a3[3] - a3[1];
      if ( xxxSendMessage(v9, 740LL, v8) )
      {
        v6 = 1;
        a4[1] = a3[1];
        *a4 = *a3;
        a4[2] = v11 + *a3;
        a4[3] = v12 + a3[1];
      }
    }
  }
  return v6;
}
