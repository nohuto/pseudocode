/*
 * XREFs of ?HandleNotification@CActivationSubsMFA@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x1800EECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F0710 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_.c)
 */

void __fastcall SystemSettings::DataModel::CActivationSubsMFA::HandleNotification(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // r8d

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    a2);
  if ( !v2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_180351100,
      v4);
}
