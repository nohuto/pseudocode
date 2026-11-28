/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180081D28
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x180081BA0 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x180226CA8 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180226E18 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001E9D8 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180080DC4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wi.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x165C099u,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           (__int64)&v9,
           v6,
           3u);
}
