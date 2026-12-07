/*
 * XREFs of ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     NtUserMinMaximize
 *     xxxCreateWindowEx
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 */

void __fastcall xxxMinMaximize(__int64 a1, unsigned int a2, int a3)
{
  __int128 v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  int v5; // [rsp+38h] [rbp-30h]
  char v6; // [rsp+3Ch] [rbp-2Ch]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v4 = 0LL;
  v3 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  xxxMinMaximizeEx(a1, a2, a3, (__int64)&v3);
}
