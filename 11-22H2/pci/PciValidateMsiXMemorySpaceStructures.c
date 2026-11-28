/*
 * XREFs of PciValidateMsiXMemorySpaceStructures @ 0x1C00769F8
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C0059C90 (PciGetInterruptRequirement.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

bool __fastcall PciValidateMsiXMemorySpaceStructures(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // edi
  unsigned int v4; // r10d
  __int64 v5; // r11
  __int64 v6; // r9
  unsigned int v7; // esi
  unsigned int v8; // r8d
  unsigned int v9; // ebp
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // ecx
  bool v13; // cf
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 57);
  v15 = 0LL;
  v16 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, v1, 0xCu);
  v3 = BYTE4(v15) & 7;
  v4 = v16 & 7;
  if ( v3 >= 6 )
    return 0;
  if ( v4 >= 6 )
    return 0;
  v5 = 32LL * (BYTE4(v15) & 7);
  v6 = 32LL * (v16 & 7);
  if ( ((*(_BYTE *)(v5 + a1 + 489) - 3) & 0xFB) != 0
    || ((*(_BYTE *)(v6 + a1 + 489) - 3) & 0xFB) != 0
    || *(char *)(v5 + a1 + 492) >= 0
    || *(char *)(v6 + a1 + 492) >= 0 )
  {
    return 0;
  }
  v7 = ((WORD1(v15) & 0x7FF) + 1) & 0xFFFFFFFE;
  if ( (*(_QWORD *)(a1 + 1432) & 0x800000000000LL) == 0 )
    v7 = (WORD1(v15) & 0x7FF) + 1;
  v8 = HIDWORD(v15) & 0xFFFFFFF8;
  v9 = (HIDWORD(v15) & 0xFFFFFFF8) + 16 * v7;
  if ( v9 > *(_DWORD *)(v5 + a1 + 496) )
    return 0;
  v10 = v16 & 0xFFFFFFF8;
  v11 = 8 * (v7 >> 6) + 8;
  if ( (v7 & 0x3F) == 0 )
    v11 = 8 * (v7 >> 6);
  v12 = v10 + v11;
  if ( v12 > *(_DWORD *)(v6 + a1 + 496) )
    return 0;
  if ( v3 != v4 )
    return 1;
  v13 = v10 < v8;
  if ( v10 > v8 )
  {
    if ( v9 - 1 >= v10 )
    {
      v13 = v10 < v8;
      return v13 && v12 - 1 < v8;
    }
    return 1;
  }
  return v13 && v12 - 1 < v8;
}
