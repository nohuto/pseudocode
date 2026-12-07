/*
 * XREFs of ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(
        DesktopPersonalizationTelemetry *this,
        const unsigned __int16 *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = (__int64)this;
  v3 = (_DWORD *)wil::details::static_lazy<DesktopPersonalizationLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x400000000000LL) )
    {
      v6 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v4,
        (unsigned __int8 *)dword_1807606A4,
        0LL,
        v5,
        (const WCHAR **)&v6);
    }
  }
}
