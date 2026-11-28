/*
 * XREFs of wcscmp_0 @ 0x180168BA4
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011E9B4 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator() @ 0x18013C2F4 (_lambda_9e3699dcbbc1a9c442c5a5948c287665_--operator().c)
 *     _lambda_f97821db548955ab18e7e47d757b5d74_::operator() @ 0x180164FB4 (_lambda_f97821db548955ab18e7e47d757b5d74_--operator().c)
 *     GetFolderType @ 0x180296DF0 (GetFolderType.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802A7AB8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802ADA7C (SHChkDskDriveEx.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030C760 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x180370870 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038F248 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1803F1F80 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator() @ 0x1805D5A4C (_lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
