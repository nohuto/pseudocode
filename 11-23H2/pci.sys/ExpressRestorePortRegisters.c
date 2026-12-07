/*
 * XREFs of ExpressRestorePortRegisters
 * Callers:
 *     PciRestoreDeviceRegisters
 *     PciSaveRestoreExpressPort
 * Callees:
 *     PciAcquireSpinLockAtHighLevel
 *     PciApplyHPX
 *     PciNpemControlRestore
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 v16; // dx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int8 v22[16]; // [rsp+20h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+30h] BYREF
  __int16 v24; // [rsp+68h] [rbp+38h] BYREF
  __int16 v25; // [rsp+70h] [rbp+40h] BYREF
  __int16 v26; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)v22 = 0LL;
  v4 = *(unsigned __int8 *)(v3 + 60) + 8;
  NewIrql = 0;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)(a1 + 42), v4, 2u);
  if ( *(_DWORD *)a1 <= 7u )
  {
    v5 = 163;
    if ( _bittest(&v5, *(_DWORD *)a1) )
    {
      PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), &NewIrql);
      do
      {
        v24 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)&v24,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16,
          2u);
      }
      while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v24 & 3) );
      if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      {
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 18LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 48,
          2u);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
      KeLowerIrql(NewIrql);
    }
  }
  if ( *(_DWORD *)a1 <= 0xAu )
  {
    v6 = 1699;
    if ( _bittest(&v6, *(_DWORD *)a1) )
    {
      v7 = *(unsigned __int16 *)(a1 + 1812);
      if ( (_WORD)v7 )
      {
        if ( *(_BYTE *)(a1 + 1814) )
        {
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1820), v7 + 4, 4u);
        }
      }
    }
  }
  v8 = *(unsigned __int16 *)(a1 + 1826);
  if ( (_WORD)v8 && *(_BYTE *)(a1 + 1828) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1840), v8 + 8, 8u);
  }
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 46),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40,
      2u);
  }
  v9 = *(unsigned __int16 *)(a1 + 336);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 1932) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(unsigned __int8 **)(a1 + 1888), v9 + 12, *(_DWORD *)(a1 + 1884));
    *(_QWORD *)v22 = *(_QWORD *)(a1 + 1888);
    **(_WORD **)v22 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v22, *(unsigned __int16 *)(a1 + 336) + 12, 2u);
    **(_WORD **)v22 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFE);
  }
  v10 = *(unsigned __int16 *)(a1 + 272);
  if ( (_WORD)v10 && (*(_DWORD *)(a1 + 1932) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 276),
      v10 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1432LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFD);
  }
  v11 = *(unsigned __int16 *)(a1 + 300);
  if ( (_WORD)v11 && (*(_DWORD *)(a1 + 1932) & 4) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 312), v11 + 8, 4u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(a1 + 1932) & 8) != 0 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 408) + 8, 2u);
    if ( (v25 & 1) == 0 )
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 420), *(unsigned __int16 *)(a1 + 408) + 16, 2u);
      v12 = *(unsigned __int16 *)(a1 + 408) + 8;
      v13 = *(_QWORD *)(a1 + 8);
      v26 = *(_WORD *)(a1 + 410) ^ (*(_WORD *)(a1 + 410) ^ v25) & 8;
      PciWriteDeviceConfig(v13, (unsigned __int8 *)&v26, v12, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a1 + 1932) & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 280), *(unsigned __int16 *)(a1 + 278) + 6, 2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1932), 0xFFFFFFEF);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  v14 = *(_QWORD *)(a1 + 8);
  v15 = *(_QWORD *)(v14 + 200);
  if ( v15 )
  {
    v16 = *(_WORD *)(v15 + 340);
  }
  else
  {
    v17 = *(_QWORD *)(v14 + 192);
    if ( !v17 )
    {
      return 0LL;
    }
    v16 = *(_WORD *)(v17 + 84);
  }
  if ( v16 )
  {
    if ( v15 )
    {
      v18 = v15 + 360;
    }
    else
    {
      v19 = *(_QWORD *)(v14 + 192);
      if ( !v19 )
      {
        return 0LL;
      }
      v18 = v19 + 104;
    }
    if ( v18 )
    {
      if ( v15 )
      {
        v1 = v15 + 360;
      }
      else
      {
        v20 = *(_QWORD *)(v14 + 192);
        if ( v20 )
        {
          v1 = v20 + 104;
        }
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
