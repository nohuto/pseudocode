/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180007310
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18000715C (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800078BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x180007B0C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall IsExplorerSharedPCMode(__int64 a1, __int64 a2)
{
  char v2; // bl
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    a2);
  if ( (unsigned int)GetSharedModeType() == 1 )
    return 1;
  v2 = 0;
  v6 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     0x100u,
                     &v6);
  v4 = v6;
  if ( BOOLWithREGSAM < 0 )
    v4 = 0;
  if ( v4 )
    return 1;
  return v2;
}
