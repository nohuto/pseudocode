/*
 * XREFs of UnlockWndMenuSys
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 */

struct tagWND **__fastcall UnlockWndMenuSys(struct tagWND *a1)
{
  return UnlockWndMenuWorker(a1, 1u);
}
