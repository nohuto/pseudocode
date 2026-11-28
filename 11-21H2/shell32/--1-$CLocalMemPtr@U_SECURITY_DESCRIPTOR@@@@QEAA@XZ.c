/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x1802E782C
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$0 @ 0x1802E76A9 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0 @ 0x180309968 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x180309974 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x180409A1B (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x18040A7DE (_MountDiscImage_--_1_--dtor$2.c)
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0 @ 0x1804C932E (_CFSTransfer--_CheckForStreamLoss_--_1_--dtor$0.c)
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x1804C96CB (_CFSTransfer--_CopySecurityInformation_--_1_--dtor$0.c)
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0 @ 0x1804CCF87 (_CFSTransfer--_ReadPersistentACLs_--_1_--dtor$0.c)
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0 @ 0x18050480B (_SHCopyStreamWithProgress2_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x1805761F4 (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
