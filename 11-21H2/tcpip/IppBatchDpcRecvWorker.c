/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C018349C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C01835A0 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C01835CC (IppBatchRecvPacket.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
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
