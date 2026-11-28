/*
 * XREFs of PciUpdateHardware @ 0x1C0004700
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006CDD4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006CF84 (PciAttemptPendingResetRequest.c)
 *     PciAssignSlotResources @ 0x1C0077C00 (PciAssignSlotResources.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000A494 (WPP_RECORDER_SF_DDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciResetBridge @ 0x1C001BC30 (PciResetBridge.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C002CC58 (ExpressRestoreTphRequesterCapability.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // edx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 16LL))(a1, a1 + 224);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v7 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v7,
        6,
        10,
        (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
        *(_BYTE *)(a1 + 32) & 0x1F,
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
    if ( *(_WORD *)(v6 + 1784) )
      ExpressRestoreTphRequesterCapability();
  }
  return (unsigned int)v4;
}
