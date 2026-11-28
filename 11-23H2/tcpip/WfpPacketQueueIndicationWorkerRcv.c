/*
 * XREFs of WfpPacketQueueIndicationWorkerRcv @ 0x1C015F320
 * Callers:
 *     WfpPacketQueueIndicationWorker @ 0x1C015F230 (WfpPacketQueueIndicationWorker.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C015EB4C (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpFirePacketQueueDiagEvent @ 0x1C015EFB0 (WfpFirePacketQueueDiagEvent.c)
 */

int __fastcall WfpPacketQueueIndicationWorkerRcv(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  HANDLE v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a2;
  v3 = WfpAssociatePacketQueueContextToNbl(a2);
  if ( v3 )
    goto LABEL_6;
  v4 = qword_1C021FD18;
  if ( *(_WORD *)(a2 + 24) == 2 )
    v4 = injectionHandle;
  LODWORD(v3) = FwpsInjectNetworkReceiveAsync0(
                  v4,
                  0LL,
                  0,
                  DEFAULT_COMPARTMENT_ID,
                  *(_DWORD *)(a2 + 28),
                  *(_DWORD *)(a2 + 32),
                  *(NET_BUFFER_LIST **)(a2 + 16),
                  WfpQueueInjectionComplete,
                  (HANDLE)a2);
  if ( (_DWORD)v3 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsInjectNetworkReceiveAsync0", v3);
    if ( v3 )
    {
LABEL_6:
      WfpFirePacketQueueDiagEvent(1LL, *(_WORD *)(a2 + 24), *(_QWORD *)(a2 + 16), v3);
      FwpsFreeCloneNetBufferList0(*(NET_BUFFER_LIST **)(a2 + 16), 0);
      LODWORD(v3) = WfpNamedPoolFree(0x71707746u, (PVOID *)&v7);
      ++dword_1C021FD7C;
    }
  }
  else
  {
    ++dword_1C021FD70;
  }
  return v3;
}
