/*
 * XREFs of ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x18056C8D4
 * Callers:
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::operator() @ 0x1801334A4 (_lambda_2cadb98d77a304b57e5f073df1933b52_--operator().c)
 * Callees:
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800527CC (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ??$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z @ 0x180132D48 (--$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x18056C164 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18056D1B0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 */

void __fastcall Wallpaper2::HandleCompositionCapabilitiesChanged(Wallpaper2 *this)
{
  char v2; // bl
  char v3; // si
  char IsSupported; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_BYTE *)(*((_QWORD *)this + 9) + 40LL);
  v2 = v5;
  IsSupported = Wallpaper2::IsSupported(this);
  v3 = IsSupported;
  DesktopWallpaperTelemetry::CompositionCapabilitiesChanged<bool const &,bool const &>(&v5, &IsSupported);
  if ( v2 )
  {
    if ( !v3 )
      Wallpaper2::DiscardDevice(this);
  }
  else if ( v3 )
  {
    Wallpaper2::RecreateDevice(this);
  }
}
