/*
 * XREFs of ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_BLT@@@@YAPEAUDXGKVMB_COMMAND_BLT@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSubmitCommandToHwQueueInternal
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommandToHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v11; // [rsp+28h] [rbp-50h]
  _BYTE v12[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v14 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_BLT>((__int64)a1);
    v5 = v4;
    if ( !v4 )
    {
      goto LABEL_15;
    }
    v6 = *(_DWORD *)(v4 + 64);
    if ( v6 <= 0x10 )
    {
      v8 = *((unsigned int *)a1 + 36);
      v9 = 4 * v6;
      if ( v8 - 80 >= v9 )
      {
        if ( v8 - v9 - 80 >= *(unsigned int *)(v5 + 52) )
        {
          *(_QWORD *)(v5 + 72) = v5 + 80;
          *(_QWORD *)(v5 + 56) = v9 + v5 + 80;
          v7 = DxgkSubmitCommandToHwQueueInternal((struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)(v5 + 24), 0, v9);
          v15 = v7;
          if ( v7 >= 0 )
          {
LABEL_14:
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
            v3 = 1;
            goto LABEL_15;
          }
LABEL_13:
          HandleAsyncCommandError((__int64 *)a1, v7, *(_DWORD *)(v5 + 24), 2);
          goto LABEL_14;
        }
        WdLogSingleEntry2(2LL, v8, 5319LL);
        v11 = 5319LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, v8);
        v11 = 0LL;
      }
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid packet size 0x%I64x",
        *((unsigned int *)a1 + 36),
        v11,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, 5304LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid Written Primaries array",
        5304LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v7 = -1073741811;
    v15 = -1073741811;
    goto LABEL_13;
  }
  WdLogSingleEntry1(2LL, 5295LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    5295LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_15:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v12);
  return v3;
}
