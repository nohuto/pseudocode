/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C018D900
 * Callers:
 *     TcpUpdateGlobalExParameters @ 0x1C01434D8 (TcpUpdateGlobalExParameters.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A1394 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x1C00C0920 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C0221900) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_1C0221958);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C0221950 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          HIDWORD(Blink->Blink) = 0;
          LOBYTE(Blink[1].Flink) &= ~1u;
          LODWORD(Blink->Blink) = 0;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&qword_1C0221958, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
