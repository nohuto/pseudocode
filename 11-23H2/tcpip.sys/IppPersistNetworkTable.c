/*
 * XREFs of IppPersistNetworkTable
 * Callers:
 *     IpNlpFeatureFallbackFlush
 *     IppTimeout
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax
  int Signature; // edx
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_1C0222910 )
  {
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v1 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v1 )
      {
        break;
      }
      if ( BYTE4(v1[1].Signature) )
      {
        Signature = v1[1].Signature;
        Linkage = v1[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1, (__int64)Linkage.Flink);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
  }
  KeReleaseSpinLock(&qword_1C0222918, v0);
}
