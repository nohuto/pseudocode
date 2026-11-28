/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C0159D68
 * Callers:
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01598D0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // ecx
  __int64 result; // rax
  int v5; // r8d
  int v6; // r8d
  unsigned int v7; // r8d
  __int64 v8; // r8
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // eax

  if ( (dword_1C00A3ED8 & 1) == 0
    && (v2 = *(_DWORD *)(a1 + 4), (v2 & 0x8000823) == 1)
    && (v2 & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 778) >= 3u
    && ((v8 = *(_QWORD *)(a1 + 184)) != 0 || *(_QWORD *)(a1 + 176))
    && (*(_DWORD *)(a1 + 24) & 0x10000000) == 0 )
  {
    if ( (dword_1C00A3ED8 & 2) != 0 || !v8 )
      *(_DWORD *)(a1 + 6968) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6968) &= ~0x2000u;
    v9 = *(_DWORD *)(a1 + 6968);
    if ( (dword_1C00A3ED8 & 4) != 0 || !v8 )
      v10 = v9 | 0x4000;
    else
      v10 = v9 & 0xFFFFBFFF;
    *(_DWORD *)(a1 + 6968) = v10;
    if ( (dword_1C00A3ED8 & 8) != 0 || !*(_QWORD *)(a1 + 176) )
      v3 = v10 | 0x8000;
    else
      v3 = v10 & 0xFFFF7FFF;
    *(_DWORD *)(a1 + 6968) = v3;
  }
  else
  {
    *(_DWORD *)(a1 + 6968) |= 0x1000u;
    v3 = *(_DWORD *)(a1 + 6968);
  }
  result = (unsigned int)dword_1C00A3EDC;
  v5 = v3 | 0x200;
  if ( (dword_1C00A3EDC & 1) != 0 )
  {
    v6 = v3 | 0x600;
    *(_DWORD *)(a1 + 6968) = v3 | 0x600;
  }
  else
  {
    v11 = v3 & 0xFFFFFDFF;
    if ( (dword_1C00A3EDC & 2) == 0 )
      v5 = v11;
    *(_DWORD *)(a1 + 6968) = v5;
    v12 = v5 & 0xFFFFFBFF;
    v6 = v5 | 0x400;
    if ( (dword_1C00A3EDC & 4) == 0 )
      v6 = v12;
    *(_DWORD *)(a1 + 6968) = v6;
    result = (unsigned int)dword_1C00A3EDC;
    if ( (dword_1C00A3EDC & 8) == 0 )
    {
      v7 = v6 & 0xFFFFF7FF;
      goto LABEL_7;
    }
  }
  v7 = v6 | 0x800;
LABEL_7:
  *(_DWORD *)(a1 + 6968) = v7;
  return result;
}
