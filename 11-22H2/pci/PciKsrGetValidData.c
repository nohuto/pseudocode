/*
 * XREFs of PciKsrGetValidData @ 0x1C0008300
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005130 (PciSetHardwarePowerStatePreamble.c)
 *     PciType0_GetResources @ 0x1C0007D10 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C002D340 (PciType1_GetResources.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004CD48 (PciDeviceHasBootConfiguration.c)
 *     PciBuildCurrentResourceList @ 0x1C004CE60 (PciBuildCurrentResourceList.c)
 *     PciPopulateBarRequirements @ 0x1C004EA90 (PciPopulateBarRequirements.c)
 *     PciGenericRequirementsAllowed @ 0x1C004EC34 (PciGenericRequirementsAllowed.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD @ 0x1C0008410 (WPP_RECORDER_SF_DDDDDDDDDDDDD.c)
 *     PciKsrIsSameDevice @ 0x1C002A280 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-88h]

  v3 = 0;
  if ( !PciKsrDataCount )
  {
LABEL_2:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        *(unsigned __int8 *)(a1 + 41),
        *(unsigned __int8 *)(a1 + 43),
        *(unsigned __int16 *)(a1 + 46),
        v9,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        *(_WORD *)(a1 + 36),
        *(_WORD *)(a1 + 38),
        *(_WORD *)(a1 + 36),
        *(_WORD *)(a1 + 38),
        *(_BYTE *)(a1 + 40),
        *(_WORD *)(a1 + 44),
        *(_WORD *)(a1 + 46),
        *(_BYTE *)(a1 + 43),
        *(_BYTE *)(a1 + 41),
        *(_BYTE *)(a1 + 48));
    }
    return 0;
  }
  while ( !(unsigned __int8)PciKsrIsSameDevice(a1, (char *)PciKsrData + 736 * v3) )
  {
LABEL_11:
    if ( ++v3 >= PciKsrDataCount )
      goto LABEL_2;
  }
  if ( (*((_BYTE *)PciKsrData + v8 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        9u,
        0xCu,
        (__int64)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids);
    }
    goto LABEL_11;
  }
  if ( a2 )
    *a2 = (char *)PciKsrData + v8;
  if ( a3 )
    *a3 = PciKsrRevision;
  return 1;
}
