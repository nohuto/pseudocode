/*
 * XREFs of ?LastErrorFromCreateFile_@FileExplorerTelemetry@@QEAAXPEBGJ0@Z @ 0x18029AEB4
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180056314 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180297EBC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 */

void __fastcall FileExplorerTelemetry::LastErrorFromCreateFile_(
        FileExplorerTelemetry *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4)
{
  _DWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = (__int64)this;
  v7 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   (__int64)this,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    v10 = 0x1000000LL;
    v11 = (__int64)a4;
    LODWORD(v13) = a3;
    v12 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v7,
      (unsigned __int8 *)dword_1807531AC,
      v8,
      v9,
      (const WCHAR **)&v12,
      (__int64)&v13,
      (const WCHAR **)&v11,
      (__int64)&v10);
  }
}
