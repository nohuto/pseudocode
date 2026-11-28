/*
 * XREFs of PciFindOrCreateCfgAccessLog @ 0x1C0007230
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFindOrCreateCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 Pool2; // rax
  _QWORD *v7; // rsi
  KIRQL v8; // bp
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = 48 * (PciCfgAccessLogSize + 1);
  Pool2 = ExAllocatePool2(64LL, v5, 1114202960LL);
  v7 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 32) = v4;
    *(_QWORD *)(Pool2 + 40) = Pool2 + 48;
    *(_DWORD *)(Pool2 + 36) = 0;
    *(_DWORD *)Pool2 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 8));
  }
  v8 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v9 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_6:
    v10 = v7;
    if ( v7 )
    {
      v11 = (_QWORD *)qword_1C003B908;
      v12 = v7 + 2;
      if ( *(__int64 **)qword_1C003B908 != &PciCfgAccessLogListHead )
        __fastfail(3u);
      *v12 = &PciCfgAccessLogListHead;
      v12[1] = v11;
      *v11 = v12;
      qword_1C003B908 = (__int64)v12;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v8);
  }
  else
  {
    while ( 1 )
    {
      v10 = (_QWORD *)(v9 - 16);
      if ( *(_DWORD *)(v9 + 16) == v4 )
        break;
      v9 = *(_QWORD *)v9;
      if ( (__int64 *)v9 == &PciCfgAccessLogListHead )
        goto LABEL_6;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v8);
    if ( v7 )
      ExFreePoolWithTag(v7, 0x42696350u);
  }
  return v10;
}
