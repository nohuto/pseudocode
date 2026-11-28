/*
 * XREFs of ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18056D1B0
 * Callers:
 *     _lambda_075660a63cf684b5fb6f180c11728ebc_::operator() @ 0x1801332EC (_lambda_075660a63cf684b5fb6f180c11728ebc_--operator().c)
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x18056C8D4 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x18056C164 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 */

void __fastcall Wallpaper2::RecreateDevice(HWND *this)
{
  HWND v2; // rax

  Wallpaper2::DiscardDevice((Wallpaper2 *)this);
  Wallpaper2::CreateDevice((Wallpaper2 *)this);
  v2 = this[9];
  if ( *((_BYTE *)v2 + 40) )
  {
    *((_BYTE *)v2 + 88) = 1;
    PostMessageW(this[12], 0x466u, 0LL, 0LL);
  }
}
