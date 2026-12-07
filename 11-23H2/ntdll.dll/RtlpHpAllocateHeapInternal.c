/*
 * XREFs of RtlpHpAllocateHeapInternal
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhContextAllocate
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 */

__int64 __fastcall RtlpHpAllocateHeapInternal(
        unsigned int *BaseAddress,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int *a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  int v9; // ebp
  __int64 v10; // rcx
  _OWORD *v11; // rax

  v6 = a3;
  v7 = a2;
  v9 = 3;
  if ( a3 > (unsigned int)*((unsigned __int16 *)BaseAddress + 478) - 16
    || (v10 = RtlpHpLfhContextAllocate((unsigned __int64)(BaseAddress + 224), a2, a3, a4),
        LODWORD(a3) = v6,
        LODWORD(a2) = v7,
        v10 == -1) )
  {
    if ( v6 > 0x20000 )
    {
      if ( v6 <= BaseAddress[132] )
      {
        v11 = RtlpHpSegAlloc((__int64)BaseAddress + (BaseAddress[84] < v6 ? 512LL : 320LL), v7, v6, v6, a4);
      }
      else
      {
        v11 = (_OWORD *)RtlpHpLargeAlloc(BaseAddress);
      }
    }
    else
    {
      v11 = RtlpHpVsContextAllocate((__int64)(BaseAddress + 176), a2, a3, a4);
    }
    v10 = (__int64)v11;
  }
  else
  {
    v9 = 2;
  }
  *a5 = v9;
  return v10;
}
