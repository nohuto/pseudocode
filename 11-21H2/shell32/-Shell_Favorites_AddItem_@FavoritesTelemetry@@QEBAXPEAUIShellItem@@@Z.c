/*
 * XREFs of ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1803638C0
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18036413C (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180068948 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x180227054 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18022ABC4 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_AddItem_(FavoritesTelemetry *this, IUnknown *punk)
{
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v9);
    v5 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     v4,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v5 > 5u )
    {
      if ( tlgKeywordOn((__int64)v5, 0x200000000000LL) )
      {
        v8 = (__int64)v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v6,
          (int)&dword_180698756,
          0,
          v7,
          (const WCHAR **)&v8);
      }
    }
  }
}
