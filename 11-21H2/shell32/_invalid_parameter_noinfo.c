/*
 * XREFs of _invalid_parameter_noinfo @ 0x18010A97A
 * Callers:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180082268 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180082E8C (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180082FA0 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     memcpy_s @ 0x180083970 (memcpy_s.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180084280 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180084D9C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800850D4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180085C20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18009359C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800A8B70 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x1800B3264 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_typ.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z @ 0x1800B335C (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatS.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1800B37E4 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     memcpy_s_0 @ 0x180246AB4 (memcpy_s_0.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x180290630 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 *     memcpy_s_1 @ 0x180302D64 (memcpy_s_1.c)
 *     memmove_s @ 0x1804165D4 (memmove_s.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}
