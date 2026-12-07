/*
 * XREFs of ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
        _BYTE *a1,
        char *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  char v13; // cl
  char v15; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+51h] [rbp-Fh] BYREF
  char v17; // [rsp+52h] [rbp-Eh] BYREF
  char v18; // [rsp+53h] [rbp-Dh] BYREF
  _BYTE v19[4]; // [rsp+54h] [rbp-Ch] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  v9 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(v9[1], 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v20 = 0x1000000LL;
      v13 = *a5;
      v16 = *a4;
      v17 = *a3;
      v18 = *a2;
      v19[0] = *a1;
      v15 = v13;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v12,
                     byte_180760392,
                     v10,
                     v11,
                     (__int64)v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)&v20);
    }
  }
  return (char)v9;
}
