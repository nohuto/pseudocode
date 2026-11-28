/*
 * XREFs of ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z @ 0x1805E686C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5470 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18033876C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 */

void __fastcall ShellNewItemMenuTelemetry::ShellNewItemResult_(
        ShellNewItemMenuTelemetry *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  _DWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 *v10; // rdx
  const WCHAR **v11; // rax
  const WCHAR **v12; // [rsp+30h] [rbp-20h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF

  v15 = (__int64)this;
  if ( a2 >= 0 || a2 == -2147023673 || a2 == -2144927744 )
  {
    v7 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     (__int64)this,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v7 <= 5u )
      return;
    v14 = (__int64)a4;
    v10 = (unsigned __int8 *)&dword_18075FAFD;
    v13 = a3;
    v12 = (const WCHAR **)&v14;
    v11 = &v13;
  }
  else
  {
    v7 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     (__int64)this,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v7 <= 2u )
      return;
    v13 = a4;
    v10 = (unsigned __int8 *)&unk_18075FAA2;
    v14 = (__int64)a3;
    v12 = &v13;
    v11 = (const WCHAR **)&v14;
  }
  v15 = 0x1000000LL;
  LODWORD(v16) = a2;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
    (__int64)v7,
    v10,
    v8,
    v9,
    (__int64)&v16,
    v11,
    v12,
    (__int64)&v15);
}
