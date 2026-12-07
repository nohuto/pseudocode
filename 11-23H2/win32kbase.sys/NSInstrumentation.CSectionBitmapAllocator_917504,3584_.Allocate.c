/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA_NI@Z
 *     GreEnterCriticalRegionAndAcquirePushLockExclusive
 *     GreLeaveCriticalRegionAndReleasePushLockExclusive
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  ULONG ClearBits; // eax
  __int64 v4; // rsi
  ULONG v5; // ebp
  __int64 v6; // rsi

  v1 = *(unsigned __int64 **)a1;
  GreEnterCriticalRegionAndAcquirePushLockExclusive(*(PULONG_PTR *)a1);
  ClearBits = RtlFindClearBits(
                (PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)),
                1u,
                *(_DWORD *)(a1 + 32) < 0xE0u ? *(_DWORD *)(a1 + 32) : 0);
  v4 = 0LL;
  v5 = ClearBits;
  if ( ClearBits != -1 && NSInstrumentation::CSectionBitmapAllocator<917504,3584>::CommitSlot(a1, ClearBits) )
  {
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 24) ^ *(_QWORD *)(a1 + 16)), v5);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 24) ^ *(_QWORD *)(a1 + 16)), v5);
    ++*(_DWORD *)(a1 + 32);
    v6 = *(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 32) &= -(*(_DWORD *)(a1 + 32) < 0xE0u);
    v4 = (v5 << 12) + v6;
  }
  GreLeaveCriticalRegionAndReleasePushLockExclusive(v1);
  return v4;
}
