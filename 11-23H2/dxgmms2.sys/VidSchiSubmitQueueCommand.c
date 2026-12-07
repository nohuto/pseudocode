/*
 * XREFs of VidSchiSubmitQueueCommand
 * Callers:
 *     VidSchiDrainContextFromWorkerThread
 * Callees:
 *     _guard_dispatch_icall_nop
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchIsTDRPending
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 */

void __fastcall VidSchiSubmitQueueCommand(union _LARGE_INTEGER *this, struct VIDMM_DEVICE *a2, __int64 a3)
{
  union _LARGE_INTEGER v3; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  ULONG LowPart; // eax
  __int64 v8; // rbp
  union _LARGE_INTEGER *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = this[11];
  v5 = *(_QWORD *)(v3.QuadPart + 104);
  v6 = *(_QWORD *)(v3.QuadPart + 96);
  LowPart = this[6].LowPart;
  v8 = *(_QWORD *)(v5 + 32);
  if ( LowPart )
  {
    switch ( LowPart )
    {
      case 8u:
        VidSchiSubmitPagingCommand((struct _VIDSCH_QUEUE_PACKET *)this, (__int64)a2, a3);
        break;
      case 3u:
        VidSchiSubmitMmIoFlipCommand((struct _VIDSCH_QUEUE_PACKET *)this, (__int64)a2, a3);
        break;
      case 4u:
        VidSchiSubmitWaitCommand((struct _VIDSCH_QUEUE_PACKET *)this);
        break;
      case 5u:
        VidSchiSubmitSignalCommand((struct _VIDSCH_QUEUE_PACKET *)this);
        break;
      case 6u:
        v9 = this + 40;
        if ( this[39].LowPart != 5 )
        {
          v9 = (union _LARGE_INTEGER *)v9->QuadPart;
        }
        ((void (__fastcall *)(union _LARGE_INTEGER *))this[37].QuadPart)(v9);
        VidSchiProcessCompletedQueuePacket((struct _VIDSCH_QUEUE_PACKET *)this, v10, v11);
        break;
      case 7u:
        VidSchiSubmitSoftwareCommand((struct _VIDSCH_QUEUE_PACKET *)this);
        break;
    }
  }
  else
  {
    if ( (*(_BYTE *)(v8 + 3036) & 1) != 0
      || VidSchIsTDRPending(*(_QWORD *)(v5 + 32))
      || *(_BYTE *)(v5 + 204)
      || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0) )
    {
      this[8].LowPart &= ~4u;
    }
    if ( (this[8].LowPart & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 2872));
      RtlSetBitEx((PRTL_BITMAP_EX)(v8 + 488), *(unsigned __int16 *)(v6 + 4));
    }
    if ( (this[34].LowPart & 0x8000000) != 0 )
    {
      VidSchiSubmitRenderVirtualCommand((_VIDSCH_QUEUE_PACKET *)this, (__int64)a2, a3);
    }
    else
    {
      VidSchiSubmitRenderCommand(this, a2, a3);
    }
  }
}
