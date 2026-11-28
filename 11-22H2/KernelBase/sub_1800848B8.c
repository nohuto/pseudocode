/*
 * XREFs of sub_1800848B8 @ 0x1800848B8
 * Callers:
 *     sub_180041AE0 @ 0x180041AE0 (sub_180041AE0.c)
 * Callees:
 *     sub_180041DCC @ 0x180041DCC (sub_180041DCC.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_1800B6A70 @ 0x1800B6A70 (sub_1800B6A70.c)
 */

void __fastcall sub_1800848B8(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(a1 + 32));
    if ( *(_QWORD *)(a1 + 144) || (*(_QWORD *)(a1 + 144) = 0LL, !(unsigned int)sub_1800B6A70(sub_1800FBDF0, a1)) )
      sub_180041DCC(a1 + 72, a2, a3, a4);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
