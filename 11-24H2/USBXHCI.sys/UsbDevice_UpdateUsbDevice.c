/*
 * XREFs of UsbDevice_UpdateUsbDevice
 * Callers:
 *     UsbDevice_RunUpdateTunnelStateDsm
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 * Callees:
 *     Etw_DeviceUpdate
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_Usb4TunnelState
 *     XilUsbDevice_QueryAttributesFromTrustlet
 */

char __fastcall UsbDevice_UpdateUsbDevice(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int16 v5; // di
  unsigned int v6; // esi
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rcx
  char v10; // al

  if ( (*(_DWORD *)(a2 + 24) & 8) != 0 && *(_BYTE *)(a2 + 52) )
  {
    *(_BYTE *)(a1 + 144) = 1;
  }
  if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    *(_OWORD *)(a1 + 124) = *(_OWORD *)v4;
    *(_WORD *)(a1 + 140) = *(_WORD *)(v4 + 16);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 576) = *(_BYTE *)(a2 + 60) & 1;
    RootHub_Update20HardwareLpmParameters(
      *(_QWORD **)(*(_QWORD *)(a1 + 8) + 152LL),
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a2 + 60),
      *(_BYTE *)(a1 + 143));
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    v5 = *(_WORD *)(a2 + 64);
    v6 = *(_DWORD *)(a1 + 44) - 1;
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
    v8 = *(_QWORD *)(v7 + 48) + 120LL * v6;
    RootHub_AcquireReadModifyWriteLock(v7, v6);
    ++*(_DWORD *)(v8 + 48);
    *(_WORD *)(v8 + 52) = v5;
    RootHub_ReleaseReadModifyWriteLock(v7, v6);
    *(_BYTE *)(a1 + 577) = 1;
  }
  v9 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v9 + 744) & 0x10000000LL) == 0 && (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
  {
    v10 = RootHub_Usb4TunnelState(*(_QWORD *)(v9 + 152), *(_DWORD *)(a1 + 44));
    *(_BYTE *)(a2 + 67) = v10;
    *(_BYTE *)(a2 + 66) = ((v10 - 2) & 0xFD) != 0;
  }
  XilUsbDevice_QueryAttributesFromTrustlet(a1);
  return Etw_DeviceUpdate(0LL, a1);
}
