/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ
 * Callers:
 *     ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ
 *     ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z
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
