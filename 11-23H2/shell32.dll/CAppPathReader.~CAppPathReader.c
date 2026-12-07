/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 *     __EvaluateRelative_::_1_::dtor$0
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2
 *     _GetAppDropTarget_::_1_::dtor$0
 *     App_IsLFNAware
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
  {
    RegCloseKey(v3);
  }
  CoTaskMemFree(*((LPVOID *)this + 4));
}
