/*
 * XREFs of IpNlpFeatureFallbackUpdate @ 0x1C018D9F0
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A1394 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A1478 (IppGetNetworkTableEntry.c)
 *     FallbackUpdate @ 0x1C019ED60 (FallbackUpdate.c)
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _LIST_ENTRY *Blink; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 && RoReferenceEx(&dword_1C0221900) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C0221958);
    v12 = *(_OWORD *)(v7 + 936);
    NetworkTableEntry = IppGetNetworkTableEntry(&v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      Blink = NetworkTableEntry[3].Linkage.Blink;
      if ( Blink )
      {
        FallbackUpdate(Blink, a3, a4);
        BYTE4(v10[1].Signature) = 1;
      }
    }
    KeReleaseSpinLock(&qword_1C0221958, v8);
    IppLocalityDereferenceGlobal();
  }
}
