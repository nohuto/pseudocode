/*
 * XREFs of ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18011B31C
 * Callers:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180156F88 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017ED40 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180193C2C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CD208 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802A8E40 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B3BE0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4110 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x18011B3BC (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  const char *v3; // r9
  unsigned __int16 *i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  for ( i = (unsigned __int16 *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned __int16 *)(a1 + 94) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v3);
    v7 = 0LL;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::GetValueByInitType(a1, *i, &v7) )
      break;
  }
  _Mtx_unlock(v2);
  return v7;
}
