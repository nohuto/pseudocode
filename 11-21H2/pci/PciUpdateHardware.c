/*
 * XREFs of PciUpdateHardware @ 0x1C000CD20
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciResetBridge @ 0x1C001C0A4 (PciResetBridge.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C00295E8 (ExpressRestoreTphRequesterCapability.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v6; // rcx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 16LL))(a1, a1 + 224);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7,
        v4);
    }
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1080);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && _bittest64((const signed __int64 *)(a1 + 1432), 0x22u) )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 1782) )
      ExpressRestoreTphRequesterCapability();
  }
  return (unsigned int)v4;
}
