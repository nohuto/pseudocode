/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ
 *     ??1CProgidArray@@QEAA@XZ
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?ConsolidateNewMenuExtensions@@YAJXZ
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z
 *     SHAssocEnumHandlersForProtocolByApplicationInternal
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(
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
