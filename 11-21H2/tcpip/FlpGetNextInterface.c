/*
 * XREFs of FlpGetNextInterface @ 0x1C01B1400
 * Callers:
 *     FlpInterfaceRundown @ 0x1C00BE664 (FlpInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

volatile signed __int32 *__fastcall FlpGetNextInterface(volatile signed __int32 *a1, __int64 a2)
{
  _QWORD *v3; // r14
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF
  __int64 Buf2; // [rsp+58h] [rbp+10h] BYREF

  Buf2 = a2;
  NewIrql = 0;
  v3 = a1 + 6;
  v4 = 0LL;
  RtlAcquireReadLock(a1, &NewIrql);
  v5 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    do
    {
      if ( memcmp(v5 + 115, &Buf2, 8uLL) > 0 && (!v4 || memcmp((const void *)(v4 + 234), v5 + 115, 8uLL) > 0) )
        v4 = (volatile signed __int32 *)(v5 - 2);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != v3 );
    if ( v4 )
      _InterlockedIncrement(v4 + 14);
  }
  _InterlockedDecrement(a1 + 2);
  KeLowerIrql(NewIrql);
  return v4;
}
