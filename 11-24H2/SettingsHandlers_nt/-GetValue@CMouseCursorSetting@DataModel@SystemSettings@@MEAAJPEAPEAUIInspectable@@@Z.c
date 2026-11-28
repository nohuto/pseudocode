/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800BA2F4 (-GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BCB38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  struct IInspectable **v2; // rbx
  __int64 v3; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  unsigned int v6; // r8d

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    a2);
  *v2 = 0LL;
  CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v4, v3);
  if ( CursorColor )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)CursorColor, v2, v6);
  else
    return 2147500037LL;
}
