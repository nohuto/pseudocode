/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C002245C
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x1C006DBAC (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciApplyHPX @ 0x1C000890C (PciApplyHPX.c)
 *     PciNpemControlRestore @ 0x1C002B518 (PciNpemControlRestore.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x1C002E2FC (PciAcquireSpinLockAtHighLevel.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int16 v15; // dx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 v21[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 v22; // [rsp+68h] [rbp+38h] BYREF
  __int16 v23; // [rsp+70h] [rbp+40h] BYREF
  __int16 v24; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  *(_QWORD *)v21 = 0LL;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)(a1 + 42), *(unsigned __int8 *)(v3 + 60) + 8, 2u);
  if ( *(_DWORD *)a1 <= 7u )
  {
    v4 = 163;
    if ( _bittest(&v4, *(_DWORD *)a1) )
    {
      PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
      do
      {
        v22 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)&v22,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16,
          2u);
      }
      while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v22 & 3) );
      if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 18LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 48,
          2u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
      KeLowerIrql(0);
    }
  }
  if ( *(_DWORD *)a1 <= 0xAu )
  {
    v5 = 1699;
    if ( _bittest(&v5, *(_DWORD *)a1) )
    {
      v6 = *(unsigned __int16 *)(a1 + 1812);
      if ( (_WORD)v6 )
      {
        if ( *(_BYTE *)(a1 + 1814) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1820), v6 + 4, 4u);
      }
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 1826);
  if ( (_WORD)v7 && *(_BYTE *)(a1 + 1828) )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1840), v7 + 8, 8u);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 46),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40,
      2u);
  v8 = *(unsigned __int16 *)(a1 + 336);
  if ( (_WORD)v8 && (*(_DWORD *)(a1 + 1932) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(unsigned __int8 **)(a1 + 1888), v8 + 12, *(_DWORD *)(a1 + 1884));
    *(_QWORD *)v21 = *(_QWORD *)(a1 + 1888);
    **(_WORD **)v21 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v21, *(unsigned __int16 *)(a1 + 336) + 12, 2u);
    **(_WORD **)v21 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFE);
  }
  v9 = *(unsigned __int16 *)(a1 + 272);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 1932) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 276),
      v9 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1432LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFD);
  }
  v10 = *(unsigned __int16 *)(a1 + 300);
  if ( (_WORD)v10 && (*(_DWORD *)(a1 + 1932) & 4) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 312), v10 + 8, 4u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(a1 + 1932) & 8) != 0 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v23, *(unsigned __int16 *)(a1 + 408) + 8, 2u);
    if ( (v23 & 1) == 0 )
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 420), *(unsigned __int16 *)(a1 + 408) + 16, 2u);
      v11 = *(unsigned __int16 *)(a1 + 408) + 8;
      v12 = *(_QWORD *)(a1 + 8);
      v24 = *(_WORD *)(a1 + 410) ^ (*(_WORD *)(a1 + 410) ^ v23) & 8;
      PciWriteDeviceConfig(v12, (unsigned __int8 *)&v24, v11, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a1 + 1932) & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 280), *(unsigned __int16 *)(a1 + 278) + 6, 2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFEF);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  v13 = *(_QWORD *)(a1 + 8);
  v14 = *(_QWORD *)(v13 + 200);
  if ( v14 )
  {
    v15 = *(_WORD *)(v14 + 340);
  }
  else
  {
    v16 = *(_QWORD *)(v13 + 192);
    if ( !v16 )
      return 0LL;
    v15 = *(_WORD *)(v16 + 84);
  }
  if ( v15 )
  {
    if ( v14 )
    {
      v17 = v14 + 360;
    }
    else
    {
      v18 = *(_QWORD *)(v13 + 192);
      if ( !v18 )
        return 0LL;
      v17 = v18 + 104;
    }
    if ( v17 )
    {
      if ( v14 )
      {
        v1 = v14 + 360;
      }
      else
      {
        v19 = *(_QWORD *)(v13 + 192);
        if ( v19 )
          v1 = v19 + 104;
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
