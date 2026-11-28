/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C01652D4
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

__int64 __fastcall NtfsQueryFsAttributeInfo(__int64 a1, int *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // r8d
  int v8; // eax
  int v9; // ecx
  int v10; // r8d
  unsigned __int8 v11; // r10
  int v12; // ecx

  *a3 -= 12;
  v5 = 8;
  if ( *a3 < 8 )
  {
    v6 = -2147483643;
    v5 = *a3;
  }
  else
  {
    v6 = 0;
  }
  v7 = 29624847;
  *a2 = 29624847;
  v8 = *(_DWORD *)(a1 + 24);
  if ( (v8 & 0x40000) == 0 )
  {
    v7 = 29624863;
    *a2 = 29624863;
    v8 = *(_DWORD *)(a1 + 24);
  }
  if ( (v8 & 0x40000) != 0 )
  {
    v7 |= 0x20000000u;
    *a2 = v7;
  }
  v9 = v7;
  if ( *(_BYTE *)(a1 + 778) >= 3u && (dword_1C00A41D0 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    v9 = v7 | 0x200000;
    *a2 = v7 | 0x200000;
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    v9 |= 0x20u;
    *a2 = v9;
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v9 |= 0x10000u;
    *a2 = v9;
  }
  v10 = v9;
  if ( *(_BYTE *)(a1 + 778) >= 2u
    && (dword_1C00A41D0 & 0x80u) != 0
    && !_bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v10 = v9 | 0x20000;
    *a2 = v9 | 0x20000;
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v10 |= 0x80u;
    *a2 = v10;
  }
  v11 = *(_BYTE *)(a1 + 778);
  v12 = v10;
  if ( v11 >= 2u && !_bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v12 = v10 | 0x40;
    *a2 = v10 | 0x40;
    v11 = *(_BYTE *)(a1 + 778);
  }
  if ( v11 >= 2u )
  {
    v12 |= 0x2000000u;
    *a2 = v12;
  }
  if ( !*(_BYTE *)(a1 + 776) )
  {
    v12 &= ~0x10u;
    *a2 = v12;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
  {
    v12 |= 0x80000u;
    *a2 = v12;
  }
  if ( *(_QWORD *)(a1 + 200) )
    *a2 = v12 | 0x400;
  a2[1] = 255;
  a2[2] = v5;
  memmove(a2 + 3, L"NTFS", v5);
  *a3 -= v5;
  return v6;
}
