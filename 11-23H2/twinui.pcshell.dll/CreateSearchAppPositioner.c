/*
 * XREFs of ?CreateSearchAppPositioner@@YA?AV?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@PEAUIServiceProvider@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VSearchBoxOnTaskbarSearchAppPositionerConfig@@AEAPEAUIServiceProvider@@@wil@@YA?AV?$unique_ptr@VSearchBoxOnTaskbarSearchAppPositionerConfig@@U?$default_delete@VSearchBoxOnTaskbarSearchAppPositionerConfig@@@wistd@@@wistd@@AEAPEAUIServiceProvider@@@Z
 *     ??0SearchBoxOnTaskbarSearchAppPositioner@@QEAA@V?$unique_ptr@VISearchAppPositionerConfig@@U?$default_delete@VISearchAppPositionerConfig@@@wistd@@@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CreateSearchAppPositioner(_QWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  int *v5; // r9
  __int64 v6; // r8
  int *v7; // r9
  _QWORD *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  _QWORD *v10; // rdi
  void (__fastcall ***v12)(_QWORD, __int64); // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v12 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SRTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  wil::make_unique_nothrow<SearchBoxOnTaskbarSearchAppPositionerConfig,IServiceProvider * &>(&v12, &v13);
  v8 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = 0LL;
    v10 = SearchBoxOnTaskbarSearchAppPositioner::SearchBoxOnTaskbarSearchAppPositioner(v8, &v12);
  }
  else
  {
    v10 = 0LL;
    v9 = v12;
  }
  if ( v9 )
  {
    (**v9)(v9, 1LL);
  }
  *a1 = v10;
  return a1;
}
