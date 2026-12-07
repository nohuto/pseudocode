/*
 * XREFs of PciFindOrCreateCfgAccessLog
 * Callers:
 *     PciPreScanSubtree
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall PciFindOrCreateCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v7; // rsi
  KIRQL v8; // bp
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = 48 * (PciCfgAccessLogSize + 1);
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'BicP');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 8) = v4;
    Pool2[5] = (KSPIN_LOCK)(Pool2 + 6);
    *((_DWORD *)Pool2 + 9) = 0;
    *(_DWORD *)Pool2 = v5;
    KeInitializeSpinLock(Pool2 + 1);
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
      v11 = (_QWORD *)qword_1C003F908;
      v12 = v7 + 2;
      if ( *(__int64 **)qword_1C003F908 != &PciCfgAccessLogListHead )
      {
        __fastfail(3u);
      }
      *v12 = &PciCfgAccessLogListHead;
      v12[1] = v11;
      *v11 = v12;
      qword_1C003F908 = (__int64)v12;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v8);
  }
  else
  {
    while ( 1 )
    {
      v10 = (KSPIN_LOCK *)(v9 - 16);
      if ( *(_DWORD *)(v9 + 16) == v4 )
      {
        break;
      }
      v9 = *(_QWORD *)v9;
      if ( (__int64 *)v9 == &PciCfgAccessLogListHead )
      {
        goto LABEL_6;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v8);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'BicP');
    }
  }
  return v10;
}
