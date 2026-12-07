/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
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
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z
 *     SHAssocEnumHandlersForProtocolByApplicationInternal
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 */

void __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  }
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)a1);
}
