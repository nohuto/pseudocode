/*
 * XREFs of RtlpHpEnvFreeVA
 * Callers:
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpFreeVA
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrRangeFree
 *     RtlpHpVaMgrRegionAllocate
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall RtlpHpEnvFreeVA(PVOID *BaseAddress, PSIZE_T RegionSize, __int16 a3, int a4, __int64 a5)
{
  ULONG v5; // r8d

  v5 = a3 & 0xC000;
  if ( a4 == 5 )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, PVOID *, PSIZE_T, ULONG))(a5 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a5 + 16)))(
             a5 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a5,
             -1LL,
             BaseAddress,
             RegionSize,
             v5);
  }
  else
  {
    return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, RegionSize, v5);
  }
}
