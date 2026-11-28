/*
 * XREFs of ??0CFilterSmoother@@AEAA@PEBNH0HHN@Z @ 0x1804F6C1C
 * Callers:
 *     ?s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z @ 0x1804F6FD0 (-s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804582BC (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

// Hidden C++ exception states: #wind=2
CFilterSmoother *__fastcall CFilterSmoother::CFilterSmoother(
        CFilterSmoother *this,
        const double *a2,
        __int64 a3,
        const double *a4,
        int a5,
        int a6,
        double a7)
{
  _QWORD *v8; // rcx
  char v9; // al

  *(_QWORD *)this = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterXCoefficients;
  *((_QWORD *)this + 1) = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterYCoefficients;
  *((_QWORD *)this + 2) = 3LL;
  *((_QWORD *)this + 3) = 2LL;
  *((_QWORD *)this + 4) = 3LL;
  *((double *)this + 5) = a7;
  *((_BYTE *)this + 48) = 0;
  v8 = (_QWORD *)((char *)this + 56);
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v9 = *((_BYTE *)this + 48);
    if ( *((_QWORD *)this + 1) )
      v9 = 1;
    *((_BYTE *)this + 48) = v9;
  }
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
    (__int64)v8,
    *((_QWORD *)this + 4));
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
    (__int64)this + 88,
    *((_QWORD *)this + 4));
  return this;
}
