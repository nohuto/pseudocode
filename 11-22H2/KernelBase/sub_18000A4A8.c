/*
 * XREFs of sub_18000A4A8 @ 0x18000A4A8
 * Callers:
 *     sub_18000A110 @ 0x18000A110 (sub_18000A110.c)
 * Callees:
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 */

void __fastcall sub_18000A4A8(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_18000A55C(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    RtlReleaseSRWLockExclusive(v2);
}
