/*
 * XREFs of RtlpHpHeapValidateProtection
 * Callers:
 *     RtlpGetHeapProtection
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrReserve
 *     RtlProtectHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlpLogHeapFailure
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpHpHeapValidateProtection(PVOID BaseAddress, unsigned int a2, int a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  NTSTATUS v7; // eax
  PVOID MemoryInformation; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-30h]

  v4 = a2;
  if ( a2 == 64 )
  {
    if ( a3 == 5 )
    {
      v7 = ((__int64 (__fastcall *)(unsigned __int64, __int64, PVOID, __int64, PVOID *, __int64, _QWORD))(a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a4 + 24)))(
             a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4,
             -1LL,
             BaseAddress,
             3LL,
             &MemoryInformation,
             48LL,
             0LL);
    }
    else
    {
      v7 = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             BaseAddress,
             MemoryRegionInformation,
             &MemoryInformation,
             0x30uLL,
             0LL);
    }
    if ( v7 < 0 || (v9 & 0x60) == 0 || MemoryInformation != BaseAddress )
    {
      RtlpLogHeapFailure(0, (__int64)BaseAddress, 1uLL, v9, 0LL, 0LL);
      return 4;
    }
  }
  return v4;
}
