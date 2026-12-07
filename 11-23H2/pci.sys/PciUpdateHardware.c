/*
 * XREFs of PciUpdateHardware
 * Callers:
 *     PciAssignSlotResources
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressRestoreTphRequesterCapability
 *     PciConnectDevice
 *     PciDisconnectDevice
 *     PciReconnectDevice
 *     PciResetBridge
 *     PciRestoreDeviceRegisters
 *     WPP_RECORDER_SF_DDd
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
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
    {
      return result;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && _bittest64((const signed __int64 *)(a1 + 1432), 0x22u) )
    {
      PciResetBridge(a1);
    }
  }
  if ( a2 )
  {
    PciReconnectDevice(a1);
  }
  else
  {
    PciConnectDevice(a1);
  }
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 1784) )
    {
      ExpressRestoreTphRequesterCapability(v6);
    }
  }
  return (unsigned int)v4;
}
