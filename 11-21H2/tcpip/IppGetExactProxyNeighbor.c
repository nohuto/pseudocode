/*
 * XREFs of IppGetExactProxyNeighbor @ 0x1C018B864
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C018B480 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     IppFindProxyNeighbor @ 0x1C018B7CC (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 **v5; // rbx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v7; // rdi
  __int64 **ProxyNeighbor; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  NewIrql = 0;
  v5 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1, a2);
  v7 = InterfaceForThread;
  if ( InterfaceForThread )
  {
    RtlAcquireReadLock(InterfaceForThread + 98, &NewIrql);
    ProxyNeighbor = IppFindProxyNeighbor((__int64 **)v7, a2 + 1, 1);
    v5 = ProxyNeighbor;
    if ( ProxyNeighbor && a3 )
      *a3 = *((_BYTE *)ProxyNeighbor + 16);
    _InterlockedDecrement(v7 + 100);
    KeLowerIrql(NewIrql);
    IppDereferenceInterface((PVOID)v7);
  }
  return v5 == 0LL ? 0xC0000225 : 0;
}
