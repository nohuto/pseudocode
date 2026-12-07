/*
 * XREFs of PciConstructUsb4PowerDependency
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     PciReserveUsb4PowerDependency
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciConstructUsb4PowerDependency(__int64 Context)
{
  unsigned int v2; // ecx

  v2 = 0;
  if ( (*(_QWORD *)(Context + 1408) & 0x200000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(Context + 144) + 864LL),
        3u,
        2u,
        0x17u,
        (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        *(_DWORD *)(Context + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(Context + 32) >> 5);
    }
    return 3221225473LL;
  }
  else
  {
    if ( *(_BYTE *)(Context + 41) == 6 && (*(_BYTE *)(Context + 42) == 4 || *(_BYTE *)(Context + 42) == 3) )
    {
      v2 = PciReserveUsb4PowerDependency(Context);
    }
    _InterlockedOr64((volatile signed __int64 *)(Context + 1408), 0x200000000000uLL);
    return v2;
  }
}
