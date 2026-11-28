/*
 * XREFs of sub_180136D30 @ 0x180136D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_18013AF88 @ 0x18013AF88 (sub_18013AF88.c)
 */

void __fastcall sub_180136D30(PTP_CALLBACK_INSTANCE a1, _RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  _RTL_SRWLOCK *v4; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    sub_180041F1C(&SRWLock, a2 + 5);
    if ( (PVOID)((char *)a2[30].Ptr - (char *)a2[29].Ptr) >= (PVOID)0xC )
    {
      sub_18013AF88(&a2[29]);
      a2[30].Ptr = a2[29].Ptr;
    }
    v4 = SRWLock;
    LOBYTE(a2[8].Ptr) = 0;
    if ( v4 )
      RtlReleaseSRWLockExclusive(v4);
  }
}
