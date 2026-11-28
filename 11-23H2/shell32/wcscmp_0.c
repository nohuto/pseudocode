/*
 * XREFs of wcscmp_0 @ 0x180169094
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011FE84 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator() @ 0x18013CE04 (_lambda_9e3699dcbbc1a9c442c5a5948c287665_--operator().c)
 *     _lambda_f97821db548955ab18e7e47d757b5d74_::operator() @ 0x1801654A4 (_lambda_f97821db548955ab18e7e47d757b5d74_--operator().c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802A7918 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802AD8DC (SHChkDskDriveEx.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030BF70 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x180370060 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038EA28 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1803F1760 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator() @ 0x1805D513C (_lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
