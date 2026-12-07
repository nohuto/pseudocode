/*
 * XREFs of SetWF
 * Callers:
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     SetOrClrWF
 */

char __fastcall SetWF(struct tagWND *a1, unsigned __int16 a2)
{
  return SetOrClrWF(1, a1, a2, 1);
}
