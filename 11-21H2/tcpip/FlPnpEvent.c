/*
 * XREFs of FlPnpEvent @ 0x1C00A53EC
 * Callers:
 *     Fl68PnpEvent @ 0x1C00A5390 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C00A53C0 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00C6610 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00C6640 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C0092114 (FlpUninitializePacketProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00922F8 (FlpFlushQueuedPmRemoveOids.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0099C54 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     FlpRestartPnpEvent @ 0x1C00A55F4 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C00A56FC (FlpReinitializePacketProviderInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C00A5AD8 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00A5B60 (FlpGetNextClientInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r15d
  char v4; // si
  int v5; // ebp
  __int64 v7; // r13
  int v8; // eax
  __int64 v9; // r8
  __int64 i; // rax
  __int64 v12; // rdi
  unsigned int v13; // eax
  const EVENT_DESCRIPTOR *v14; // rdx
  int *v15; // r14
  int v16; // eax
  _QWORD v17[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-50h]
  _OWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v21; // [rsp+80h] [rbp-28h]

  v2 = a2 + 8;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  if ( !a1 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0LL;
  v8 = *(_DWORD *)v2;
  if ( !*(_DWORD *)v2 )
  {
    v15 = *(int **)(v2 + 8);
    v4 = 1;
    v16 = *(_DWORD *)(a1 + 156);
    if ( *v15 == 1 )
    {
      *(_DWORD *)(a1 + 156) = v16 & 0xFFFFFFFB;
      FlpFlushQueuedPmRemoveOids(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 156) = v16 | 4;
    }
    v5 = *v15;
    goto LABEL_26;
  }
  if ( v8 <= 0 )
    goto LABEL_26;
  if ( v8 <= 4 )
  {
LABEL_25:
    v4 = 1;
    goto LABEL_26;
  }
  if ( v8 != 8 )
  {
    if ( v8 != 7 )
    {
      if ( v8 == 9 )
      {
        *(_DWORD *)(a1 + 156) &= ~2u;
        FlpReinitializePacketProviderInterface(a1);
        if ( *(_QWORD *)(v2 + 8) )
          FlpRestartPnpEvent(a1);
        if ( (byte_1C0219082 & 4) == 0 )
          goto LABEL_12;
        v14 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_RESTART;
        goto LABEL_32;
      }
      if ( v8 <= 9 || v8 > 11 )
      {
LABEL_26:
        if ( (byte_1C0219082 & 4) != 0 )
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_FRAMING_PNP_EVENT,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a1 + 944),
            *(_WORD *)(v7 + 92),
            *(_DWORD *)(a1 + 984),
            *(_DWORD *)v2,
            v5);
        goto LABEL_12;
      }
    }
    goto LABEL_25;
  }
  *(_DWORD *)(a1 + 156) |= 2u;
  FlpUninitializePacketProviderInterface(a1);
  if ( (byte_1C0219082 & 4) != 0 )
  {
    v14 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_PAUSE;
LABEL_32:
    McTemplateK0qsq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      v9,
      *(_DWORD *)(a1 + 944),
      byte_1C01E3E54,
      *(_DWORD *)(a1 + 984));
    goto LABEL_26;
  }
LABEL_12:
  if ( v4 )
  {
    v17[1] = v2;
    v17[0] = FlPnpEventComplete;
    v18 = *(_QWORD *)(a1 + 208);
    v19 = *(_QWORD *)(a1 + 1040);
    for ( i = FlpGetFirstClientInterface(a1, v20); ; i = FlpGetNextClientInterface(a1, v20) )
    {
      v12 = i;
      if ( !i )
        break;
      v18 = *(_QWORD *)(i + 80);
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 56LL))(v17);
        if ( v12 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 200LL) )
          v3 = v13;
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 32), 1u);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 0xFFFFFFFF) == 1 )
        FlpDestroyClientInterface((PVOID)v12);
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return v3;
}
