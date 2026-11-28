/*
 * XREFs of ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18012AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B6D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenBackground3::HandleNotification(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // r8d

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    a2);
  if ( !v2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802DA8F8,
      v4);
}
