/*
 * XREFs of ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18015A748
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180612D9C (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     NotifyDesktopStickerEditor$_InitCoro$2 @ 0x180159DF8 (NotifyDesktopStickerEditor$_InitCoro$2.c)
 */

char __fastcall NotifyDesktopStickerEditor(__int64 a1)
{
  char *v2; // rax
  _DWORD v4[138]; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v5[8]; // [rsp+248h] [rbp-20h] BYREF

  v2 = (char *)operator new(0x21AuLL);
  v4[0] = 0;
  NotifyDesktopStickerEditor__InitCoro_2(v5, v4, v2, a1);
  return v5[0];
}
