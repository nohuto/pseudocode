/*
 * XREFs of ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800BA2F4
 * Callers:
 *     ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BAFA0 (-GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800BD4CC (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BFC00 (-get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BFC90 (-get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BCB38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *__fastcall SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        __int64 a2)
{
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *result; // rax

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    a2);
  result = qword_1803F6358;
  if ( qword_1803F6358 )
    return (struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)*((_QWORD *)qword_1803F6358 + 1);
  return result;
}
