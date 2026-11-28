/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x1C000CEB0
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 *     ResumeIdleTimerWorker @ 0x1C000D760 (ResumeIdleTimerWorker.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D914 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0013CF0 (WPP_RECORDER_SF_qqd.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0016D50 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qqD @ 0x1C0016F90 (WPP_RECORDER_SF_qqD_ea_1C0016F90.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp, int a3, int a4)
{
  __int64 v4; // rsi
  PIRP v5; // rdi
  __int64 *v7; // r15
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  unsigned int v9; // ebx
  KIRQL v10; // dl
  __int64 result; // rax
  KIRQL v12; // al
  _DWORD *v13; // r10
  __int64 v14; // r9
  int Worker; // eax
  int v16; // edx
  int v17; // edx
  int v18; // [rsp+20h] [rbp-48h]

  v4 = *((_QWORD *)PeekContext + 29);
  v5 = Irp;
  v7 = (__int64 *)(v4 + 1376);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(*v7, 4u, 7u, 0x17u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
  Parameters = v5->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(*v7, (_DWORD)Irp, 7, 24, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, (char)v5);
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_6:
      v9 = -1073741224;
      goto LABEL_31;
    }
    WPP_RECORDER_SF_qq(*v7, 4u, 7u, 0x19u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    v9 = -1073741224;
LABEL_31:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(*v7, (_DWORD)Irp, a3, a4, v18, *((_QWORD *)PeekContext + 28), (char)v5, v9);
    goto LABEL_33;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v10);
    v9 = -2147483631;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_33:
      UsbcCompleteIrp(v4, v9, v5);
      return v9;
    }
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qqd(
      *v7,
      v17,
      7,
      26,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *((_QWORD *)PeekContext + 28),
      (char)v5,
      17);
    goto LABEL_31;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v10);
  if ( *(_BYTE *)(v4 + 1370) )
  {
    result = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v4, v5);
    v9 = result;
    if ( (_DWORD)result != 259 )
      goto LABEL_31;
  }
  else
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), v5, 0LL);
    if ( *(_BYTE *)(v4 + 1384) == 1 )
    {
      CompleteFunctionIdleIrp(PeekContext);
      return 259LL;
    }
    else
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
      v13 = *(_DWORD **)(v4 + 128);
      v14 = 0LL;
      if ( *v13 )
      {
        while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v13[2 * v14 + 2] + 64LL) + 304LL) & 0x17) != 0 )
        {
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= *v13 )
            goto LABEL_20;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v12);
        return 259LL;
      }
      else
      {
LABEL_20:
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v12);
        if ( KeGetCurrentIrql() )
        {
          Worker = AllocateWorker(v4, ResumeIdleTimerWorker, 0LL);
          if ( Worker >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( Worker < 0 )
              CompleteFunctionIdleIrp(PeekContext);
            return 259LL;
          }
          else
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_q(
              *v7,
              v16,
              7,
              64,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
              *(_QWORD *)(v4 + 32));
            CompleteFunctionIdleIrp(PeekContext);
            return 259LL;
          }
        }
        else
        {
          ResumeIdleTimerWorker(v4, 0LL);
          return 259LL;
        }
      }
    }
  }
  return result;
}
