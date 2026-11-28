/*
 * XREFs of PciBusWaitForDataLinkSettle @ 0x1C000E2A8
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C0019734 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciGetBusDataLinkSettleTime @ 0x1C000E3D0 (PciGetBusDataLinkSettleTime.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall PciBusWaitForDataLinkSettle(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  __int64 v6; // rax
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = 0;
  v9 = 0LL;
  v8 = 0;
  if ( v1 && *(_QWORD *)(v1 + 936) )
  {
    PciGetBusDataLinkSettleTime(a1, &v9);
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_DWORD **)(v4 + 936);
    if ( ((*v5 - 4) & 0xFFFFFFFD) != 0 || (v5[431] & 0x100000) == 0 )
    {
      LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v4 + 952))(*(_QWORD *)(v4 + 968), &v9);
    }
    else
    {
      v1 = (unsigned __int64)((unsigned __int128)(-10 * v9 * (__int128)0x6666666666666667LL) >> 64) >> 63;
      Interval.QuadPart = -10 * v9 / 10;
      if ( Interval.QuadPart )
      {
        do
        {
          v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 936LL) + 8LL);
          PciReadSlotConfig(
            *(_QWORD *)(*(_QWORD *)v6 + 104LL),
            *(_DWORD *)(v6 + 8),
            (unsigned __int8 *)&v8,
            *(unsigned __int8 *)(v6 + 925) + 18,
            2u);
          LODWORD(v1) = 0x2000;
          if ( (v8 & 0x2000) != 0 )
            break;
          LODWORD(v1) = KeDelayExecutionThread(0, 0, &Interval);
          ++v2;
        }
        while ( v2 < 0xA );
      }
    }
  }
  return v1;
}
