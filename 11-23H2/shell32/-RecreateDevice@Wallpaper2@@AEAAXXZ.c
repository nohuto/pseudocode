/*
 * XREFs of ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18060197C
 * Callers:
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator() @ 0x18014F3D4 (_lambda_3bcbbe86dd85207384aec5fe6ae5f5db_--operator().c)
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator() @ 0x18014F52C (_lambda_824a4054f8d683351b89e7785b1240a3_--operator().c)
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x1805FF6D8 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1805FD7E0 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 */

void __fastcall Wallpaper2::RecreateDevice(HWND *this)
{
  __int64 v2; // rdx
  HWND v3; // rax

  Wallpaper2::DiscardDevice((Wallpaper2 *)this);
  Wallpaper2::CreateDevice((Wallpaper2 *)this, v2);
  v3 = this[9];
  if ( *((_BYTE *)v3 + 48) )
  {
    *((_BYTE *)v3 + 96) = 1;
    PostMessageW(this[12], 0x466u, 0LL, 0LL);
  }
}
