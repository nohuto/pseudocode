/*
 * XREFs of ?DoStackCaptureDirect@@YAXJI@Z
 * Callers:
 *     ?Update@CBitmapSource@@AEAAJPEAUHICON__@@@Z
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 */

void __fastcall DoStackCaptureDirect(int a1, int a2)
{
  PVOID retaddr; // [rsp+0h] [rbp+0h]

  DoStackCapture(a1, a2, retaddr);
}
