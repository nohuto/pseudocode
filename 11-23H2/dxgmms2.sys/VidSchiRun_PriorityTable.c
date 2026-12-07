/*
 * XREFs of VidSchiRun_PriorityTable
 * Callers:
 *     VidSchiWorkerThread
 * Callees:
 *     ?VidschiUnselectContext@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     VidSchiAdjustWorkerThreadPriority
 *     VidSchiDecrementContextReference
 *     VidSchiIncrementContextReference
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiRecoverFromTDR
 *     VidSchiRewindPacket
 *     VidSchiScheduleCommandToRun
 *     VidSchiSetTransferContextRunningTime
 *     VidSchIsTDRPending
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 */

void __fastcall VidSchiRun_PriorityTable(struct _VIDSCH_GLOBAL *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  struct _VIDSCH_CONTEXT *v4; // rdi
  struct VIDMM_DEVICE *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // r14
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  char v16; // [rsp+50h] [rbp+8h] BYREF

  while ( 1 )
  {
    v16 = 0;
    v2 = VidSchiScheduleCommandToRun(a1, &v16);
    v3 = v2;
    if ( v2 )
    {
      v4 = *(struct _VIDSCH_CONTEXT **)(v2 + 88);
      if ( v16 && (unsigned int)(*((_DWORD *)a1 + 753) - 2) > 1 )
      {
        VidSchiSetTransferContextRunningTime((__int64)v4, 0LL, 0);
        VidSchiRewindPacket(v3, 0, 1, 0);
        VidschiUnselectContext(v4);
      }
      else
      {
        VidSchiIncrementContextReference((__int64)v4);
        v7 = *(_QWORD *)(v3 + 88);
        v8 = *(_QWORD *)(v7 + 104);
        v9 = *(_QWORD *)(v7 + 96);
        v10 = *(_DWORD *)(v3 + 48);
        v11 = *(_QWORD *)(v8 + 32);
        if ( v10 )
        {
          switch ( v10 )
          {
            case 8:
              VidSchiSubmitPagingCommand((struct _VIDSCH_QUEUE_PACKET *)v3, (__int64)v5, v6);
              break;
            case 3:
              VidSchiSubmitMmIoFlipCommand((struct _VIDSCH_QUEUE_PACKET *)v3, (__int64)v5, v6);
              break;
            case 4:
              VidSchiSubmitWaitCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
            case 5:
              VidSchiSubmitSignalCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
            case 6:
              v12 = (_QWORD *)(v3 + 320);
              if ( *(_DWORD *)(v3 + 312) != 5 )
              {
                v12 = (_QWORD *)*v12;
              }
              (*(void (__fastcall **)(_QWORD *))(v3 + 296))(v12);
              VidSchiProcessCompletedQueuePacket((struct _VIDSCH_QUEUE_PACKET *)v3, v13, v14);
              break;
            case 7:
              VidSchiSubmitSoftwareCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v11 + 3036) & 1) != 0
            || VidSchIsTDRPending(*(_QWORD *)(v8 + 32))
            || *(_BYTE *)(v8 + 204)
            || _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 200), 0, 0) )
          {
            *(_DWORD *)(v3 + 64) &= ~4u;
          }
          if ( (*(_DWORD *)(v3 + 64) & 4) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 2872));
            RtlSetBitEx((PRTL_BITMAP_EX)(v11 + 488), *(unsigned __int16 *)(v9 + 4));
          }
          if ( (*(_DWORD *)(v3 + 272) & 0x8000000) != 0 )
          {
            VidSchiSubmitRenderVirtualCommand((_VIDSCH_QUEUE_PACKET *)v3, (__int64)v5, v6);
          }
          else
          {
            VidSchiSubmitRenderCommand((union _LARGE_INTEGER *)v3, v5, v6);
          }
        }
        VidSchiAdjustWorkerThreadPriority((__int64)v4);
        VidSchiSetTransferContextRunningTime((__int64)v4, 0LL, 0);
        VidschiUnselectContext(v4);
        VidSchiDecrementContextReference(v4, 0);
      }
    }
    if ( VidSchIsTDRPending((__int64)a1) )
    {
      v15 = *((_DWORD *)a1 + 753);
      if ( v15 != 2 && v15 != 3 )
      {
        break;
      }
    }
  }
  VidSchiRecoverFromTDR((__int64)a1);
}
