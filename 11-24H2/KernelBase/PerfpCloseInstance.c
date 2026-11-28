/*
 * XREFs of PerfpCloseInstance @ 0x1800999BC
 * Callers:
 *     PerfDeleteInstance @ 0x180099930 (PerfDeleteInstance.c)
 *     PerfpCloseCounterSet @ 0x18009AD5C (PerfpCloseCounterSet.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x18009979C (PerfpDereferenceInstance.c)
 */

void __fastcall PerfpCloseInstance(__int64 a1)
{
  __int64 v1; // rdi
  _RTL_SRWLOCK *v2; // rcx
  __int64 Buffer; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 56;
  v2 = *(_RTL_SRWLOCK **)(a1 - 56 + 16);
  Buffer = v1;
  RtlAcquireSRWLockExclusive(v2);
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v1 + 16) + 24LL), &Buffer);
  RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v1 + 16));
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v1 + 24));
  *(_DWORD *)(v1 + 32) |= 1u;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v1 + 24));
  PerfpDereferenceInstance((__int64 *)v1);
}
