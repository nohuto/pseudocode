/*
 * XREFs of PciAttemptPendingResetRequest
 * Callers:
 *     PciDevice_QueryDeviceState
 * Callees:
 *     PciAttemptDisconnectDevice
 *     PciDevice_Delay
 *     PciFunctionLevelDeviceReset
 *     PciSaveRestoreExpressPort
 *     PciSecondaryBusReset
 *     PciUpdateHardware
 *     WPP_RECORDER_SF_sDD
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1)
{
  const char *v2; // rsi
  const char *v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  const char *v9; // rdx
  int updated; // edi
  int v12; // [rsp+20h] [rbp-28h]

  v2 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v3 = "function level reset";
    v4 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    v5 = *(_DWORD *)(a1 + 1960) == 1;
    v6 = *(_QWORD *)(a1 + 144);
    if ( !v5 )
    {
      v3 = "secondary bus reset";
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(v6 + 864), 4u, v4, 0x21u, v12, v3);
  }
  PciSaveRestoreExpressPort(a1, 1);
  PciAttemptDisconnectDevice(a1);
  v7 = *(_DWORD *)(a1 + 1960);
  if ( v7 == 1 )
  {
    v8 = PciFunctionLevelDeviceReset(a1);
  }
  else
  {
    if ( v7 != 2 )
    {
      goto LABEL_16;
    }
    v8 = PciSecondaryBusReset(a1);
  }
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v9 = "function level reset";
    if ( *(_DWORD *)(a1 + 1960) != 1 )
    {
      v9 = "secondary bus reset";
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL), 2u, (*(_DWORD *)(a1 + 32) >> 5) & 7, 0x22u, v12, v9);
  }
LABEL_16:
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    if ( *(_DWORD *)(a1 + 1960) != 1 )
    {
      v2 = "secondary bus reset";
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL), 2u, (*(_DWORD *)(a1 + 32) >> 5) & 7, 0x23u, v12, v2);
  }
  PciSaveRestoreExpressPort(a1, 0);
  PciDevice_Delay(a1, 0);
  return (unsigned int)updated;
}
