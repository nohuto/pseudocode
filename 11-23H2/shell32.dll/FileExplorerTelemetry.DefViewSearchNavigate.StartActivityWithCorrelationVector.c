/*
 * XREFs of ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@6@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@SAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
        FileExplorerTelemetry::DefViewSearchNavigate *this,
        const char *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rbx
  const GUID *v10; // rax
  __int64 v11; // [rsp+50h] [rbp-9h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  __int64 p_value; // [rsp+60h] [rbp+7h] BYREF
  __int64 v14; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  struct _GUID v16; // [rsp+78h] [rbp+1Fh] BYREF
  GUID value; // [rsp+88h] [rbp+2Fh] BYREF

  v16 = 0LL;
  GetItemNamespaceCLSIDFromFolder(a4, &v16);
  value = 0LL;
  FileExplorerTelemetryDesktop::GetBrowserSessionId(a3, &value);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v8 = wil::details::static_lazy<FileExplorerLogging>::get(
         v7,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && tlgKeywordOn(v8[1], 0x400000000000LL) )
  {
    v14 = (__int64)a2;
    v12 = (__int64)&v16;
    p_value = (__int64)&value;
    v15 = 50331648LL;
    LODWORD(v11) = GetCurrentThreadId();
    v10 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      (__int64)v9,
      byte_180757944,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v10,
      (__int64)&v15,
      (__int64)&v11,
      (const char **)&v14,
      &p_value,
      &v12);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
