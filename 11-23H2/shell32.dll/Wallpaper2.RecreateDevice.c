/*
 * XREFs of ?RecreateDevice@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator()
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 */

void __fastcall Wallpaper2::RecreateDevice(HWND *this)
{
  HWND v2; // rax

  Wallpaper2::DiscardDevice((Wallpaper2 *)this);
  Wallpaper2::CreateDevice((Wallpaper2 *)this);
  v2 = this[9];
  if ( *((_BYTE *)v2 + 48) )
  {
    *((_BYTE *)v2 + 96) = 1;
    PostMessageW(this[12], 0x466u, 0LL, 0LL);
  }
}
