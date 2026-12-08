/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig
 * Callers:
 *     IppLocalityUpdateInterfaceAddressConfig
 *     IppUpdateInterfaceConfigurationFlags
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     RoReferenceEx
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1, __int64 a2)
{
  KIRQL v3; // bl
  char v4; // di
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v7; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = 0;
  result = RoReferenceEx(&dword_1C02228C0);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
      Linkage = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&Linkage);
      v4 = 1;
      if ( !NetworkTableEntry )
      {
        goto LABEL_7;
      }
    }
    BYTE1(NetworkTableEntry[2].Signature) = 1;
    v7 = TcpipPowerSource == 0;
    NetworkTableEntry[3].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    BYTE4(NetworkTableEntry[1].Signature) = 1;
    if ( v7 )
    {
      Signature = NetworkTableEntry[1].Signature;
      Linkage = (__int128)NetworkTableEntry[1].Linkage;
      IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1, Linkage);
    }
    if ( v4 )
    {
LABEL_7:
      KeReleaseSpinLock(&qword_1C0222918, v3);
    }
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
