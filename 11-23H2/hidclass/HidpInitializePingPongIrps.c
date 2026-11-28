/*
 * XREFs of HidpInitializePingPongIrps @ 0x1C0036E00
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x1C0036D2C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C001A838 (TraceLoggingIoAllocateIrpFailed.c)
 */

__int64 __fastcall HidpInitializePingPongIrps(__int64 a1)
{
  char v2; // r14
  __int64 Pool2; // rax
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 v6; // rdi
  PIRP Irp; // rax
  char *v9; // rcx
  unsigned int i; // esi
  __int64 v11; // rdi
  void *v12; // rcx

  v2 = *(_BYTE *)(*(_QWORD *)a1 + 76LL);
  Pool2 = ExAllocatePool2(64LL, 224LL * *(unsigned int *)(a1 + 232), 1130654024LL);
  *(_QWORD *)(a1 + 240) = Pool2;
  if ( Pool2 )
  {
    v4 = 0;
    if ( !*(_DWORD *)(a1 + 232) )
      return 0LL;
    v5 = *(unsigned int *)(a1 + 228);
    while ( 1 )
    {
      v6 = 224LL * v4;
      *(_QWORD *)(v6 + *(_QWORD *)(a1 + 240) + 80) = a1;
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 240) + 24) = 0;
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 240)) = 1735290704;
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 240) + 220) = -1;
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 240) + 216) = -10000000;
      KeInitializeTimer((PKTIMER)(v6 + *(_QWORD *)(a1 + 240) + 88LL));
      KeInitializeDpc(
        (PRKDPC)(v6 + *(_QWORD *)(a1 + 240) + 152),
        (PKDEFERRED_ROUTINE)HidpPingpongBackoffTimerDpc,
        (PVOID)(v6 + *(_QWORD *)(a1 + 240)));
      *(_QWORD *)(v6 + *(_QWORD *)(a1 + 240) + 16) = ExAllocatePool2(64LL, v5, 1130654024LL);
      if ( !*(_QWORD *)(v6 + *(_QWORD *)(a1 + 240) + 16) )
        break;
      Irp = IoAllocateIrp(v2 - 1, 0);
      if ( !Irp )
      {
        TraceLoggingIoAllocateIrpFailed();
        break;
      }
      Irp->UserBuffer = *(void **)(v6 + *(_QWORD *)(a1 + 240) + 16);
      *(_QWORD *)(v6 + *(_QWORD *)(a1 + 240) + 8) = Irp;
      KeInitializeEvent((PRKEVENT)(v6 + *(_QWORD *)(a1 + 240) + 32LL), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v6 + *(_QWORD *)(a1 + 240) + 56LL), NotificationEvent, 1u);
      if ( ++v4 >= *(_DWORD *)(a1 + 232) )
        return 0LL;
    }
  }
  v9 = *(char **)(a1 + 240);
  if ( v9 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 232); ++i )
    {
      v11 = 224LL * i;
      v12 = *(void **)&v9[v11 + 16];
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        *(_QWORD *)(v11 + *(_QWORD *)(a1 + 240) + 16) = 0LL;
      }
      v9 = *(char **)(a1 + 240);
      if ( *(_QWORD *)&v9[v11 + 8] )
      {
        IoFreeIrp(*(PIRP *)&v9[v11 + 8]);
        *(_QWORD *)(v11 + *(_QWORD *)(a1 + 240) + 8) = 0LL;
        v9 = *(char **)(a1 + 240);
      }
    }
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  return 3221225626LL;
}
