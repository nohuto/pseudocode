/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x18000DBA4
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18000BC00 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18000D170 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18007D414 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x18008B924 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x1801856D2 (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 *     __EvaluateRelative_::_1_::dtor$0 @ 0x180185732 (__EvaluateRelative_--_1_--dtor$0.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2 @ 0x180185E06 (_CShellExecute--_InitCommandExec_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B2F4C (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1 @ 0x1802B31AC (_CAssocShellVerbElement--WantsSkipCloudDownload_--_1_--dtor$1.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B94 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2 @ 0x1802B3FE8 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$2.c)
 *     App_IsLFNAware @ 0x18031876C (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x18044E5AC (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x18044E643 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044E658 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x18044E9BE (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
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
