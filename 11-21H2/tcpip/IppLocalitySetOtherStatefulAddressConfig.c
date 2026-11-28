/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00946DC (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC (IppUpdateInterfaceConfigurationFlags.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x1C0095194 (IppGetNetworkTableEntry.c)
 *     IppLocalityDereferenceGlobal @ 0x1C0095AC4 (IppLocalityDereferenceGlobal.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009C7EC (IppDeferNetworkStateUpdateProcessing.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  __int64 NetworkTableEntry; // r10
  bool v6; // zf
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C0219220);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0219278);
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
      KeReleaseSpinLock(&qword_1C0219278, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
