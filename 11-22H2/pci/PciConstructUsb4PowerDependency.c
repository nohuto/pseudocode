/*
 * XREFs of PciConstructUsb4PowerDependency @ 0x1C006B9B0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C00501F0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciReserveUsb4PowerDependency @ 0x1C006C6AC (PciReserveUsb4PowerDependency.c)
 */

__int64 __fastcall PciConstructUsb4PowerDependency(PVOID Context)
{
  unsigned int v2; // ecx

  v2 = 0;
  if ( (*((_QWORD *)Context + 176) & 0x200000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
        3u,
        2u,
        0x17u,
        (__int64)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        *((_DWORD *)Context + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 8) >> 5);
    }
    return 3221225473LL;
  }
  else
  {
    if ( *((_BYTE *)Context + 41) == 6 && (*((_BYTE *)Context + 42) == 4 || *((_BYTE *)Context + 42) == 3) )
      v2 = PciReserveUsb4PowerDependency(Context);
    _InterlockedOr64((volatile signed __int64 *)Context + 176, 0x200000000000uLL);
    return v2;
  }
}
