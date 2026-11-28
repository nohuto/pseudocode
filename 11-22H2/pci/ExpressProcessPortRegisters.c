/*
 * XREFs of ExpressProcessPortRegisters @ 0x1C00701E0
 * Callers:
 *     ExpressProcessNewPort @ 0x1C006FEE8 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  _WORD *v2; // rsi
  int *v3; // rdi
  __int64 v4; // r10
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  __int64 Pool2; // rax
  __int64 v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  struct _KEVENT *v13; // rbp
  _LIST_ENTRY *v14; // r9
  _LIST_ENTRY *Flink; // rcx
  __int64 v16; // r8
  _LIST_ENTRY *Blink; // rax

  v2 = (_WORD *)(a1 + 42);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 42),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 8,
    2u);
  v3 = (int *)(a1 + 48);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 48),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 4,
    4u);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned __int8 *)(v4 + 1282);
  if ( (v5 & 8) != 0 )
    *v3 ^= (*v3 ^ v5) & 7;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v4, (unsigned __int8 *)(a1 + 46), *(unsigned __int8 *)(v4 + 60) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 36,
      4u);
    v4 = *(_QWORD *)(a1 + 8);
  }
  v6 = *v3;
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a1 + 96) ^ ((unsigned int)*v3 >> 15)) & 1;
  if ( (v6 & 0x20) != 0 )
    *v2 |= 0x100u;
  if ( (*(_DWORD *)(v4 + 1408) & 0x4000000) == 0 )
    *v2 &= ~0x800u;
  if ( *(_DWORD *)a1 > 7u )
    goto LABEL_34;
  v7 = 163;
  if ( !_bittest(&v7, *(_DWORD *)a1) )
    goto LABEL_34;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1114202960LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(Pool2 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 12,
    4u);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(v9 + 8),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 24));
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(v9 + 20),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 44,
      4u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(v9 + 18),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 48,
      2u);
  }
  if ( *(_DWORD *)a1 != 5 )
    *(_WORD *)(v9 + 8) = (8 * (*(_WORD *)(*(_QWORD *)(a1 + 24) + 1906LL) & 1)) | *(_WORD *)(v9 + 8) & 0xFFF7;
  if ( !*(_DWORD *)a1 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(v11 + 36) == 5140 && *(_WORD *)(v11 + 38) == 144 )
      *(_WORD *)(v9 + 8) &= ~0x100u;
  }
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(v9 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 18,
    2u);
  v12 = *(_QWORD *)(a1 + 32);
  v13 = **(struct _KEVENT ***)(v12 + 8);
  if ( ((*(_DWORD *)v12 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v13[7], Executive, 0, 0, 0LL);
    *(_QWORD *)v9 = v12 + 1728;
    v14 = *(_LIST_ENTRY **)(v12 + 1728);
    if ( v14 )
    {
      Flink = v13[6].Header.WaitListHead.Flink;
      if ( !Flink )
      {
LABEL_32:
        KeSetEvent(v13 + 7, 0, 0);
        KeLeaveCriticalRegion();
        goto LABEL_33;
      }
      v16 = *(_QWORD *)(a1 + 8);
      while ( 1 )
      {
        if ( HIDWORD(Flink[1].Blink) == *(_DWORD *)(v16 + 28) && LODWORD(Flink[2].Flink) == *(_DWORD *)(v16 + 32) )
        {
          Blink = Flink[12].Blink;
          if ( Blink )
          {
            if ( v14 == Blink[4].Blink )
              break;
          }
        }
        Flink = Flink[9].Blink;
        if ( !Flink )
          goto LABEL_32;
      }
    }
    *(_QWORD *)(v12 + 1728) = v9;
    goto LABEL_32;
  }
LABEL_33:
  *(_QWORD *)(a1 + 72) = v9;
LABEL_34:
  if ( (*(_WORD *)(a1 + 40) & 0x100) != 0 )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 20,
      4u);
  return 0LL;
}
