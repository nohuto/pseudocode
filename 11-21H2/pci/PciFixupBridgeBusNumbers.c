/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1C005EC3C
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 */

unsigned int *__fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  unsigned int *result; // rax
  unsigned int *v3; // rax
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  result = *(unsigned int **)(a1 + 144);
  v4 = 0;
  if ( result )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)result + 104LL), result[2], &v4, 0x19u, 1u);
    result = (unsigned int *)*(unsigned int *)(a1 + 292);
    if ( v4 != (unsigned __int8)result )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 864),
          3u,
          2u,
          0x25u,
          (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
          v4,
          (unsigned __int8)*(_DWORD *)(a1 + 292));
      }
      v3 = *(unsigned int **)(a1 + 144);
      v5 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], (__int64)&v5, 0x18u, 1u);
      v4 = *(_BYTE *)(a1 + 292);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
        (__int64)&v4,
        0x19u,
        1u);
      v6 = *(_BYTE *)(a1 + 296);
      return (unsigned int *)PciWriteSlotConfig(
                               *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
                               *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
                               (__int64)&v6,
                               0x1Au,
                               1u);
    }
  }
  return result;
}
