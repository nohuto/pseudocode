/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x1C000C880
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004DC0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 *     ResumeIdleTimerWorker @ 0x1C000D120 (ResumeIdleTimerWorker.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D3A0 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0012CD4 (WPP_RECORDER_SF_qqd.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015D50 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qqD @ 0x1C0015F90 (WPP_RECORDER_SF_qqD_ea_1C0015F90.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp, int a3, int a4)
{
  __int64 v4; // rdi
  PIRP v5; // rsi
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  unsigned int v8; // ebx
  KIRQL v9; // dl
  __int64 result; // rax
  KIRQL v11; // al
  _DWORD *v12; // r10
  __int64 v13; // r9
  int v14; // edx
  int v15; // edx
  int v16; // [rsp+20h] [rbp-38h]

  v4 = *((_QWORD *)PeekContext + 29);
  v5 = Irp;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(*(_QWORD *)(v4 + 1368), 4u, 7u, 0x17u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
  Parameters = v5->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v4 + 1368),
        (_DWORD)Irp,
        7,
        24,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        (char)v5);
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_6:
      v8 = -1073741224;
      goto LABEL_30;
    }
    WPP_RECORDER_SF_qq(*(_QWORD *)(v4 + 1368), 4u, 7u, 0x19u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    v8 = -1073741224;
LABEL_30:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(*(_QWORD *)(v4 + 1368), (_DWORD)Irp, a3, a4, v16, *((_QWORD *)PeekContext + 28), (char)v5, v8);
    goto LABEL_32;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v9);
    v8 = -2147483631;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_32:
      UsbcCompleteIrp(v4, v8, v5);
      return v8;
    }
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v4 + 1368),
      v15,
      7,
      26,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *((_QWORD *)PeekContext + 28),
      (char)v5,
      17);
    goto LABEL_30;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v9);
  if ( *(_BYTE *)(v4 + 1362) )
  {
    result = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v4, v5);
    v8 = result;
    if ( (_DWORD)result != 259 )
      goto LABEL_30;
  }
  else
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), v5, 0LL);
    if ( *(_BYTE *)(v4 + 1376) == 1 )
    {
      CompleteFunctionIdleIrp(PeekContext);
      return 259LL;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
    v12 = *(_DWORD **)(v4 + 128);
    v13 = 0LL;
    if ( *v12 )
    {
      while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v12[2 * v13 + 2] + 64LL) + 304LL) & 0x17) != 0 )
      {
        v13 = (unsigned int)(v13 + 1);
        if ( (unsigned int)v13 >= *v12 )
          goto LABEL_20;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
      return 259LL;
    }
    else
    {
LABEL_20:
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
      if ( !KeGetCurrentIrql() )
      {
        ResumeIdleTimerWorker(v4, 0LL);
        return 259LL;
      }
      if ( (int)AllocateWorker(v4, ResumeIdleTimerWorker, 0LL) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1368),
            v14,
            7,
            64,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(v4 + 32));
          CompleteFunctionIdleIrp(PeekContext);
          return 259LL;
        }
        CompleteFunctionIdleIrp(PeekContext);
      }
      return 259LL;
    }
  }
  return result;
}
