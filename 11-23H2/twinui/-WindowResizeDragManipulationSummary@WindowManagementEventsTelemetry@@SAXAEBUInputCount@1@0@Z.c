/*
 * XREFs of ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z @ 0x1803E27EC
 * Callers:
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E26A8 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444@Z @ 0x1803E24BC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@-$_.c)
 *     ?get@?$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEventsTelemetry@@P6AXXZ@Z @ 0x1803E29F8 (-get@-$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEvent.c)
 */

void __fastcall WindowManagementEventsTelemetry::WindowResizeDragManipulationSummary(
        const struct WindowManagementEventsTelemetry::InputCount *a1,
        const struct WindowManagementEventsTelemetry::InputCount *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+90h] [rbp+27h] BYREF
  int v9; // [rsp+94h] [rbp+2Bh] BYREF
  int v10; // [rsp+98h] [rbp+2Fh] BYREF
  int v11; // [rsp+9Ch] [rbp+33h] BYREF
  int v12; // [rsp+A0h] [rbp+37h] BYREF
  int v13; // [rsp+A4h] [rbp+3Bh] BYREF
  int v14; // [rsp+A8h] [rbp+3Fh] BYREF
  int v15; // [rsp+ACh] [rbp+43h] BYREF
  int v16; // [rsp+B0h] [rbp+47h] BYREF
  int v17; // [rsp+B4h] [rbp+4Bh] BYREF
  __int64 v18; // [rsp+B8h] [rbp+4Fh] BYREF
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  int v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = *(_DWORD **)(wil::details::static_lazy<WindowManagementEventsTelemetry>::get(
                      a1,
                      _lambda_92045078af562f45c5bec7cf0519a8cb_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 4u )
  {
    if ( tlgKeywordOn((__int64)v4, 0x400000000000LL) )
    {
      v19 = *((_DWORD *)a1 + 5);
      v20 = *((_DWORD *)a1 + 4);
      v8 = *((_DWORD *)a1 + 3);
      v9 = *((_DWORD *)a1 + 2);
      v10 = *((_DWORD *)a1 + 1);
      v11 = *(_DWORD *)a1;
      v12 = *((_DWORD *)a2 + 5);
      v13 = *((_DWORD *)a2 + 4);
      v14 = *((_DWORD *)a2 + 3);
      v15 = *((_DWORD *)a2 + 2);
      v16 = *((_DWORD *)a2 + 1);
      v17 = *(_DWORD *)a2;
      v18 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        byte_1804C1879,
        v6,
        v7,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v20,
        (__int64)&v19);
    }
  }
}
