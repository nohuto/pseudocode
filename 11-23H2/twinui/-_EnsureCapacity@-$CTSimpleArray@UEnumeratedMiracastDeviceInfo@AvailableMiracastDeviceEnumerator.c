/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K0@Z @ 0x180387240
 * Callers:
 *     ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z @ 0x180385EF8 (--$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@-$CTSimpleArray@U.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1802B6504 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        void *a3)
{
  int v4; // r8d
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v5;
      v8 = v5 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v6;
      if ( a2 > v8 )
      {
        v8 = a2;
      }
      else if ( v8 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      v10 = 0LL;
      if ( is_mul_ok(v8, 0x18uLL) )
      {
        v4 = CTLocalAllocPolicy::Realloc(&v10, (v8 * (unsigned __int128)0x18uLL) >> 64, *(void **)a1, 24 * v8, &v10);
        if ( v4 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v8;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
