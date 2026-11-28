/*
 * XREFs of ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BFC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800BA2F4 (-GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BCB38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::get_IsApplicable(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = 0;
  CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v6, v5);
  if ( CursorColor )
  {
    *a2 = CompareStringOrdinal(L"Custom", -1, (LPCWCH)CursorColor, -1, 1) == 2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x653,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
