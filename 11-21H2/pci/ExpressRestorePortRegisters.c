/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C000C9D8
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x1C006C0A0 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciApplyHPX @ 0x1C000CBD8 (PciApplyHPX.c)
 *     PciNpemControlRestore @ 0x1C0028028 (PciNpemControlRestore.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(int *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int16 v13; // dx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int16 v21; // [rsp+60h] [rbp+38h] BYREF
  __int16 v22; // [rsp+68h] [rbp+40h] BYREF
  __int16 v23; // [rsp+70h] [rbp+48h] BYREF
  _WORD *v24; // [rsp+78h] [rbp+50h] BYREF

  v1 = 0LL;
  v3 = *((_QWORD *)a1 + 1);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)a1 + 42, *(unsigned __int8 *)(v3 + 60) + 8, 2u);
  v4 = *a1;
  if ( (*a1 & 0xFFFFFFFA) == 0 && v4 != 4 || v4 == 7 )
  {
    do
    {
      v21 = *(_WORD *)(*((_QWORD *)a1 + 9) + 8LL);
      PciWriteDeviceConfig(
        *((_QWORD *)a1 + 1),
        (unsigned __int8 *)&v21,
        *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 60LL) + 16,
        2u);
    }
    while ( (*(_WORD *)(*((_QWORD *)a1 + 9) + 8LL) & 3) != (v21 & 3) );
    v4 = *a1;
    if ( !*a1 || v4 == 1 || v4 == 5 )
      goto LABEL_52;
  }
  if ( ((v4 - 7) & 0xFFFFFFFC) == 0 && v4 != 8 )
  {
LABEL_52:
    v5 = *((unsigned __int16 *)a1 + 906);
    if ( (_WORD)v5 )
    {
      if ( *((_BYTE *)a1 + 1814) )
        PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)a1 + 1820, v5 + 4, 4u);
    }
  }
  v6 = *((unsigned __int16 *)a1 + 913);
  if ( (_WORD)v6 && *((_BYTE *)a1 + 1828) )
    PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)a1 + 1840, v6 + 8, 8u);
  if ( (a1[10] & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *((_QWORD *)a1 + 1),
      (unsigned __int8 *)a1 + 46,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 60LL) + 40,
      2u);
  v7 = *((unsigned __int16 *)a1 + 168);
  if ( (_WORD)v7 && (a1[479] & 1) != 0 )
  {
    PciWriteDeviceConfig(*((_QWORD *)a1 + 1), *((unsigned __int8 **)a1 + 236), v7 + 12, a1[471]);
    v24 = (_WORD *)*((_QWORD *)a1 + 236);
    *v24 |= 1u;
    PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)&v24, *((unsigned __int16 *)a1 + 168) + 12, 2u);
    *v24 &= ~1u;
    _InterlockedAnd(a1 + 479, 0xFFFFFFFE);
  }
  v8 = *((unsigned __int16 *)a1 + 136);
  if ( (_WORD)v8 && (a1[479] & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *((_QWORD *)a1 + 1),
      (unsigned __int8 *)a1 + 276,
      v8 + 6 + ((*(_QWORD *)(*((_QWORD *)a1 + 1) + 1432LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd(a1 + 479, 0xFFFFFFFD);
  }
  v9 = *((unsigned __int16 *)a1 + 150);
  if ( (_WORD)v9 && (a1[479] & 4) != 0 )
  {
    PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)a1 + 312, v9 + 8, 4u);
    _InterlockedAnd(a1 + 479, 0xFFFFFFFB);
  }
  v10 = a1[479];
  if ( (v10 & 8) != 0 )
  {
    PciReadDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)&v22, *((unsigned __int16 *)a1 + 204) + 8, 2u);
    if ( (v22 & 1) == 0 )
    {
      PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)a1 + 420, *((unsigned __int16 *)a1 + 204) + 16, 2u);
      v15 = *((unsigned __int16 *)a1 + 204) + 8;
      v16 = *((_QWORD *)a1 + 1);
      v23 = *((_WORD *)a1 + 205) ^ (v22 ^ *((_WORD *)a1 + 205)) & 8;
      PciWriteDeviceConfig(v16, (unsigned __int8 *)&v23, v15, 2u);
    }
    _InterlockedAnd(a1 + 479, 0xFFFFFFF7);
    v10 = a1[479];
  }
  if ( (v10 & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*((_QWORD *)a1 + 1), (unsigned __int8 *)a1 + 280, *((unsigned __int16 *)a1 + 139) + 6, 2u);
    _InterlockedAnd(a1 + 479, 0xFFFFFFEF);
  }
  PciApplyHPX(*((_QWORD *)a1 + 1));
  v11 = *((_QWORD *)a1 + 1);
  v12 = *(_QWORD *)(v11 + 200);
  if ( v12 )
  {
    v13 = *(_WORD *)(v12 + 340);
  }
  else
  {
    v17 = *(_QWORD *)(v11 + 192);
    if ( !v17 )
      return 0LL;
    v13 = *(_WORD *)(v17 + 84);
  }
  if ( v13 )
  {
    if ( v12 )
    {
      v18 = v12 + 360;
    }
    else
    {
      v19 = *(_QWORD *)(v11 + 192);
      if ( !v19 )
        return 0LL;
      v18 = v19 + 104;
    }
    if ( v18 )
    {
      if ( v12 )
      {
        v1 = v12 + 360;
      }
      else
      {
        v20 = *(_QWORD *)(v11 + 192);
        if ( v20 )
          v1 = v20 + 104;
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
