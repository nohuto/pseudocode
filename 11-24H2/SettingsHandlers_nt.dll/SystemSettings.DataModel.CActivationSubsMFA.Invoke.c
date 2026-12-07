/*
 * XREFs of ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::Invoke(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        HWND a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int AADtoken; // ebx
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  AADtoken = SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(this, a2, v6, v7);
  v10 = SettingsHandlersLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
  {
    v16 = 0x2000000LL;
    v15 = AADtoken;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v11,
      byte_18039FABC,
      v12,
      v13,
      (__int64)&v15,
      (__int64)&v16);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(AADtoken);
  return AADtoken;
}
