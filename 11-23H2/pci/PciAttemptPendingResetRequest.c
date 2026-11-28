/*
 * XREFs of PciAttemptPendingResetRequest @ 0x1C006CFD4
 * Callers:
 *     PciDevice_QueryDeviceState @ 0x1C005B130 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciDevice_Delay @ 0x1C001B8B0 (PciDevice_Delay.c)
 *     WPP_RECORDER_SF_sDD @ 0x1C0020734 (WPP_RECORDER_SF_sDD.c)
 *     PciAttemptDisconnectDevice @ 0x1C006CF4C (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D6E8 (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x1C006DBFC (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x1C006DC58 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1, __int64 a2)
{
  const char *v3; // rsi
  const char *v4; // rdx
  __int64 v5; // r8
  bool v6; // zf
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  const char *v10; // rdx
  int updated; // edi
  int v13; // [rsp+20h] [rbp-28h]

  v3 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v4 = "function level reset";
    v5 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    v6 = *(_DWORD *)(a1 + 1960) == 1;
    v7 = *(_QWORD *)(a1 + 144);
    if ( !v6 )
      v4 = "secondary bus reset";
    WPP_RECORDER_SF_sDD(*(_QWORD *)(v7 + 864), 4u, v5, 0x21u, v13, v4);
  }
  LOBYTE(a2) = 1;
  PciSaveRestoreExpressPort(a1, a2);
  PciAttemptDisconnectDevice(a1);
  v8 = *(_DWORD *)(a1 + 1960);
  if ( v8 == 1 )
  {
    v9 = PciFunctionLevelDeviceReset(a1);
  }
  else
  {
    if ( v8 != 2 )
      goto LABEL_16;
    v9 = PciSecondaryBusReset(a1);
  }
  if ( v9 < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v10 = "function level reset";
    if ( *(_DWORD *)(a1 + 1960) != 1 )
      v10 = "secondary bus reset";
    WPP_RECORDER_SF_sDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      0x22u,
      v13,
      v10);
  }
LABEL_16:
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    if ( *(_DWORD *)(a1 + 1960) != 1 )
      v3 = "secondary bus reset";
    WPP_RECORDER_SF_sDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 2u, (*(_DWORD *)(a1 + 32) >> 5) & 7, 0x23u, v13, v3);
  }
  PciSaveRestoreExpressPort(a1, 0LL);
  PciDevice_Delay(a1, 0LL);
  return (unsigned int)updated;
}
