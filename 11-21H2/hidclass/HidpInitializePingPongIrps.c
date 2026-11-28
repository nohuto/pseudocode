/*
 * XREFs of HidpInitializePingPongIrps @ 0x1C0037210
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x1C0037138 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019F9C (TraceLoggingIoAllocateIrpFailed.c)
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
  unsigned int v10; // esi
  __int64 v11; // rdi
  char *v12; // rax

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
      *(_QWORD *)(*(_QWORD *)(a1 + 240) + v6 + 80) = a1;
      *(_DWORD *)(*(_QWORD *)(a1 + 240) + v6 + 24) = 0;
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 240)) = 1735290704;
      *(_DWORD *)(*(_QWORD *)(a1 + 240) + v6 + 220) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 + 240) + v6 + 216) = -10000000;
      KeInitializeTimer((PKTIMER)(v6 + *(_QWORD *)(a1 + 240) + 88LL));
      KeInitializeDpc(
        (PRKDPC)(v6 + *(_QWORD *)(a1 + 240) + 152),
        (PKDEFERRED_ROUTINE)HidpPingpongBackoffTimerDpc,
        (PVOID)(v6 + *(_QWORD *)(a1 + 240)));
      *(_QWORD *)(*(_QWORD *)(a1 + 240) + v6 + 16) = ExAllocatePool2(64LL, v5, 1130654024LL);
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 240) + v6 + 16) )
        break;
      Irp = IoAllocateIrp(v2 - 1, 0);
      if ( !Irp )
      {
        TraceLoggingIoAllocateIrpFailed();
        break;
      }
      Irp->UserBuffer = *(void **)(*(_QWORD *)(a1 + 240) + v6 + 16);
      *(_QWORD *)(*(_QWORD *)(a1 + 240) + v6 + 8) = Irp;
      KeInitializeEvent((PRKEVENT)(v6 + *(_QWORD *)(a1 + 240) + 32LL), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v6 + *(_QWORD *)(a1 + 240) + 56LL), NotificationEvent, 1u);
      if ( ++v4 >= *(_DWORD *)(a1 + 232) )
        return 0LL;
    }
  }
  v9 = *(char **)(a1 + 240);
  if ( v9 )
  {
    v10 = 0;
    if ( *(_DWORD *)(a1 + 232) )
    {
      do
      {
        v11 = 224LL * v10;
        v12 = v9;
        if ( *(_QWORD *)&v9[v11 + 16] )
        {
          ExFreePoolWithTag(*(PVOID *)&v9[v11 + 16], 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v11 + 16) = 0LL;
          v9 = *(char **)(a1 + 240);
          v12 = v9;
        }
        if ( *(_QWORD *)&v12[v11 + 8] )
        {
          IoFreeIrp(*(PIRP *)&v12[v11 + 8]);
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v11 + 8) = 0LL;
          v9 = *(char **)(a1 + 240);
          v12 = v9;
        }
        ++v10;
      }
      while ( v10 < *(_DWORD *)(a1 + 232) );
      v9 = v12;
    }
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  return 3221225626LL;
}
