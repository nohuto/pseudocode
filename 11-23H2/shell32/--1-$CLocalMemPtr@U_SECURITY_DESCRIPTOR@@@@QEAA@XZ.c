/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x18033A168
 * Callers:
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0 @ 0x18035CAB8 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x18035CAC4 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x18048DE12 (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x18048EC1D (_MountDiscImage_--_1_--dtor$2.c)
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0 @ 0x18054EB9A (_CFSTransfer--_CheckForStreamLoss_--_1_--dtor$0.c)
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x18054EF33 (_CFSTransfer--_CopySecurityInformation_--_1_--dtor$0.c)
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0 @ 0x180552A41 (_CFSTransfer--_ReadPersistentACLs_--_1_--dtor$0.c)
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0 @ 0x18059C348 (_SHCopyStreamWithProgress2_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x180624034 (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006D1F8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
