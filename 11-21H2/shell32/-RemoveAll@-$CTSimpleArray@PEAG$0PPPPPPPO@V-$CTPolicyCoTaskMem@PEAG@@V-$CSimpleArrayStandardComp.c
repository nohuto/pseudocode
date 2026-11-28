/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800120A4 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180015360 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180037600 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 *     ??1CProgidArray@@QEAA@XZ @ 0x18026C2E8 (--1CProgidArray@@QEAA@XZ.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x18026C6BC (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x18026E7C8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x180277278 (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54 (--1CEnumHandlers@@AEAA@XZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802EF344 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802FA100 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803FFF18 (--1-$CSimplePointerArrayLocalMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ @ 0x18040004C (--1CUserFilesDescriptionEnum@@AEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1804039D8 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x1804BC08C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1804CE2EC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1804D70A0 (--1-$CSimplePointerArrayCoTaskMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1804D76B0 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x18058D360 (--1CMockHistoryProvider@@QEAA@XZ.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x18058D3C0 (--1CMockLocalProvider@@QEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18058D420 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18058DD0C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18058DEBC (--1CResultsTaskBase@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
