/*
 * XREFs of PciFindCfgAccessLog @ 0x1C0006D80
 * Callers:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  KIRQL v5; // si
  __int64 v6; // rdx
  __int64 v7; // rbx

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v6 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_6:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v5);
    return 0LL;
  }
  else
  {
    while ( 1 )
    {
      v7 = v6 - 16;
      if ( *(_DWORD *)(v6 + 16) == v4 )
        break;
      v6 = *(_QWORD *)v6;
      if ( (__int64 *)v6 == &PciCfgAccessLogListHead )
        goto LABEL_6;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v5);
    return v7;
  }
}
