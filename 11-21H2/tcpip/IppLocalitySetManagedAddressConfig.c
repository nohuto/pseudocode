/*
 * XREFs of IppLocalitySetManagedAddressConfig @ 0x1C01800B8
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

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C0219220);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0219278);
      Linkage = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&Linkage);
      v3 = 1;
      if ( !NetworkTableEntry )
        goto LABEL_7;
    }
    LOBYTE(NetworkTableEntry[2].Signature) = 1;
    v6 = TcpipPowerSource == 0;
    NetworkTableEntry[3].Linkage.Flink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
    BYTE4(NetworkTableEntry[1].Signature) = 1;
    if ( v6 )
    {
      Signature = NetworkTableEntry[1].Signature;
      Linkage = (__int128)NetworkTableEntry[1].Linkage;
      IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
    }
    if ( v3 )
LABEL_7:
      KeReleaseSpinLock(&qword_1C0219278, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
