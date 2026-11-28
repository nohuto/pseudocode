/*
 * XREFs of IppLocalitySetManagedAddressConfig @ 0x1C018EA08
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A1C48 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094C08 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A1B14 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A1BF8 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1)
{
  KIRQL v2; // bl
  char v3; // di
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C02228C0);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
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
      KeReleaseSpinLock(&qword_1C0222918, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
