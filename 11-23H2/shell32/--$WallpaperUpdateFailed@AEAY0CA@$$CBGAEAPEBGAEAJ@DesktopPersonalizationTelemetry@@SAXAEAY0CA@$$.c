/*
 * XREFs of ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x18060928C
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F250 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x1800BB3B8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180609320 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 *v5; // rax
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a1;
  v5 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(
         a1,
         (void (__cdecl *)())_lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      LODWORD(v10) = *a3;
      v11 = *a2;
      v9[0] = (__int64)L"CDesktopWallpaper::SetWallpaper";
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                     v7,
                     (int)&dword_1807604CE,
                     (__int64)v9,
                     (__int64)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v5;
}
