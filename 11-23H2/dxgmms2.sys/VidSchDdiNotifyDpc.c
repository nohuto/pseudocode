/*
 * XREFs of VidSchDdiNotifyDpc
 * Callers:
 *     <none>
 * Callees:
 *     ?ApertureCorruptionCheck@VIDMM_GLOBAL@@QEAAJE@Z
 *     ?VidSchiAsyncReCreateSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiProcessDpcDmaPacket
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiProcessGpuEngineTimeoutDpc
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiProcessMonitoredFenceSignaledDpc
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchiProcessSuspendContextCompletedDpc
 */

NTSTATUS __fastcall VidSchDdiNotifyDpc(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 DxgAdapter; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rsi
  _SLIST_HEADER *v9; // rdi
  PSLIST_ENTRY v10; // rax
  __int64 v11; // r8
  _QWORD *p_Next; // rcx
  int v13; // r15d
  unsigned int v14; // ecx
  _SLIST_ENTRY *v15; // r14
  struct _VIDSCH_VSYNC_COOKIE *v16; // rcx
  NTSTATUS result; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _SLIST_ENTRY *Next; // rbp
  int v21; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+28h] [rbp-40h]
  char v23; // [rsp+30h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0LL;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v23 = 1;
    v21 = 5043;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 5043);
    }
  }
  else
  {
    v23 = 0;
  }
  DxgCoreInterface[79]((ADAPTER_DISPLAY *)&v21, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)5043);
  if ( (DpiGetSchedulerCallbackState(a1) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    DxgAdapter = DpiGetDxgAdapter(a1);
    v6 = DxgAdapter;
    if ( DxgAdapter )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(DxgAdapter + 2928) + 744LL);
      if ( v7 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1752), &LockHandle);
        v8 = *(_QWORD *)(v6 + 2928);
        v9 = *(_SLIST_HEADER **)(v8 + 744);
        v10 = ExpInterlockedFlushSList(v9 + 111);
        if ( v10 )
        {
          do
          {
            p_Next = &v10->Next;
            v10 = v10->Next;
            *p_Next = v3;
            v3 = p_Next;
          }
          while ( v10 );
          v13 = 263304;
          do
          {
            v14 = *((_DWORD *)v3 - 4);
            v15 = (_SLIST_ENTRY *)(v3 - 2);
            v3 = (_QWORD *)*v3;
            if ( ((v14 - 1) & 0xFFFFFFF6) != 0 || v14 == 10 )
            {
              switch ( v14 )
              {
                case 0xBu:
                  VidSchiProcessMonitoredFenceSignaledDpc(v15);
                  break;
                case 0xFu:
                  Next = v15[2].Next;
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[378], v15);
                  if ( (byte_1C0076A43 & 2) != 0 )
                  {
                    VidSchiAsyncReCreateSchedulingLog((struct _VIDSCH_NODE *)Next);
                  }
                  break;
                case 0x10u:
                  VidSchiProcessGpuEngineTimeoutDpc(v15);
                  break;
                case 0xCu:
                  VidSchiProcessHwQueuePageFaultedDpc(v15);
                  break;
                case 0x11u:
                  VidSchiProcessSuspendContextCompletedDpc(v15);
                  break;
                default:
                  if ( v14 <= 0x12 && _bittest(&v13, v14) )
                  {
                    v16 = (struct _VIDSCH_VSYNC_COOKIE *)&v15[-1];
                    if ( *((_BYTE *)&v15[2].Next[3].Next + 11) )
                    {
                      VidSchiProcessDpcVSyncHwFlipQueue(v16);
                    }
                    else
                    {
                      VidSchiProcessDpcVSyncCookie(v16);
                    }
                    ExpInterlockedPushEntrySList(
                      (PSLIST_HEADER)(*(&v9[200].Alignment + *((unsigned int *)&v15[5].Next + 3)) + 44688),
                      v15);
                  }
                  else if ( v14 == 14 )
                  {
                    VidSchiProcessPeriodicNotificationCookie((struct _VIDSCH_GLOBAL *)v9, (__int64)&v15[-1], v11);
                  }
                  break;
              }
            }
            else
            {
              _InterlockedExchange((volatile __int32 *)&v15[2].Next[6].Next[30].Next + 2, 1);
              if ( (VIDMM_GLOBAL::_Config & 0x10) != 0 )
              {
                VIDMM_GLOBAL::ApertureCorruptionCheck(*(VIDMM_GLOBAL **)(v8 + 768), 1);
              }
              VidSchiProcessDpcDmaPacket((struct _VIDSCH_DMA_PACKET *)&v15[-1]);
            }
          }
          while ( v3 );
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
  result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[80])(&v21);
  if ( v23 )
  {
    result = (unsigned __int8)byte_1C0076A41;
    if ( byte_1C0076A41 < 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
    }
  }
  return result;
}
