/*
 * XREFs of ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 * Callers:
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     xxxDoScrollMenu
 *     xxxEndScroll
 *     xxxSBTrackInit
 *     xxxSBWndProc
 *     xxxTrackBox
 * Callees:
 *     xxxSendMessage
 *     xxxWindowEvent
 */

void __fastcall xxxDoScroll(struct tagWND *a1, struct tagWND *a2, unsigned __int16 a3, unsigned __int16 a4, int a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  ThreadLock((__int64)a2, (__int64)&v11);
  xxxSendMessage(a2, (unsigned int)(a5 != 0) + 276, a3 | (a4 << 16));
  xxxWindowEvent(0x800Eu, a2, (a5 != 0) - 6, 0, 1);
  ThreadUnlock1(v9, v8, v10);
}
