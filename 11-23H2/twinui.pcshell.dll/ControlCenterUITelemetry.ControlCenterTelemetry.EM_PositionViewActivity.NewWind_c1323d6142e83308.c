/*
 * XREFs of ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 * Callers:
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?get@?$static_lazy@VControlCenterLogging@@@details@wil@@QEAAPEAVControlCenterLogging@@P6AXXZ@Z
 */

int __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
        int *a1,
        int *a2,
        int *a3,
        POINT *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 *v13; // rax
  __int64 v14; // r9
  _DWORD *v15; // rcx
  int v16; // xmm1_4
  int v17; // xmm0_4
  int v18; // xmm1_4
  LONG x; // [rsp+40h] [rbp-18h] BYREF
  int v21; // [rsp+44h] [rbp-14h] BYREF
  int v22; // [rsp+48h] [rbp-10h] BYREF
  _DWORD v23[3]; // [rsp+4Ch] [rbp-Ch] BYREF

  v13 = wil::details::static_lazy<ControlCenterLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_7497dc87b220aaed4d14ef0ec7d62e5e_::_lambda_invoker_cdecl_);
  v15 = (_DWORD *)v13[1];
  if ( *v15 > 5u )
  {
    v16 = *a3;
    x = a4->x;
    v17 = *a2;
    v21 = v16;
    v18 = *a1;
    v22 = v17;
    v23[0] = v18;
    LODWORD(v13) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v15,
                     byte_180848C29,
                     0LL,
                     v14,
                     (__int64)v23,
                     (__int64)&v22,
                     (__int64)&v21,
                     (__int64)&x);
  }
  return (int)v13;
}
