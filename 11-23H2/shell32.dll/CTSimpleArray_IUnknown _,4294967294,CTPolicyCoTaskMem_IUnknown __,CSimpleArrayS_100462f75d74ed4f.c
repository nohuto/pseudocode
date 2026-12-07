/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 *     ??1CCoArrayOfStrings@@QEAA@XZ
 *     ??1CEnumerableObjectCollection@@MEAA@XZ
 *     ??1CMockHistoryProvider@@QEAA@XZ
 *     ??1CMockLocalProvider@@QEAA@XZ
 *     ??1CMockSuggestionsTask@@UEAA@XZ
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1StateRepoNewMenuCache@@QEAA@XZ
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(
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
