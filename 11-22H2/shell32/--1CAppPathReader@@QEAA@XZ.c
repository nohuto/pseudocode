/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180028FDC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18002A550 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800B0700 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800BDDEC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     __EvaluateRelative_::_1_::dtor$0 @ 0x180186D82 (__EvaluateRelative_--_1_--dtor$0.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x180187335 (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2 @ 0x180187AAF (_CShellExecute--_InitCommandExec_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B30EC (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1 @ 0x1802B334C (_CAssocShellVerbElement--WantsSkipCloudDownload_--_1_--dtor$1.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3D34 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2 @ 0x1802B4188 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$2.c)
 *     App_IsLFNAware @ 0x180318F5C (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x18044EDCC (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x18044EE63 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044EE78 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x18044F1DE (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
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
