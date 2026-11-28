/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x18020CD80
 * Callers:
 *     ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ @ 0x18020C0C4 (--1-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@V-$CSimpleArraySta.c)
 *     ?Clear@CEnumerableObjectCollection@@UEAAJXZ @ 0x18020C380 (-Clear@CEnumerableObjectCollection@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x18020C7B4 (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CTContainer_PolicyRelease<IUnknown>::Destroy(*(_QWORD *)(*a1 + 8 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)a1);
}
