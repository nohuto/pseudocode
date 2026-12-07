/*
 * XREFs of IpNlpFeatureFallbackUpdate
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     FallbackUpdate
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     RoReferenceEx
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  int *Blink; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  if ( !(_DWORD)a2 && RoReferenceEx(&dword_1C02228C0, a2, a1) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
    v12 = *(_OWORD *)(v7 + 936);
    NetworkTableEntry = IppGetNetworkTableEntry(&v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      Blink = (int *)NetworkTableEntry[3].Linkage.Blink;
      if ( Blink )
      {
        FallbackUpdate(Blink, a3, a4);
        BYTE4(v10[1].Signature) = 1;
      }
    }
    KeReleaseSpinLock(&qword_1C0222918, v8);
    IppLocalityDereferenceGlobal();
  }
}
