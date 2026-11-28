/*
 * XREFs of sub_18000A55C @ 0x18000A55C
 * Callers:
 *     sub_180009F0C @ 0x180009F0C (sub_180009F0C.c)
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 *     sub_18000A4A8 @ 0x18000A4A8 (sub_18000A4A8.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_18016BBE0 @ 0x18016BBE0 (sub_18016BBE0.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 */

PRTL_SRWLOCK *__fastcall sub_18000A55C(__int64 a1, PRTL_SRWLOCK *a2)
{
  __int64 v3; // rdx
  PRTL_SRWLOCK *p_SRWLock; // rcx
  PRTL_SRWLOCK v5; // rax
  char v6; // bl
  PRTL_SRWLOCK v8; // [rsp+30h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v8) = 0;
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
  {
    sub_180041F1C(&v8, v3 + 256);
    v5 = v8;
    p_SRWLock = &v8;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 0LL;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v8 )
    RtlReleaseSRWLockExclusive(v8);
  return a2;
}
