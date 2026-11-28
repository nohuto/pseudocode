/*
 * XREFs of WfpQueueFwdPacket @ 0x1C015F3FC
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     GetQueueIndexFromNblFwd @ 0x1C015EAAC (GetQueueIndexFromNblFwd.c)
 *     LwEnqueueEx @ 0x1C01618BC (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // rbp
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  bool v10; // zf
  __int64 v11; // rdi
  __int64 v12; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2[8];
  netBufferList = 0LL;
  v15 = 0LL;
  ++dword_1C021FD74;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  v6 = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, &netBufferList);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppAllocateNetioCloneNetBufferList", v6);
    if ( !v8 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v8 = WfpPoolAllocNonPaged(48LL, 0x71707746u, &v15);
  if ( v8 )
  {
LABEL_3:
    ++dword_1C021FD78;
    goto LABEL_4;
  }
  v10 = a1 == 41;
  v11 = v15;
  if ( v10 )
    *(_WORD *)(v15 + 24) = 23;
  else
    *(_WORD *)(v15 + 24) = 2;
  *(_QWORD *)(v11 + 16) = netBufferList;
  v12 = *a2;
  netBufferList = 0LL;
  *(_DWORD *)(v11 + 28) = *(_DWORD *)(v12 + 8);
  *(_DWORD *)(v11 + 8) = 2;
  CurrentNodeNumber = KeGetCurrentNodeNumber();
  LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C021FD68 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd));
LABEL_4:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
