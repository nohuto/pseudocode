/*
 * XREFs of NtfsGetFileAttributesForScb @ 0x1C015A3E4
 * Callers:
 *     NtfsFillBasicInfo @ 0x1C0025770 (NtfsFillBasicInfo.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01DB932 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetFileAttributesForScb(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int16 v4; // r10
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // r9d

  v2 = *(_DWORD *)(a2 + 48);
  v4 = *(_WORD *)(a1 + 444);
  v5 = v2 & 0x5AB4B7 | 0x200;
  if ( v4 >= 0 )
    v5 = v2 & 0x5AB4B7;
  v6 = v5 | 0x4000;
  if ( (v4 & 0x4000) == 0 )
    v6 = v5;
  v7 = v6 | 0x100;
  if ( (*(_DWORD *)(a1 + 496) & 0x100) == 0 )
    v7 = v6;
  if ( *(_DWORD *)(a1 + 248) == 160 && (v2 & 0x30000000) != 0 )
  {
    v8 = v7 | v2 & 0x800 | 0x10;
  }
  else
  {
    v8 = v7;
    if ( (_BYTE)v4 )
      v8 = v7 | 0x800;
  }
  if ( !v8 )
    return 128;
  return v8;
}
