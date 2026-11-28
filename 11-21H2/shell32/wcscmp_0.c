/*
 * XREFs of wcscmp_0 @ 0x1801346E7
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x18022B2D8 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x180265094 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     SHChkDskDriveEx @ 0x18026ACDC (SHChkDskDriveEx.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B4560 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18031937C (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18036AC7C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator() @ 0x180539A7C (_lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_--operator().c)
 *     _lambda_1a28a66a6761d59b906b53c38d1feea3_::operator() @ 0x1805FA440 (_lambda_1a28a66a6761d59b906b53c38d1feea3_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
