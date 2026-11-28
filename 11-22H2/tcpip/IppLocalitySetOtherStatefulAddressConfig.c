/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C008B520
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A14C8 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094488 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A1394 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A1478 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // bl
  char v3; // di
  char result; // al
  __int64 NetworkTableEntry; // r10
  bool v6; // zf
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C0221900);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0221958);
      v8 = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&v8);
      v3 = 1;
      if ( !NetworkTableEntry )
        goto LABEL_7;
    }
    *(_BYTE *)(NetworkTableEntry + 65) = 1;
    v6 = TcpipPowerSource == 0;
    *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
    *(_BYTE *)(NetworkTableEntry + 44) = 1;
    if ( v6 )
    {
      v7 = *(unsigned int *)(NetworkTableEntry + 40);
      v8 = *(_OWORD *)(NetworkTableEntry + 24);
      ((void (__fastcall *)(__int128 *, __int64, _QWORD, __int64))IppDeferNetworkStateUpdateProcessing)(
        &v8,
        v7,
        0LL,
        1LL);
    }
    if ( v3 )
LABEL_7:
      KeReleaseSpinLock(&qword_1C0221958, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
