/*
 * XREFs of ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     NotifyDesktopStickerEditor$_InitCoro$2
 */

char __fastcall NotifyDesktopStickerEditor(__int64 a1)
{
  LPVOID v2; // rax
  __int64 v4[69]; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v5[8]; // [rsp+248h] [rbp-20h] BYREF

  v2 = operator new(0x21AuLL);
  LODWORD(v4[0]) = 0;
  NotifyDesktopStickerEditor__InitCoro_2(v5, v4, (__int64)v2, a1, v4[0]);
  return v5[0];
}
