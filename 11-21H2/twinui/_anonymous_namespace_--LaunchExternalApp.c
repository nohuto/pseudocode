/*
 * XREFs of _anonymous_namespace_::LaunchExternalApp @ 0x18022030C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180220748 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022322C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QEA.c)
 */

char anonymous_namespace_::LaunchExternalApp()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\CustomSketchApp",
    (const WCHAR *)L"CustomSketchApp",
    &v1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetImpl'::`2'::impl);
  return 0;
}
