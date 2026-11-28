/*
 * XREFs of sub_1800FDE3A @ 0x1800FDE3A
 * Callers:
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016DF50 @ 0x18016DF50 (sub_18016DF50.c)
 * Callees:
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 */

volatile signed __int32 *__fastcall sub_1800FDE3A(PRTL_SRWLOCK SRWLock, __int64 *a2)
{
  PRTL_SRWLOCK v2; // rdi
  PRTL_SRWLOCK v3; // rbx
  volatile signed __int32 *Ptr; // rbx

  v2 = SRWLock + 1;
  v3 = SRWLock + 1;
  if ( a2 )
    v3 = (PRTL_SRWLOCK)a2;
  RtlAcquireSRWLockShared(SRWLock);
  Ptr = (volatile signed __int32 *)v3->Ptr;
  if ( Ptr == (volatile signed __int32 *)v2 )
    Ptr = 0LL;
  else
    _InterlockedIncrement(Ptr + 12);
  RtlReleaseSRWLockShared(SRWLock);
  if ( a2 )
    sub_180075C28(a2);
  return Ptr;
}
