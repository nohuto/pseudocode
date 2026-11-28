/*
 * XREFs of ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801B54D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B51E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAAX_NW.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180249F28 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::SetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        HSTRING a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  MicrosoftTelemetryAssertTriggeredNoArgs();
  return 0LL;
}
