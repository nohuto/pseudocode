/*
 * XREFs of PciGetInterruptRequirement @ 0x1C0059C90
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciDevice_QueryStop @ 0x1C006BBF0 (PciDevice_QueryStop.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00022E8 (NullResourceRequirement.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C00769F8 (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _DWORD *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // r8
  __int16 v9; // cx
  _DWORD *v10; // rax
  int v12; // ecx
  int v13; // ecx
  _DWORD *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h]

  v2 = *(_BYTE *)(a1 + 41) == 1;
  v16 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0;
  if ( v2 && *(_BYTE *)(a1 + 42) == 1 && (*(_BYTE *)(a1 + 43) & 5) != 5 )
  {
    NullResourceRequirement((_WORD *)a2);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 49) )
  {
    *(_DWORD *)(a2 + 12) = -1;
    *(_WORD *)(a2 + 1) = 770;
    *(_BYTE *)a2 = 0;
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    v5 = *(_DWORD **)(a1 + 200);
    if ( v5 && ((*v5 - 4) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a2 + 16) = -65536;
      *(_DWORD *)(a2 + 20) = 0;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_WORD *)(a2 + 4) = 4;
    }
  }
  else
  {
    NullResourceRequirement((_WORD *)a2);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  v7 = (_DWORD *)(v6 + 920);
  if ( v6 && (*v7 & 0x10) != 0 )
  {
    v8 = (_DWORD *)(a1 + 1408);
    goto LABEL_20;
  }
  v8 = (_DWORD *)(a1 + 1408);
  if ( (*(_DWORD *)(a1 + 1408) & 0x4000LL) == 0 )
    goto LABEL_6;
  if ( v6 )
  {
LABEL_20:
    if ( (*v7 & 0x20) != 0 )
      goto LABEL_6;
  }
  if ( (*v8 & 0x8000LL) == 0 )
    return 0LL;
LABEL_6:
  if ( !*(_BYTE *)(a1 + 53) )
  {
    if ( *(_BYTE *)(a1 + 57) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v17 + 2, *(unsigned __int8 *)(a1 + 57) + 2, 2u);
      v12 = WORD1(v17) & 0x7FF;
      *(_DWORD *)(a2 + 32) = 3;
      v13 = v12 + 1;
      *(_DWORD *)(a2 + 36) = v13;
      if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x2Fu) )
        *(_DWORD *)(a2 + 36) = v13 & 0xFFFFFFFE;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v14 = *(_DWORD **)(a1 + 200);
      if ( v14 && ((*v14 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_30;
    }
    else if ( *(_BYTE *)(a1 + 56) )
    {
      *(_DWORD *)(a2 + 32) = 2;
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 2, *(unsigned __int8 *)(a1 + 56) + 2, 2u);
      v9 = (WORD1(v15) >> 1) & 7;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 36) = 1 << v9;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 52) = -2;
      v10 = *(_DWORD **)(a1 + 200);
      if ( v10 )
      {
        if ( ((*v10 - 4) & 0xFFFFFFFD) == 0 )
        {
LABEL_30:
          *(_WORD *)(a2 + 44) = 7;
          *(_QWORD *)(a2 + 64) = 0LL;
          *(_DWORD *)(a2 + 60) = 0;
          *(_DWORD *)(a2 + 56) = -65536;
        }
      }
    }
  }
  return 0LL;
}
