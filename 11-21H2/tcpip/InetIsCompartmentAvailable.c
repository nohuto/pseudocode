/*
 * XREFs of InetIsCompartmentAvailable @ 0x1C01CA7D0
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x1C0143760 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x1C0146B60 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 */

bool __fastcall InetIsCompartmentAvailable(KSPIN_LOCK *a1, int a2)
{
  volatile signed __int32 *CompartmentUnderLock; // rbx
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v6 = 0;
  RtlAcquireScalableReadLock(a1, &v7, &v6);
  CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)a1, a2, 0);
  RtlReleaseScalableReadLock((__int64)a1, v7, v6);
  return CompartmentUnderLock != 0LL;
}
