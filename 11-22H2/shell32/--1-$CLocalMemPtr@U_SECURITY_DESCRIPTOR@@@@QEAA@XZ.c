/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x18033A958
 * Callers:
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0 @ 0x18035D2A8 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x18035D2B4 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x18048E702 (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x18048F50D (_MountDiscImage_--_1_--dtor$2.c)
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0 @ 0x18054F47A (_CFSTransfer--_CheckForStreamLoss_--_1_--dtor$0.c)
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x18054F813 (_CFSTransfer--_CopySecurityInformation_--_1_--dtor$0.c)
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0 @ 0x180553321 (_CFSTransfer--_ReadPersistentACLs_--_1_--dtor$0.c)
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0 @ 0x18059CC28 (_SHCopyStreamWithProgress2_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x180624A84 (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
