/*
 * XREFs of PciGetInterruptRequirement @ 0x1C005C8C0
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00018BC (NullResourceRequirement.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C005CB10 (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _DWORD *v5; // rax
  __int64 v6; // rcx
  char v7; // cl
  _DWORD *v8; // rax
  int v10; // edx
  int v11; // edx
  _DWORD *v12; // rax
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-38h]

  v2 = *(_BYTE *)(a1 + 41) == 1;
  v14 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  v16 = 0;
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
  if ( ((!v6 || (*(_DWORD *)(v6 + 920) & 0x10) == 0) && (*(_DWORD *)(a1 + 1408) & 0x4000LL) == 0
     || v6 && (*(_DWORD *)(v6 + 920) & 0x20) != 0
     || (*(_DWORD *)(a1 + 1408) & 0x8000LL) != 0)
    && !*(_BYTE *)(a1 + 53) )
  {
    if ( *(_BYTE *)(a1 + 57) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 2, *(unsigned __int8 *)(a1 + 57) + 2, 2u);
      v10 = WORD1(v15) & 0x7FF;
      *(_DWORD *)(a2 + 32) = 3;
      v11 = v10 + 1;
      *(_DWORD *)(a2 + 36) = v11;
      if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x2Fu) )
        *(_DWORD *)(a2 + 36) = v11 & 0xFFFFFFFE;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v12 = *(_DWORD **)(a1 + 200);
      if ( v12 && ((*v12 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_17;
    }
    else if ( *(_BYTE *)(a1 + 56) )
    {
      *(_DWORD *)(a2 + 32) = 2;
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v13 + 2, *(unsigned __int8 *)(a1 + 56) + 2, 2u);
      v7 = (WORD1(v13) >> 1) & 7;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_DWORD *)(a2 + 36) = 1 << v7;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v8 = *(_DWORD **)(a1 + 200);
      if ( v8 )
      {
        if ( ((*v8 - 4) & 0xFFFFFFFD) == 0 )
        {
LABEL_17:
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
