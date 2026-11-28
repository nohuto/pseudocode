/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18002A100 (-Release@CAssocList@@UEAAKXZ.c)
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x180271DC0 (--_GCAssocList@@QEAAPEAXI@Z.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x1802E782C (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x1802E998C (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802F899C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180309790 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ @ 0x18036D928 (--1-$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x18036E084 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803FFF18 (--1-$CSimplePointerArrayLocalMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1804039D8 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x180409860 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18040A380 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x180450FA0 (--_G-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x18045683C (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804568A8 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x180468A08 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x1804C2D34 (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804C921C (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x1804C9648 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x1804CA818 (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x1804CCE44 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180504508 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180575F1C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x1805A528C (-GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
