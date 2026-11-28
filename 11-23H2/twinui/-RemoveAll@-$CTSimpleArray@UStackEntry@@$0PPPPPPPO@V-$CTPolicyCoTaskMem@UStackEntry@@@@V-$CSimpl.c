/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x180091A58
 * Callers:
 *     ??1BackTracker@@UEAA@XZ @ 0x180048F3C (--1BackTracker@@UEAA@XZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180082988 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x180398130 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi

  v2 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v4 = 0LL;
    if ( *v2 )
    {
      v5 = 0LL;
      do
      {
        StackEntry::`scalar deleting destructor'((StackEntry *)(v5 + *(_QWORD *)a1), a2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *v2 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v2 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
