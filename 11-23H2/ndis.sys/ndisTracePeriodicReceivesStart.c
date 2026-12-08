/*
 * XREFs of ndisTracePeriodicReceivesStart
 * Callers:
 *     ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 *     ndisEmptyPeriodicReceivesQueue
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 */

NTSTATUS __fastcall ndisTracePeriodicReceivesStart(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NET_LUID_LH v2; // rax
  NTSTATUS result; // eax
  __int64 v4; // rcx
  __int128 WnodeEventItem; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  GUID v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]

  v9 = 0LL;
  WnodeEventItem = 0LL;
  BYTE4(WnodeEventItem) = 20;
  LOWORD(WnodeEventItem) = 56;
  v2.Value = (ULONG64)a1->NetLuid;
  v8 = 0x2000000000000LL;
  v6 = 0LL;
  v9 = (v2.Value >> 24) & 0xFFFFFF;
  v7 = EtwGuidNdisReceive;
  HIDWORD(v9) = KeGetPcr()->Prcb.Number;
  *((_QWORD *)&WnodeEventItem + 1) = qword_1C00F76A8;
  result = IoWMIWriteEvent(&WnodeEventItem);
  if ( (byte_1C00F7645 & 2) != 0 )
  {
    return McTemplateK0q_EtwWriteTransfer(
             v4,
             &QueuedReceiveStart,
             &a1->InterfaceGuid,
             (a1->NetLuid.Value >> 24) & 0xFFFFFF);
  }
  return result;
}
