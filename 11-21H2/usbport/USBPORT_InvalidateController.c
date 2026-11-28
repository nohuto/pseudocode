/*
 * XREFs of USBPORT_InvalidateController @ 0x1C00073B0
 * Callers:
 *     USBPORTSVC_InvalidateController @ 0x1C0007380 (USBPORTSVC_InvalidateController.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x1C0042DB0 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00093A0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_QueueWorkItem @ 0x1C00187C0 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_SignalInterrupt @ 0x1C003FDAC (USBPORT_SignalInterrupt.c)
 */

void __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbp
  _DWORD *Pool2; // rbx
  __int64 v5; // rsi
  KIRQL v6; // al
  KIRQL v7; // r15
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  _QWORD *v13; // rax
  void *v14; // rbx
  int v15; // eax
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  ULONG TimeIncrement; // eax

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( a2 == 3 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( !Pool2 )
    {
      Pool2 = (_DWORD *)(Object[8] + 552LL);
      if ( Object[8] == -552LL )
        return;
    }
    v5 = Object[8];
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 512));
    Pool2[6] = 1380927861;
    *((_QWORD *)Pool2 + 2) = Object;
    v7 = v6;
    if ( Pool2 == (_DWORD *)(v5 + 552) )
    {
      *((_WORD *)Pool2 + 24) = 256;
      ++*(_DWORD *)(v5 + 544);
    }
    else
    {
      Pool2[7] = 1231907187;
      *((_WORD *)Pool2 + 24) = 1;
      *((_QWORD *)Pool2 + 4) = Pool2;
      *((_QWORD *)Pool2 + 5) = Pool2;
      v8 = *(_QWORD **)(v5 + 536);
      if ( *v8 != v5 + 528 )
        __fastfail(3u);
      *(_QWORD *)Pool2 = v5 + 528;
      *((_QWORD *)Pool2 + 1) = v8;
      *v8 = Pool2;
      *(_QWORD *)(v5 + 536) = Pool2;
    }
    ++*(_DWORD *)(v5 + 520);
    KeReadStateEvent((PRKEVENT)(v5 + 744));
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 512), v7);
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 5232), (signed __int64)Pool2, 0LL) )
    {
      v9 = *(_QWORD *)(v2 + 5224);
      if ( v9 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v9, -20000LL, 0LL, 0LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        KeSetTimer((PKTIMER)(v2 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v2 + 5096));
      }
      return;
    }
LABEL_28:
    USBPORT_Core_GetIoRequestFromObject(*((_QWORD *)Pool2 + 2), Pool2);
    USBPORT_Core_FreeIoRequest(Pool2);
    return;
  }
  if ( !a2 )
  {
    USBPORT_AssertSig(v2);
    return;
  }
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
          v14 = v13;
          if ( v13 )
          {
            if ( _InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
            {
              USBPORT_Core_GetIoRequestFromObject(v13[2], v13);
              USBPORT_Core_FreeIoRequest(v14);
            }
            else
            {
              USBPORT_QueueWorkItem(Object, *(PIO_WORKITEM *)(v2 + 5024), USBPORT_HcResetWI, DelayedWorkQueue, v13, 1);
            }
          }
        }
      }
      else
      {
        USBPORT_SignalInterrupt();
      }
    }
    else
    {
      v15 = *(_DWORD *)(v2 + 1328);
      if ( (v15 & 0x10) == 0 )
      {
        *(_DWORD *)(v2 + 1328) = v15 | 0x10;
        v16 = (_DWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 1886549331LL);
        Pool2 = v16;
        if ( v16 )
        {
          if ( !KeInsertQueueDpc((PRKDPC)(v2 + 5032), v16, 0LL) )
            goto LABEL_28;
        }
      }
    }
  }
  else
  {
    v17 = (_DWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    Pool2 = v17;
    if ( v17 && !KeInsertQueueDpc((PRKDPC)(v2 + 4952), v17, 0LL) )
      goto LABEL_28;
  }
}
