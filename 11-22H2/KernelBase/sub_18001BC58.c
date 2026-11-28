/*
 * XREFs of sub_18001BC58 @ 0x18001BC58
 * Callers:
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18001BC58(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  memset((void *)(a1 + 56), 0, 0x70uLL);
  RtlInitializeSRWLock((PRTL_SRWLOCK)(a1 + 184));
  return a1;
}
