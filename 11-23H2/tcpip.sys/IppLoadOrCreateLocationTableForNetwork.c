/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork
 * Callers:
 *     IppUpdateNetworkStateWorker
 *     IpSetAllLocalityPrivateParameters
 * Callees:
 *     IppAddNetworkTableEntry
 *     IppGetNetworkTableEntry
 *     IppLocalityUpdateInterfaceAddressConfig
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, int a2, int *a3)
{
  KIRQL v6; // bp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  __int64 v8; // r8
  __m128i *v9; // rcx
  bool v10; // zf
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
  v11 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v11);
  v9 = (__m128i *)NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11 = *a1;
    v9 = (__m128i *)IppAddNetworkTableEntry(&v11, a2, v8);
    if ( !v9 )
    {
      goto LABEL_8;
    }
    v9[3].m128i_i64[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !a3 )
    {
      goto LABEL_8;
    }
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
    goto LABEL_6;
  }
  if ( LODWORD(NetworkTableEntry[1].Signature) != a2 )
  {
    LODWORD(NetworkTableEntry[1].Signature) = a2;
  }
  NetworkTableEntry[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
  BYTE4(NetworkTableEntry[1].Signature) = 1;
  if ( a3 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_6:
    if ( v10 )
    {
      IppLocalityUpdateInterfaceAddressConfig(v9, a3, (__int64)&Ipv6Global);
    }
  }
LABEL_8:
  KeReleaseSpinLock(&qword_1C0222918, v6);
}
