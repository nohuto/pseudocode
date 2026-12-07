/*
 * XREFs of IppBatchDpcRecvWorker
 * Callers:
 *     IppBatchDpcWorker
 *     IppBatchRecvPacket
 * Callees:
 *     IppDereferenceSubInterface
 *     IppReceivePackets
 */

__int64 __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppReceivePackets(*(_QWORD *)(v1 + 16), *(NET_BUFFER_LIST **)v1, 1, 0);
    result = IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
  return result;
}
