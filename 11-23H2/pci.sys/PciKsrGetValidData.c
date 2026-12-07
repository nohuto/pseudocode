/*
 * XREFs of PciKsrGetValidData
 * Callers:
 *     PciBuildCurrentResourceList
 *     PciDeviceHasBootConfiguration
 *     PciDeviceStartWorker
 *     PciGenericRequirementsAllowed
 *     PciPopulateBarRequirements
 *     PciProcessNewDevice
 *     PciSetHardwarePowerStatePreamble
 *     PciType0_GetResources
 *     PciType1_GetResources
 * Callees:
 *     PciKsrIsSameDevice
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  __int64 v8; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]

  v3 = 0;
  if ( !PciKsrDataCount )
  {
LABEL_2:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        *(unsigned __int8 *)(a1 + 41),
        *(unsigned __int8 *)(a1 + 43),
        *(unsigned __int16 *)(a1 + 46),
        MessageGuid,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        *(_WORD *)(a1 + 36),
        *(_WORD *)(a1 + 38),
        *(_WORD *)(a1 + 36),
        *(_WORD *)(a1 + 38),
        *(_BYTE *)(a1 + 40),
        *(_WORD *)(a1 + 44));
    }
    return 0;
  }
  while ( !PciKsrIsSameDevice(a1, (_DWORD *)PciKsrData + 184 * v3) )
  {
LABEL_11:
    if ( ++v3 >= PciKsrDataCount )
    {
      goto LABEL_2;
    }
  }
  if ( (*((_BYTE *)PciKsrData + v8 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(v13) = *(unsigned __int16 *)(a1 + 38);
      LODWORD(v12) = *(unsigned __int16 *)(a1 + 36);
      LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
      LODWORD(v10) = *(_DWORD *)(a1 + 32) & 0x1F;
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        9u,
        0xCu,
        (LPGUID)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids,
        *(_DWORD *)(a1 + 28),
        v10,
        v11,
        v12,
        v13);
    }
    goto LABEL_11;
  }
  if ( a2 )
  {
    *a2 = (char *)PciKsrData + v8;
  }
  if ( a3 )
  {
    *a3 = PciKsrRevision;
  }
  return 1;
}
