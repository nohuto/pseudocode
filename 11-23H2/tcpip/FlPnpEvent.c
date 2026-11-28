/*
 * XREFs of FlPnpEvent @ 0x1C009CCAC
 * Callers:
 *     Fl68PnpEvent @ 0x1C009CC50 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C009CC80 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00D2DD0 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00D2E00 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C008A4DC (FlpUninitializePacketProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C008A544 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C009107C (McTemplateK0qsq_EtwWriteTransfer.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C009CF18 (FlpReinitializePacketProviderInterface.c)
 *     FlpRestartPnpEvent @ 0x1C009CFFC (FlpRestartPnpEvent.c)
 *     FlpGetFirstClientInterface @ 0x1C009D490 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C009D518 (FlpGetNextClientInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BC794 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned int v3; // r12d
  char v4; // r14
  int v5; // esi
  __int64 v7; // r13
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // r8
  int v13; // ecx
  __int64 i; // rdi
  unsigned int v15; // eax
  int *v16; // rsi
  int v17; // eax
  void *v18; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  _OWORD v23[2]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+A0h] [rbp+2Fh]

  v2 = a2 + 8;
  v24 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  memset(v23, 0, sizeof(v23));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
    return 0LL;
  v8 = *(_DWORD *)v2;
  if ( *(int *)v2 <= 7 )
  {
    if ( v8 == 7 )
      goto LABEL_16;
    if ( !v8 )
    {
      v16 = *(int **)(v2 + 8);
      v4 = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
      while ( *(_DWORD *)(a1 + 48) )
        ;
      v17 = *(_DWORD *)(a1 + 156);
      if ( *v16 == 1 )
      {
        *(_DWORD *)(a1 + 156) = v17 & 0xFFFFFFFB;
        FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockHandle);
      }
      else
      {
        *(_DWORD *)(a1 + 156) = v17 | 4;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = *v16;
LABEL_17:
      if ( (byte_1C0222702 & 4) != 0 )
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_PNP_EVENT,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 952),
          *(_WORD *)(v7 + 92),
          *(_DWORD *)(a1 + 992),
          *(_DWORD *)v2,
          v5,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      goto LABEL_11;
    }
    v13 = v8 - 1;
    if ( !v13 || (v10 = v13 - 1) == 0 )
    {
LABEL_16:
      v4 = 1;
      goto LABEL_17;
    }
LABEL_33:
    if ( (unsigned int)(v10 - 1) >= 2 )
      goto LABEL_17;
    goto LABEL_16;
  }
  v9 = v8 - 8;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
      while ( *(_DWORD *)(a1 + 48) )
        ;
      *(_DWORD *)(a1 + 156) &= ~2u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      FlpReinitializePacketProviderInterface(a1);
      if ( *(_QWORD *)(v2 + 8) )
        FlpRestartPnpEvent(a1);
      if ( (byte_1C0222702 & 4) == 0 )
        goto LABEL_11;
      v18 = &FRAMING_NDIS_RESTART_V1;
      goto LABEL_42;
    }
    goto LABEL_33;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  *(_DWORD *)(a1 + 156) |= 2u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpUninitializePacketProviderInterface(a1);
  if ( (byte_1C0222702 & 4) != 0 )
  {
    v18 = &FRAMING_NDIS_PAUSE_V1;
LABEL_42:
    McTemplateK0qsq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v18,
      v11,
      *(_DWORD *)(a1 + 952),
      byte_1C01ED7F4,
      *(_DWORD *)(a1 + 992));
    goto LABEL_17;
  }
LABEL_11:
  if ( v4 )
  {
    v20[1] = v2;
    v20[0] = FlPnpEventComplete;
    v21 = *(_QWORD *)(a1 + 216);
    v22 = *(_QWORD *)(a1 + 1048);
    for ( i = FlpGetFirstClientInterface(a1, v23); i; i = FlpGetNextClientInterface(a1, v23) )
    {
      v21 = *(_QWORD *)(i + 80);
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 56LL))(v20);
        if ( i == *(_QWORD *)(*(_QWORD *)(i + 48) + 208LL) )
          v3 = v15;
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
        FlpDestroyClientInterface((PVOID)i);
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  return v3;
}
