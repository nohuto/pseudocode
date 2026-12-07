/*
 * XREFs of ?OemAppLoaded_@PenWorkspaceBrokerTelemetry@@QEAAXPEBG@Z
 * Callers:
 *     ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?get@?$static_lazy@VPenWorkspaceBrokerLogging@@@details@wil@@QEAAPEAVPenWorkspaceBrokerLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall PenWorkspaceBrokerTelemetry::OemAppLoaded_(
        PenWorkspaceBrokerTelemetry *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rbx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r9
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = (__int64)this;
  v3 = wil::details::static_lazy<PenWorkspaceBrokerLogging>::get(
         (__int64)this,
         (void (__cdecl *)())_lambda_70bc263229c7881e4aa0a680059fb776_::_lambda_invoker_cdecl_);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    if ( tlgKeywordOn(v3[1], 0x400000000000LL) )
    {
      v7 = (__int64)SQM::CensorAppID(a2, v5);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v4,
        (unsigned __int8 *)dword_180857020,
        0LL,
        v6,
        (const WCHAR **)&v7);
    }
  }
}
