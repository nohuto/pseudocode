/*
 * XREFs of ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 * Callers:
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?get@?$static_lazy@VControlCenterLogging@@@details@wil@@QEAAPEAVControlCenterLogging@@P6AXXZ@Z
 */

int __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
        int *a1,
        int *a2,
        int *a3,
        POINT *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v11; // rax
  __int64 v12; // r9
  _DWORD *v13; // rcx
  int v14; // xmm1_4
  int v15; // xmm0_4
  int v16; // xmm1_4
  LONG x; // [rsp+40h] [rbp-18h] BYREF
  int v19; // [rsp+44h] [rbp-14h] BYREF
  int v20; // [rsp+48h] [rbp-10h] BYREF
  _DWORD v21[3]; // [rsp+4Ch] [rbp-Ch] BYREF

  v11 = wil::details::static_lazy<ControlCenterLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_7497dc87b220aaed4d14ef0ec7d62e5e_::_lambda_invoker_cdecl_);
  v13 = (_DWORD *)v11[1];
  if ( *v13 > 5u )
  {
    v14 = *a3;
    x = a4->x;
    v15 = *a2;
    v19 = v14;
    v16 = *a1;
    v20 = v15;
    v21[0] = v16;
    LODWORD(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v13,
                     byte_180848BED,
                     0LL,
                     v12,
                     (__int64)v21,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&x);
  }
  return (int)v11;
}
