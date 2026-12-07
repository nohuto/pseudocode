/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 * Callers:
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0
 *     _GetDiskInformation_::_1_::dtor$0
 *     _MountDiscImage_::_1_::dtor$2
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
