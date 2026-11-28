/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180077184
 * Callers:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1800721A4 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ @ 0x180076B90 (--1PrivacyFlyoutHelper@@EEAA@XZ.c)
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x18008403C (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 *     ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x180102AF0 (-CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x180205080 (--1-$CCoSimpleArray@PEAX$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180346164 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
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
