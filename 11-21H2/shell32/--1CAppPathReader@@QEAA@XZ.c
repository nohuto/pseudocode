/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x180013364
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180013290 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180076544 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2 @ 0x180150AEA (_CShellExecute--_InitCommandExec_--_1_--dtor$2.c)
 *     __EvaluateRelative_::_1_::dtor$0 @ 0x180150DBB (__EvaluateRelative_--_1_--dtor$0.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180215BA4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     _CShellExecute::TryRemapFileToRegisteredProgram_::_1_::dtor$0 @ 0x180215CC0 (_CShellExecute--TryRemapFileToRegisteredProgram_--_1_--dtor$0.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1 @ 0x18026FB43 (_CAssocShellVerbElement--WantsSkipCloudDownload_--_1_--dtor$1.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180270634 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2 @ 0x180270A88 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$2.c)
 *     App_IsLFNAware @ 0x1802BFCA8 (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803CE40C (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x1803CE4A3 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803CE6C8 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x1803CEA2F (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1804B67D4 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x1804B6AE0 (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
