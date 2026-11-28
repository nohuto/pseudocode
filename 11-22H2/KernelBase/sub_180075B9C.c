/*
 * XREFs of sub_180075B9C @ 0x180075B9C
 * Callers:
 *     sub_180074D60 @ 0x180074D60 (sub_180074D60.c)
 *     PerfDeleteInstance @ 0x1800756D0 (PerfDeleteInstance.c)
 * Callees:
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 */

__int64 __fastcall sub_180075B9C(__int64 a1)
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
  return sub_180075C28(v1);
}
