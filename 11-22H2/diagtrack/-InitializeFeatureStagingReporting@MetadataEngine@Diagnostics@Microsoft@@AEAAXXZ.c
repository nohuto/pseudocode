/*
 * XREFs of ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DCBEC
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DC2E0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800F9410 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     ??1?$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U?$interface_release@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@@@@utl@@QEAA@XZ @ 0x18015A1BC (--1-$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U-$interface_rel.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x1801DBA00 (--$ActivateInstance@UIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@Window.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@@QEAA_NXZ @ 0x1801DD638 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  int v1; // eax
  int v2; // ebx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::GetImpl'::`2'::impl) )
  {
    v8 = 0LL;
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
      0x4Du,
      0x4Cu);
    v1 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsLogger>(
           v10,
           &v8);
    v2 = v1;
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x107,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        (const char *)(unsigned int)v1);
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 18LL) )
    {
      v7 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v3,
        (int)&unk_1803E9255,
        v4,
        v5,
        (__int64)&v7);
    }
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x111,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v6);
    }
    utl::unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>::~unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>(&v8);
  }
}
