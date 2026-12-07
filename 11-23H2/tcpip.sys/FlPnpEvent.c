/*
 * XREFs of FlPnpEvent
 * Callers:
 *     Fl48PnpEvent
 *     Fl4tPnpEvent
 *     Fl68PnpEvent
 *     Fl6tPnpEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpDestroyClientInterface
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpReinitializePacketProviderInterface
 *     FlpRestartPnpEvent
 *     FlpUninitializePacketProviderInterface
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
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
  __int64 v12; // rdx
  int v14; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rdi
  unsigned int v16; // eax
  int *v17; // rsi
  int v18; // eax
  const EVENT_DESCRIPTOR *v19; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-11h] BYREF
  _LIST_ENTRY *Blink; // [rsp+70h] [rbp-1h]
  __int64 v23; // [rsp+78h] [rbp+7h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v24; // [rsp+80h] [rbp+Fh] BYREF

  v2 = a2 + 8;
  v3 = 0;
  v4 = 0;
  LOBYTE(v5) = 0;
  memset(&v24, 0, sizeof(v24));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)v2;
  if ( *(int *)v2 <= 7 )
  {
    if ( v8 == 7 )
    {
      goto LABEL_16;
    }
    if ( !v8 )
    {
      v17 = *(int **)(v2 + 8);
      v4 = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
      while ( *(_DWORD *)(a1 + 48) )
      {
        ;
      }
      v18 = *(_DWORD *)(a1 + 156);
      if ( *v17 == 1 )
      {
        *(_DWORD *)(a1 + 156) = v18 & 0xFFFFFFFB;
        FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockHandle);
      }
      else
      {
        *(_DWORD *)(a1 + 156) = v18 | 4;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = *v17;
LABEL_17:
      if ( (unk_1C0222702 & 4) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_PNP_EVENT,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 952),
          *(_WORD *)(v7 + 92),
          *(_DWORD *)(a1 + 992),
          *(_DWORD *)v2,
          v5);
      }
      goto LABEL_11;
    }
    v14 = v8 - 1;
    if ( !v14 || (v10 = v14 - 1) == 0 )
    {
LABEL_16:
      v4 = 1;
      goto LABEL_17;
    }
LABEL_33:
    if ( (unsigned int)(v10 - 1) >= 2 )
    {
      goto LABEL_17;
    }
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
      {
        ;
      }
      *(_DWORD *)(a1 + 156) &= ~2u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      FlpReinitializePacketProviderInterface(a1);
      v12 = *(_QWORD *)(v2 + 8);
      if ( v12 )
      {
        FlpRestartPnpEvent(a1, v12);
      }
      if ( (unk_1C0222702 & 4) == 0 )
      {
        goto LABEL_11;
      }
      v19 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_RESTART_V1;
      goto LABEL_42;
    }
    goto LABEL_33;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
  {
    ;
  }
  *(_DWORD *)(a1 + 156) |= 2u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpUninitializePacketProviderInterface(a1);
  if ( (unk_1C0222702 & 4) != 0 )
  {
    v19 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_PAUSE_V1;
LABEL_42:
    McTemplateK0qsq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v19,
      v11,
      *(_DWORD *)(a1 + 952),
      byte_1C01ED7F4,
      *(_DWORD *)(a1 + 992));
    goto LABEL_17;
  }
LABEL_11:
  if ( v4 )
  {
    v21[1] = v2;
    v21[0] = FlPnpEventComplete;
    Blink = *(_LIST_ENTRY **)(a1 + 216);
    v23 = *(_QWORD *)(a1 + 1048);
    for ( i = FlpGetFirstClientInterface(a1, &v24); i; i = FlpGetNextClientInterface(a1, &v24) )
    {
      Blink = i[3].Linkage.Blink;
      if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[1].Linkage.Blink, 1u) )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 56LL))(v21);
        if ( i == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)i[2].Linkage.Flink[13].Flink )
        {
          v3 = v16;
        }
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[1].Linkage.Blink, 1u);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&i[1], 0xFFFFFFFF) == 1 )
      {
        FlpDestroyClientInterface(i);
      }
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  return v3;
}
