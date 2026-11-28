/*
 * XREFs of PciBusWaitForDataLinkSettle @ 0x1C0017628
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C0018A74 (PciBus_RetireChildPowerIrps.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0028F50 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciGetBusDataLinkSettleTime @ 0x1C0019E2C (PciGetBusDataLinkSettleTime.c)
 */

char __fastcall PciBusWaitForDataLinkSettle(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int16 v4; // di
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rax
  unsigned __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = 0;
  v4 = a2;
  v11 = 0LL;
  v10 = 0;
  if ( !v2 || !*(_QWORD *)(v2 + 992) )
    return 0;
  PciGetBusDataLinkSettleTime(a1, &v11);
  v6 = *(_QWORD *)(a1 + 144);
  v7 = *(_DWORD **)(v6 + 992);
  if ( ((*v7 - 4) & 0xFFFFFFFD) != 0 || (v7[435] & 0x100000) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(v6 + 1008))(*(_QWORD *)(v6 + 1024), &v11);
    return 1;
  }
  Interval.QuadPart = -10 * v11 / 10;
  if ( !Interval.QuadPart )
    return 0;
  while ( 1 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 992LL) + 8LL);
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v8 + 104LL),
      *(_DWORD *)(v8 + 8),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(v8 + 925) + 18,
      2u);
    if ( ((v10 >> 13) & 1) == v4 )
      break;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( (unsigned int)++v3 >= 0xA )
      return 0;
  }
  return 1;
}
