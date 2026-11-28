/*
 * XREFs of ??$DisableSpotlightConsidered@AEA_NAEA_N_N_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N0$$QEA_N10@Z @ 0x180609980
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180611BF0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x180082F28 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180609E1C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6.c)
 */

char __fastcall DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool,bool,bool &>(
        _BYTE *a1,
        char *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 *v9; // rax
  int v10; // r8d
  int v11; // r9d
  int v12; // r10d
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
                     (unsigned int)&unk_18075FE6D,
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
