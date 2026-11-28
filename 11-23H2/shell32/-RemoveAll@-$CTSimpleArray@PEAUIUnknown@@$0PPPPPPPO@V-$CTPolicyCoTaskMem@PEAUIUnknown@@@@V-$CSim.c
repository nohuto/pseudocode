/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180062EB0 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x180063C7C (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DA8 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006D334 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x1802BACE8 (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1804844C8 (--1-$CSimplePointerArrayLocalMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x180487F28 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x18056F2E4 (--1-$CSimplePointerArrayCoTaskMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180570168 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ @ 0x1805DD228 (--1-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PEAUNewMen.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1805DD27C (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E8F8C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x18063B630 (--1CMockHistoryProvider@@QEAA@XZ.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x18063B690 (--1CMockLocalProvider@@QEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18063B6F0 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18063BFDC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18063C18C (--1CResultsTaskBase@@MEAA@XZ.c)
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
