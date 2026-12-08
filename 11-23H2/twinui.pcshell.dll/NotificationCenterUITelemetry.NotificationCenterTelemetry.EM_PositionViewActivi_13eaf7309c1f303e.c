/*
 * XREFs of ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?get@?$static_lazy@VNotificationCenterLogging@@@details@wil@@QEAAPEAVNotificationCenterLogging@@P6AXXZ@Z
 */

int __fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 *v10; // rax
  __int64 v11; // r9
  _DWORD *v12; // rcx
  int v13; // xmm1_4
  int v14; // xmm0_4
  int v15; // xmm1_4
  int v17; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+44h] [rbp-14h] BYREF
  int v19; // [rsp+48h] [rbp-10h] BYREF
  _DWORD v20[3]; // [rsp+4Ch] [rbp-Ch] BYREF

  v10 = wil::details::static_lazy<NotificationCenterLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_f4c52185d8a4a8e42bb1421645a7adf9_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v10[1];
  if ( *v12 > 5u )
  {
    v13 = *a3;
    v17 = *a4;
    v14 = *a2;
    v18 = v13;
    v15 = *a1;
    v19 = v14;
    v20[0] = v15;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v12,
                     byte_180848BED,
                     0LL,
                     v11,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17);
  }
  return (int)v10;
}
