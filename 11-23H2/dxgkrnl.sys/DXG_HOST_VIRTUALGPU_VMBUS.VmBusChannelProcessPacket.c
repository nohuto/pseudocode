/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        _LIST_ENTRY *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  char *v10; // r13
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // ebp
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r15
  struct DXGGLOBAL *Global; // rax
  _WORK_QUEUE_ITEM *v38; // rax
  _WORK_QUEUE_ITEM *v39; // r14
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // [rsp+28h] [rbp-60h]
  __int64 v47; // [rsp+30h] [rbp-58h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = 0;
  v10 = 0LL;
  v11 = ((__int64 (*)(void))qword_1C0141F08)();
  v12 = 0LL;
  v13 = *(_QWORD *)(v11 + 104);
  if ( *(_DWORD *)(v13 + 392) >= 0x28u )
  {
    if ( a4 < 0x10 )
    {
      WdLogSingleEntry1(2LL, 856LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v15,
            v14,
            v16,
            0LL,
            0,
            -1,
            L"VmBusChannelProcessPacket: Invalid buffer size for extended header",
            88,
            0,
            0,
            0,
            0);
        }
      }
LABEL_29:
      _InterlockedIncrement(&g_VgpuNumCompletedPackets);
      ((void (__fastcall *)(_LIST_ENTRY *, _QWORD, _QWORD))qword_1C0141F48)(a2, 0LL, 0LL);
      return;
    }
    v12 = *(unsigned int *)a3;
    v10 = a3;
    if ( (unsigned int)v12 >= a4 )
    {
      WdLogSingleEntry1(2LL, 863LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v18,
          v17,
          v19,
          0LL,
          0,
          -1,
          L"VmBusChannelProcessPacket: Invalid ext header size",
          95,
          0,
          0,
          0,
          0);
      }
      goto LABEL_29;
    }
    a4 -= v12;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry1(2LL, 870LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v21,
        v20,
        v22,
        0LL,
        0,
        -1,
        L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST",
        102,
        0,
        0,
        0,
        0);
    }
    goto LABEL_29;
  }
  v23 = &a3[(unsigned int)v12];
  if ( *(_BYTE *)(v13 + 339) )
  {
    v24 = *((int *)v23 + 4);
    if ( (unsigned int)v24 > 0x24 || (v25 = 0x1040004000LL, !_bittest64(&v25, v24)) )
    {
      WdLogSingleEntry1(2LL, 884LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v27,
          v26,
          v28,
          0LL,
          0,
          -1,
          L"VmBusChannelProcessPacket: Virtual GPU channel is disabled",
          116,
          0,
          0,
          0,
          0);
      }
      goto LABEL_29;
    }
  }
  if ( v23[12] )
  {
    WdLogSingleEntry1(2LL, 889LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v30,
        v29,
        v31,
        0LL,
        0,
        -1,
        L"VmBusChannelProcessPacket: Invalid channel type",
        121,
        0,
        0,
        0,
        0);
    }
    goto LABEL_29;
  }
  v32 = *((_DWORD *)v23 + 4);
  if ( v32 >= 0x43 )
  {
    WdLogSingleEntry1(2LL, *((int *)v23 + 4));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v34,
        v33,
        v35,
        0LL,
        0,
        -1,
        L"Invalid command is passed: %I64n",
        *((_DWORD *)v23 + 4),
        0,
        0,
        0,
        0);
    }
    goto LABEL_29;
  }
  v36 = *(_QWORD *)v23;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
  {
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketDpcBegin,
      v12,
      a1,
      v36,
      *((_DWORD *)v23 + 4));
  }
  Global = DXGGLOBAL::GetGlobal();
  v38 = (_WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v39 = v38;
  if ( v38 )
  {
    memset(v38, 0, 0xA0uLL);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    v39[4].List.Flink = a2;
    HIDWORD(v39[4].WorkerRoutine) = a5;
    v39[2].List.Blink = (_LIST_ENTRY *)a1;
    LODWORD(v39[4].WorkerRoutine) = a4;
    v39[4].List.Blink = (_LIST_ENTRY *)v23;
    v39[3].Parameter = v10;
    v40 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_1C0141F08)(a1);
    BYTE4(v39[4].Parameter) = 1;
    v39[2].WorkerRoutine = (PWORKER_THREAD_ROUTINE)v40;
    v39->Parameter = v39;
    v39->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
    v39->List.Flink = 0LL;
    ExQueueWorkItem(v39, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
  }
  else
  {
    WdLogSingleEntry1(6LL, 922LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v44,
        v43,
        v45,
        0LL,
        1,
        -1,
        L"Failed to allocated a work item",
        154,
        0,
        0,
        0,
        0);
    }
    _InterlockedIncrement(&g_VgpuNumCompletedPackets);
    ((void (__fastcall *)(_LIST_ENTRY *, _QWORD, _QWORD))qword_1C0141F48)(a2, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
  {
    LOBYTE(v9) = v39 != 0LL;
    LODWORD(v47) = v9;
    LODWORD(v46) = v32;
    McTemplateK0pxqt_EtwWriteTransfer(v41, &EventVmBusProcessPacketDpcEnd, v42, a1, v36, v46, v47);
  }
}
