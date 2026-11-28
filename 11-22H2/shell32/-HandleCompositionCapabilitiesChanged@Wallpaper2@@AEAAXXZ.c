/*
 * XREFs of ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x1806000D8
 * Callers:
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator() @ 0x18014EA44 (_lambda_034adcb0546cc357e2952f5051c98dc4_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x180082F28 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800C2C3C (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1805C62DC (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1805FE1E0 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18060237C (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 */

void __fastcall Wallpaper2::HandleCompositionCapabilitiesChanged(Wallpaper2 *this)
{
  char v2; // si
  char IsSupported; // di
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 9) + 48LL);
  IsSupported = Wallpaper2::IsSupported(this);
  v5 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   v4,
                   (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 4u )
  {
    v8 = IsSupported;
    v9 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (__int64)v5,
      byte_18075FCD0,
      v6,
      v7,
      (__int64)&v9,
      (__int64)&v8);
  }
  if ( v2 )
  {
    if ( !IsSupported )
      Wallpaper2::DiscardDevice(this);
  }
  else if ( IsSupported )
  {
    Wallpaper2::RecreateDevice(this);
  }
}
