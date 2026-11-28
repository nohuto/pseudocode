/*
 * XREFs of WfpQueueRcvPacket @ 0x1C015F680
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00439F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C015ECA8 (WfpCreateAndInsertOrderEntry.c)
 *     LwEnqueueEx @ 0x1C01618BC (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        NET_BUFFER_LIST *netBufferList,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // r14
  _WORD *v9; // rdi
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // r8
  ULONG v15; // edx
  unsigned int v16; // r15d
  NDIS_STATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 inserted; // rbx
  _WORD *v21; // rdi
  __int16 v22; // ax
  int v23; // eax
  __int64 v24; // rax
  USHORT CurrentNodeNumber; // ax
  _WORD *v27; // [rsp+78h] [rbp+48h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  a7 = 0LL;
  v27 = 0LL;
  v13 = *(struct _NET_BUFFER **)(a6 + 8);
  ++dword_1C021FD74;
  v14 = *(_QWORD *)(qword_1C021FD68 + 8LL * KeGetCurrentNodeNumber());
  v15 = a8;
  v16 = (unsigned int)(*(_DWORD *)(v14 + 17412) + 1) < 0x80 ? *(_DWORD *)(v14 + 17412) + 1 : 0;
  *(_DWORD *)(v14 + 17412) = v16;
  v17 = NetioRetreatNetBuffer(v13, v15, 0);
  if ( v17 )
  {
    v19 = "NetioRetreatNetBuffer";
    goto LABEL_5;
  }
  v17 = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, &netBufferList);
  if ( v17 )
  {
    v19 = "FwppAllocateNetioCloneNetBufferList";
LABEL_5:
    inserted = WfpReportSysErrorAsNtStatus(v18, (int)v19, v17);
    if ( !inserted )
      goto LABEL_15;
    goto LABEL_13;
  }
  inserted = WfpPoolAllocNonPaged(48LL, 0x71707746u, (__int64 *)&v27);
  if ( inserted || (inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7)) != 0 )
  {
    v9 = v27;
LABEL_13:
    ++dword_1C021FD78;
    if ( v9 )
      WfpNamedPoolFree(0x71707746u, (PVOID *)&v27);
    goto LABEL_15;
  }
  v21 = v27;
  v22 = 23;
  if ( a1 != 41 )
    v22 = 2;
  v27[12] = v22;
  *((_QWORD *)v21 + 2) = netBufferList;
  v23 = *(_DWORD *)(a2 + 8);
  netBufferList = 0LL;
  *((_DWORD *)v21 + 7) = v23;
  v24 = a7;
  *((_DWORD *)v21 + 8) = a3;
  *((_QWORD *)v21 + 5) = v24;
  *((_DWORD *)v21 + 2) = 1;
  CurrentNodeNumber = KeGetCurrentNodeNumber();
  LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C021FD68 + 8LL * CurrentNodeNumber) + 136LL * v16));
LABEL_15:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpQueueRcvPacket");
  return inserted;
}
