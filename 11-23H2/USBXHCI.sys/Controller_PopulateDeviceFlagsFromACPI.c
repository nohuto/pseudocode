/*
 * XREFs of Controller_PopulateDeviceFlagsFromACPI
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     Controller_ExecuteDSM
 *     WPP_RECORDER_SF_
 */

NTSTATUS __fastcall Controller_PopulateDeviceFlagsFromACPI(__int64 a1)
{
  NTSTATUS result; // eax

  if ( (*(_BYTE *)(a1 + 336) & 1) == 0
    && (unsigned int)Controller_ExecuteDSM((__int64 *)a1, &GUID_USB_ACPI_DSM, 0, 6, 0LL, 0) == 1 )
  {
    *(_QWORD *)(a1 + 336) |= 1uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xA7u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  result = *(_DWORD *)(a1 + 344);
  if ( (result & 0x100000) == 0 )
  {
    result = Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_QUERY_HSII_WORKAROUND_STATUS, 0, 1, 0LL, 0);
    if ( result )
    {
      *(_QWORD *)(a1 + 344) |= 0x100000uLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return WPP_RECORDER_SF_(
                 *(PVOID *)(a1 + 72),
                 4u,
                 4u,
                 0xA8u,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
    }
  }
  return result;
}
