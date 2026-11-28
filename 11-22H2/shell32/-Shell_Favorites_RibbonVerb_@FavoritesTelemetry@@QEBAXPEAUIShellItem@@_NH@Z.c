/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1803EA784
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E8ADC (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18036DB34 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x180370484 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1803E865C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *punk,
        unsigned __int8 a3,
        int a4)
{
  int v5; // ebp
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+40h] [rbp-238h] BYREF
  int v14; // [rsp+44h] [rbp-234h] BYREF
  __int64 v15; // [rsp+48h] [rbp-230h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-228h] BYREF

  v5 = a3;
  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v16);
    v9 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     v8,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u )
    {
      if ( tlgKeywordOn((__int64)v9, 0x200000000000LL) )
      {
        v13 = a4;
        v15 = (__int64)v16;
        v14 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v10,
          (unsigned __int8 *)dword_1807586F2,
          v11,
          v12,
          (const WCHAR **)&v15,
          (__int64)&v14,
          (__int64)&v13);
      }
    }
  }
}
