/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180015414
 * Callers:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x18000682C (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180009808 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x1801E806C (--1-$CCoSimpleArray@PEAX$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ.c)
 *     ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1801E8330 (-CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x18034CBC8 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll(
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
