/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1804CF368
 * Callers:
 *     ??1?$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ @ 0x1804CE2C4 (--1-$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1804CE2EC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
