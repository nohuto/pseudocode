/*
 * XREFs of PciFindCfgAccessLog @ 0x1C000705C
 * Callers:
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  __int64 *v4; // rbx
  char v5; // di
  int v6; // esi
  KIRQL v7; // bp
  __int64 *i; // rcx

  v4 = 0LL;
  v5 = 0;
  v6 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v7 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  for ( i = (__int64 *)PciCfgAccessLogListHead; i != &PciCfgAccessLogListHead; i = (__int64 *)*i )
  {
    v4 = i - 2;
    if ( *((_DWORD *)i + 4) == v6 )
    {
      v5 = 1;
      break;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v7);
  return (unsigned __int64)v4 & -(__int64)(v5 != 0);
}
