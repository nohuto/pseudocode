/*
 * XREFs of ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     NtUserSetWindowPos
 *     xxxSetWindowPosAndBand
 * Callees:
 *     _GetProp
 */

char __fastcall IsWindowGhosted(const struct tagWND *a1)
{
  char v2; // bl

  if ( **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) == *(_WORD *)(gpsi + 900LL) )
  {
    return 0;
  }
  v2 = 1;
  if ( !GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 900LL), 1u)
    && !GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 1378LL), 1u) )
  {
    return 0;
  }
  return v2;
}
