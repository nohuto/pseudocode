/*
 * XREFs of ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callees:
 *     xxxSendMessage
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSendDpiChangedMessageToTopLevelWindow(struct tagWND *a1, struct tagRECT *a2)
{
  __int64 v3; // r8
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  ThreadLockAlways((__int64)a1, (__int64)&v9);
  v3 = *((_QWORD *)a1 + 5);
  v4 = (*(_DWORD *)(v3 + 288) >> 8) & 0x1FF;
  if ( !v4 )
  {
    v4 = *(_WORD *)(v3 + 284);
  }
  xxxSendMessage(a1, 736LL, v4 | (unsigned __int64)(v4 << 16));
  xxxSetWindowPos(a1, 0, 0, 55);
  ThreadUnlock1(v6, v5, v7);
  return 1LL;
}
