/*
 * XREFs of ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall xxxNotifyShellOfWindowSwap(struct tagWND *a1, unsigned int **a2)
{
  unsigned __int64 v2; // rdi
  unsigned int *v3; // rbx

  v2 = *(_QWORD *)a1;
  v3 = *a2;
  _PostShellHookMsgWorker(*(unsigned __int16 *)(gpsi + 1378LL), *(_QWORD *)a1, (__int64)*a2, 0LL);
  PostShellHookMessagesEx(0xEu, (__int64)v3, 0LL);
  PostShellHookMessagesEx(0xDu, v2, 0LL);
  xxxCallHook(13LL, v2, v3, 10);
}
