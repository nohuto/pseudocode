/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusPropagatePresentHistoryToken@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUDXGKVMB_COMMAND_PROPAGATEPRESENTHISTORYTOKEN@@@Z
 *     ?VmBusSetGuestData@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUDXGKVMB_COMMAND_SETGUESTDATA@@@Z
 *     ?VmBusSignalGuestEvent@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUDXGKVMB_COMMAND_SIGNALGUESTEVENT@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        _LIST_ENTRY *a2,
        struct DXGKVMB_COMMAND_SETGUESTDATA *a3,
        int a4,
        unsigned int a5)
{
  int v9; // ebp
  __int64 v10; // r14
  int v11; // ecx
  int v12; // ecx
  struct DXGGLOBAL *Global; // rax
  _WORK_QUEUE_ITEM *v14; // rax
  _WORK_QUEUE_ITEM *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // [rsp+28h] [rbp-50h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = *((_DWORD *)a3 + 4);
  v10 = *(_QWORD *)a3;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
  {
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketHostToVmDpcBegin,
      (__int64)a3,
      a1,
      v10,
      *((_DWORD *)a3 + 4));
  }
  v11 = *((_DWORD *)a3 + 4);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        DXG_GUEST_GLOBAL_VMBUS::VmBusSetGuestData(a3);
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        v14 = (_WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
        v15 = v14;
        if ( v14 )
        {
          memset(v14, 0, 0xA0uLL);
          v15->List.Flink = 0LL;
          v15->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
          v15->Parameter = v15;
          _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
          HIDWORD(v15[4].WorkerRoutine) = a5;
          v15[2].List.Blink = (_LIST_ENTRY *)a1;
          LODWORD(v15[4].WorkerRoutine) = a4;
          v15[4].List.Flink = a2;
          v15[4].List.Blink = (_LIST_ENTRY *)a3;
          v15[3].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_1C0141F08)(a1);
          LODWORD(v15[4].Parameter) = *((_DWORD *)DXGGLOBAL::GetGlobal() + 442);
          ExQueueWorkItem(v15, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
          goto LABEL_15;
        }
        WdLogSingleEntry1(6LL, 14804LL);
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v18,
            v17,
            v19,
            0LL,
            1,
            -1,
            L"Failed to allocated a work item",
            212,
            0,
            0,
            0,
            0);
        }
      }
    }
    else
    {
      DXG_GUEST_GLOBAL_VMBUS::VmBusPropagatePresentHistoryToken(a3);
    }
  }
  else
  {
    DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEvent(a3);
  }
  _InterlockedIncrement(&g_VgpuNumCompletedPackets);
  ((void (__fastcall *)(_LIST_ENTRY *, _QWORD, _QWORD))qword_1C0141F48)(a2, 0LL, 0LL);
LABEL_15:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v20) = v9;
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketHostToVmDpcEnd,
      v16,
      a1,
      v10,
      v20);
  }
}
