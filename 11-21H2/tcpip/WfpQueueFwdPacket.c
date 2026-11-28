/*
 * XREFs of WfpQueueFwdPacket @ 0x1C014FB0C
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     GetQueueIndexFromNblFwd @ 0x1C014F16C (GetQueueIndexFromNblFwd.c)
 *     LwEnqueueEx @ 0x1C0151CBC (LwEnqueueEx.c)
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
  ++dword_1C0216714;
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
    ++dword_1C0216718;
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
  LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C0216708 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd));
LABEL_4:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
