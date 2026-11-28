/*
 * XREFs of ??$_InsertAt@AEBQEAUCapabilityDisplayData@CapabilityUtils@@@?$CTSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUCapabilityDisplayData@CapabilityUtils@@@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@V?$CSimpleArrayStandardMergeHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEAAJAEBQEAUCapabilityDisplayData@CapabilityUtils@@_K@Z @ 0x180373C54
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180374044 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTSimpleArray<CapabilityUtils::CapabilityDisplayData *,4294967294,CTPolicyCoTaskMem<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardMergeHelper<CapabilityUtils::CapabilityDisplayData *>>::_InsertAt<CapabilityUtils::CapabilityDisplayData * const &>(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  int v3; // ebp
  unsigned __int64 v4; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3]
    || (v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)a1,
               v8,
               (void *)a3),
        v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove_0((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    v10 = *a1;
    a1[1] = v8;
    v11 = (_QWORD *)(v10 + 8 * a3);
    if ( v11 )
      *v11 = *a2;
  }
  return (unsigned int)v3;
}
