/*
 * XREFs of InetIsCompartmentAvailable @ 0x1C01D2EE0
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x1C0153AE0 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x1C0159090 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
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
