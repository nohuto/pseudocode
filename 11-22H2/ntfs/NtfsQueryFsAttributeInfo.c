/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C016B984
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

__int64 __fastcall NtfsQueryFsAttributeInfo(__int64 a1, int *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d
  int v10; // ecx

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
  v7 = 29633039;
  *a2 = 29633039;
  if ( !_bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v7 = 29633055;
    *a2 = 29633055;
  }
  if ( _bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v7 |= 0x20000000u;
    *a2 = v7;
  }
  v8 = v7;
  if ( *(_BYTE *)(a1 + 778) >= 3u && (dword_1C00A81B8 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    v8 = v7 | 0x200000;
    *a2 = v7 | 0x200000;
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    v8 |= 0x20u;
    *a2 = v8;
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v8 |= 0x10000u;
    *a2 = v8;
  }
  v9 = v8;
  if ( *(_BYTE *)(a1 + 778) >= 2u
    && (dword_1C00A81B8 & 0x80u) != 0
    && !_bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v9 = v8 | 0x20000;
    *a2 = v8 | 0x20000;
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v9 |= 0x80u;
    *a2 = v9;
  }
  v10 = v9;
  if ( *(_BYTE *)(a1 + 778) >= 2u && !_bittest((const signed __int32 *)(a1 + 24), 0x12u) )
  {
    v10 = v9 | 0x40;
    *a2 = v9 | 0x40;
  }
  if ( *(_BYTE *)(a1 + 778) >= 2u )
  {
    v10 |= 0x2000000u;
    *a2 = v10;
  }
  if ( !*(_BYTE *)(a1 + 776) )
  {
    v10 &= ~0x10u;
    *a2 = v10;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
  {
    v10 |= 0x80000u;
    *a2 = v10;
  }
  if ( *(_QWORD *)(a1 + 200) )
    *a2 = v10 | 0x400;
  a2[1] = 255;
  a2[2] = v5;
  memmove(a2 + 3, L"NTFS", v5);
  *a3 -= v5;
  return v6;
}
