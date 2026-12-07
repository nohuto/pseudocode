/*
 * XREFs of ClrWF
 * Callers:
 *     xxxCreateWindowEx
 *     xxxFreeWindow
 * Callees:
 *     SetOrClrWF
 */

char __fastcall ClrWF(struct tagWND *a1, unsigned __int16 a2)
{
  return SetOrClrWF(0, a1, a2, 1);
}
