/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C0191F7C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C0192080 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C01920AC (IppBatchRecvPacket.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppReceivePackets(*(_QWORD *)(v1 + 16), *(_QWORD **)v1, 1, 0);
    result = IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
  return result;
}
