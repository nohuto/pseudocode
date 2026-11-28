/*
 * XREFs of ExpressApplyHPXSettings @ 0x1C0021FA0
 * Callers:
 *     PciApplyHPX @ 0x1C0008A5C (PciApplyHPX.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x1C002E54C (PciAcquireSpinLockAtHighLevel.c)
 */

__int64 __fastcall ExpressApplyHPXSettings(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rax
  int v6; // ecx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int8 v21[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 v22; // [rsp+60h] [rbp+30h] BYREF
  int v23; // [rsp+68h] [rbp+38h] BYREF

  *(_DWORD *)v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( !a1 )
    return 3221225659LL;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v4 + 208) )
    return 3221225659LL;
  if ( (*(_BYTE *)a2 & 4) == 0 )
    return 3221225659LL;
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
  {
    v5 = *(_QWORD *)(v4 + 200);
    if ( v5 )
    {
      if ( (*(_BYTE *)(v5 + 848) & 1) == 0 )
        return 3221225659LL;
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 112);
  if ( (_WORD)v6 && !_bittest64((const signed __int64 *)(v4 + 1432), 0x2Cu) )
  {
    PciReadDeviceConfig(v4, (unsigned __int8 *)&v23, v6 + 8, 4u);
    v7 = *(unsigned __int16 *)(a1 + 112) + 8;
    v8 = *(_QWORD *)(a1 + 8);
    v23 = *(_DWORD *)(a2 + 12) | v23 & *(_DWORD *)(a2 + 8);
    PciWriteDeviceConfig(v8, (unsigned __int8 *)&v23, v7, 4u);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 112) + 12, 4u);
    v9 = *(unsigned __int16 *)(a1 + 112) + 12;
    v10 = *(_QWORD *)(a1 + 8);
    v23 = *(_DWORD *)(a2 + 20) | v23 & *(_DWORD *)(a2 + 16);
    PciWriteDeviceConfig(v10, (unsigned __int8 *)&v23, v9, 4u);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 112) + 20, 4u);
    v11 = *(unsigned __int16 *)(a1 + 112) + 20;
    v12 = *(_QWORD *)(a1 + 8);
    v23 = *(_DWORD *)(a2 + 28) | v23 & *(_DWORD *)(a2 + 24);
    PciWriteDeviceConfig(v12, (unsigned __int8 *)&v23, v11, 4u);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 112) + 24, 4u);
    v13 = *(unsigned __int16 *)(a1 + 112) + 24;
    v14 = *(_QWORD *)(a1 + 8);
    v23 = *(_DWORD *)(a2 + 36) | v23 & *(_DWORD *)(a2 + 32);
    PciWriteDeviceConfig(v14, (unsigned __int8 *)&v23, v13, 4u);
    if ( *(_DWORD *)a1 == 7 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 112) + 52, 4u);
      v15 = *(unsigned __int16 *)(a1 + 112) + 52;
      v16 = *(_QWORD *)(a1 + 8);
      v23 = *(_DWORD *)(a2 + 60) | v23 & *(_DWORD *)(a2 + 56);
      PciWriteDeviceConfig(v16, (unsigned __int8 *)&v23, v15, 4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 112) + 48, 4u);
      v17 = *(unsigned __int16 *)(a1 + 112) + 48;
      v18 = *(_QWORD *)(a1 + 8);
      v23 = *(_DWORD *)(a2 + 68) | v23 & *(_DWORD *)(a2 + 64);
      PciWriteDeviceConfig(v18, (unsigned __int8 *)&v23, v17, 4u);
    }
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)&v22,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 8,
      2u);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v21, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 4, 4u);
    v22 = *(_WORD *)(a2 + 44) | v22 & *(_WORD *)(a2 + 40);
    if ( (unsigned __int8)((unsigned __int8)v22 >> 5) > (unsigned __int8)(v21[0] & 7) )
      v22 = v22 & 0xFF1F | (32 * (v21[0] & 7));
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)&v22,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 8,
      2u);
    PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)&v23,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16,
      2u);
    v19 = *(_QWORD *)(a1 + 8);
    v23 = *(_DWORD *)(a2 + 52) | v23 & *(_DWORD *)(a2 + 48);
    PciWriteDeviceConfig(v19, (unsigned __int8 *)&v23, *(unsigned __int8 *)(v19 + 60) + 16, 2u);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    KeLowerIrql(0);
  }
  return 0LL;
}
