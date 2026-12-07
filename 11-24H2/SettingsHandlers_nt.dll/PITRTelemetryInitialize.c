/*
 * XREFs of ?PITRTelemetryInitialize@@YAJXZ
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _tlgKeywordOn
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 PITRTelemetryInitialize(void)
{
  int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  if ( dword_18040DD30 )
  {
    return 0LL;
  }
  v1 = TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1803EBBF8);
  if ( v1 >= 0 )
  {
    dword_18040DD30 = 1;
    if ( (unsigned int)dword_1803EBBF8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1803EBBF8, 0x800000000000LL) )
      {
        v4 = 0x80000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)&dword_1803EBBF8,
          byte_1803ABE00,
          v2,
          v3,
          (__int64)&v4);
      }
    }
  }
  return (unsigned int)v1;
}
