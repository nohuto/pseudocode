/*
 * XREFs of pfnti @ 0x180136CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_1801388A8 @ 0x1801388A8 (sub_1801388A8.c)
 */

void __fastcall pfnti(PTP_CALLBACK_INSTANCE a1, _RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  _RTL_SRWLOCK *v4; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    sub_180041F1C(&SRWLock, a2 + 4);
    v4 = SRWLock;
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      RtlReleaseSRWLockExclusive(v4);
    sub_1801388A8(a2);
  }
}
