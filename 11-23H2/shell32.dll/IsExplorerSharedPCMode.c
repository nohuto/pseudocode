/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall IsExplorerSharedPCMode(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  int BOOLWithREGSAM; // eax
  int v6; // ecx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (unsigned int)GetSharedModeType() == 1 )
  {
    return 1;
  }
  v4 = 0;
  v8 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     256,
                     &v8);
  v6 = v8;
  if ( BOOLWithREGSAM < 0 )
  {
    v6 = 0;
  }
  if ( v6 )
  {
    return 1;
  }
  return v4;
}
