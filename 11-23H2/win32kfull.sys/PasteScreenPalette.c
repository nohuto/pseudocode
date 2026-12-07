/*
 * XREFs of ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     CreateScreenPalette
 */

void __fastcall PasteScreenPalette(struct tagWINDOWSTATION *a1)
{
  void *v2; // [rsp+48h] [rbp+10h] BYREF
  void *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v2 = 0LL;
  if ( (int)CreateScreenPalette(*(_QWORD *)(gpDispInfo + 56LL), &v3, (__int64 *)&v2) >= 0 )
  {
    InternalSetClipboardData(a1, 9u, v2, 0, 1);
    GreSetPaletteOwner((__int64)v2, 0LL);
    Win32FreePool(v3);
  }
}
