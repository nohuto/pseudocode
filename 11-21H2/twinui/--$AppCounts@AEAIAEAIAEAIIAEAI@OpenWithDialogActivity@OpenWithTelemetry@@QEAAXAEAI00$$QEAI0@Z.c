/*
 * XREFs of ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x180257178
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x1801756C4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18026EF48 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  const GUID *v13; // r8
  int v14; // ecx
  int v16; // [rsp+50h] [rbp-18h] BYREF
  int v17; // [rsp+54h] [rbp-14h] BYREF
  int v18; // [rsp+58h] [rbp-10h] BYREF
  int v19; // [rsp+5Ch] [rbp-Ch] BYREF
  int v20; // [rsp+70h] [rbp+8h] BYREF

  v10 = wil::details::static_lazy<OpenWithLogging>::get(
          a1,
          _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v10 + 8) > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(*(_QWORD *)(v10 + 8), 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v13 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v20 = *a6;
      v14 = *a5;
      v17 = *a4;
      v18 = *a3;
      v19 = *a2;
      v16 = v14;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v12,
                      byte_1804AE3E2,
                      v13,
                      v11,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v16,
                      (__int64)&v20);
    }
  }
  return v10;
}
