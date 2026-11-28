/*
 * XREFs of ??1?$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U?$interface_release@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@@@@utl@@QEAA@XZ @ 0x18015A1BC
 * Callers:
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x1801048BC (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DCBEC (-InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UtilGetDmaPolicyState@@YAJPEAK@Z @ 0x1802C167C (-UtilGetDmaPolicyState@@YAJPEAK@Z.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C17D0 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     _UtilIsEdu_::_1_::dtor$1 @ 0x1803517D5 (_UtilIsEdu_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting_::_1_::dtor$0 @ 0x18035B8F3 (_Microsoft--Diagnostics--MetadataEngine--InitializeFeatureStagingReporting_--_1_--dtor$0.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$1 @ 0x1803692B1 (_UtilGetFeatureConfigurations_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall utl::unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>::~unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
