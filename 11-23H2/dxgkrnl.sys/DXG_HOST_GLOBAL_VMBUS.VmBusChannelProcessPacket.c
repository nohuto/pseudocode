/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE_DPC@@QEAAJXZ
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE_DPC@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v8; // r8
  __int64 v9; // r13
  int v10; // ecx
  char v11; // r12
  char v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  const wchar_t *v16; // rax
  char *v17; // rdi
  char v18; // al
  unsigned int v19; // ebp
  __int64 v20; // r14
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGGLOBAL *Global; // rax
  char *v29; // rax
  char *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  const EVENT_DESCRIPTOR *v34; // rdx
  __int64 v35; // [rsp+28h] [rbp-80h]
  __int64 v36; // [rsp+30h] [rbp-78h]
  char *v37; // [rsp+60h] [rbp-48h]
  int v39; // [rsp+C8h] [rbp+20h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = ((__int64 (*)(void))qword_1C0141F08)();
  v37 = 0LL;
  v10 = 0;
  v11 = 1;
  v39 = 1;
  if ( *(_DWORD *)(v9 + 392) < 0x28u )
  {
    goto LABEL_11;
  }
  if ( a4 >= 0x10 )
  {
    v10 = *(_DWORD *)a3;
    v37 = a3;
    if ( *(_DWORD *)a3 >= a4 )
    {
      v12 = 121;
      WdLogSingleEntry1(2LL, 7033LL);
      if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
      {
        goto LABEL_60;
      }
      v16 = L"VmBusChannelProcessPacket: Invalid ext header size";
      goto LABEL_59;
    }
    a4 -= v10;
LABEL_11:
    if ( a4 < 0x10 )
    {
      v12 = 0x80;
      WdLogSingleEntry1(2LL, 7040LL);
      if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
      {
        goto LABEL_60;
      }
      v16 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_BASE";
      goto LABEL_59;
    }
    v17 = &a3[v10];
    v18 = v17[12];
    if ( v18 == 1 )
    {
      if ( a4 < 0x18 )
      {
        v12 = -119;
        WdLogSingleEntry1(2LL, 7049LL);
        if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
        {
          goto LABEL_60;
        }
        v16 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VM_TO_HOST";
        goto LABEL_59;
      }
      v19 = *((_DWORD *)v17 + 4);
      if ( v19 - 1000 > 0x15 )
      {
        WdLogSingleEntry2(2LL, *((int *)v17 + 4), 7056LL);
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v23,
            v22,
            v24,
            0LL,
            0,
            -1,
            L"Invalid VM to Host command is passed: %I64n",
            *((_DWORD *)v17 + 4),
            144,
            0,
            0,
            0);
        }
        goto LABEL_60;
      }
      v20 = *(_QWORD *)v17;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
      {
        v21 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketGlobalDpcBegin;
LABEL_37:
        McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v21, v8, a1, v20, v19);
      }
    }
    else
    {
      if ( v18 )
      {
        v12 = -76;
        WdLogSingleEntry1(2LL, 7092LL);
        if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
        {
          goto LABEL_60;
        }
        v16 = L"VmBusChannelProcessPacket: Invalid channel type";
        goto LABEL_59;
      }
      v39 = 0;
      if ( a4 < 0x18 )
      {
        v12 = -95;
        WdLogSingleEntry1(2LL, 7073LL);
        if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
        {
          goto LABEL_60;
        }
        v16 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
        goto LABEL_59;
      }
      v19 = *((_DWORD *)v17 + 4);
      if ( v19 >= 0x43 )
      {
        WdLogSingleEntry1(2LL, *((int *)v17 + 4));
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v26,
            v25,
            v27,
            0LL,
            0,
            -1,
            L"Invalid command is passed: %I64n",
            *((_DWORD *)v17 + 4),
            0,
            0,
            0,
            0);
        }
        goto LABEL_60;
      }
      v20 = *(_QWORD *)v17;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
      {
        v21 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketDpcBegin;
        goto LABEL_37;
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    v29 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
    v30 = v29;
    if ( v29 )
    {
      memset(v29, 0, 0xA0uLL);
      _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
      *((_QWORD *)v30 + 16) = a2;
      *((_QWORD *)v30 + 15) = v37;
      *((_QWORD *)v30 + 9) = a1;
      *((_DWORD *)v30 + 36) = a4;
      *((_QWORD *)v30 + 17) = v17;
      *((_DWORD *)v30 + 37) = a5;
      *((_QWORD *)v30 + 12) = *(_QWORD *)(v9 + 56);
      *((_QWORD *)v30 + 6) = VmBusProcessPacket;
      *((_QWORD *)v30 + 7) = v30;
      if ( *(_BYTE *)(v9 + 339)
        && ((unsigned int)DXG_DEFERRED_WORK_QUEUE_DPC::GetNumWorkItems((KSPIN_LOCK *)(v9 + 400))
         || (*((_DWORD *)v17 + 3) & 0x100) != 0) )
      {
        DXG_DEFERRED_WORK_QUEUE_DPC::QueueWorkItem(
          (DXG_DEFERRED_WORK_QUEUE_DPC *)(v9 + 400),
          (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)(v30 + 32));
      }
      else
      {
        v30[156] = 1;
        *((_QWORD *)v30 + 2) = VmBusProcessPacket;
        *((_QWORD *)v30 + 3) = v30;
        *(_QWORD *)v30 = 0LL;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)v30, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
      }
      v11 = 0;
    }
    else
    {
      WdLogSingleEntry1(6LL, 7143LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v31,
          v33,
          v32,
          0LL,
          1,
          -1,
          L"Failed to allocated a work item",
          231,
          0,
          0,
          0,
          0);
      }
    }
    if ( v39 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) == 0 )
      {
        goto LABEL_54;
      }
      v34 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketGlobalDpcEnd;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) == 0 )
      {
        goto LABEL_54;
      }
      v34 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketDpcEnd;
    }
    LODWORD(v36) = v30 != 0LL;
    LODWORD(v35) = v19;
    McTemplateK0pxqt_EtwWriteTransfer(v31, v34, v32, a1, v20, v35, v36);
LABEL_54:
    if ( !v11 )
    {
      return;
    }
    goto LABEL_60;
  }
  v12 = 114;
  WdLogSingleEntry1(2LL, 7026LL);
  if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
  {
    goto LABEL_60;
  }
  v16 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
LABEL_59:
  McTemplateK0zqqzxxxxx_EtwWriteTransfer(v14, v13, v15, 0LL, 0, -1, v16, v12, 0, 0, 0, 0);
LABEL_60:
  _InterlockedIncrement(&g_VgpuNumCompletedPackets);
  ((void (__fastcall *)(struct VMBPACKETCOMPLETION__ *, _QWORD, _QWORD))qword_1C0141F48)(a2, 0LL, 0LL);
}
