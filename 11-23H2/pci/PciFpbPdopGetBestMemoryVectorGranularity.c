/*
 * XREFs of PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C00729F8
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1C00727CC (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes @ 0x1C0023494 (PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes.c)
 *     PciFpbPdopMemoryVectorGranularityInBytesToEncoding @ 0x1C00236A4 (PciFpbPdopMemoryVectorGranularityInBytesToEncoding.c)
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C0023AB8 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 */

__int64 __fastcall PciFpbPdopGetBestMemoryVectorGranularity(char a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ecx
  unsigned int v6; // r9d
  __int64 v7; // r10
  char v8; // r11
  unsigned __int64 v9; // rcx
  int v10; // edx
  unsigned __int64 v11; // r9
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned __int128 v14; // rtt
  unsigned __int64 NextSupportedMemoryVectorGranularityInBytes; // rax

  v4 = *(_DWORD *)(a2 + 20);
  if ( a1 )
  {
    v6 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIWORD(v4) & 7, 0LL);
    if ( !v6 )
      return 3221225473LL;
    v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) / v6;
    v10 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) % v6;
    v11 = v9 + 1;
    if ( !v10 )
      v11 = v9;
  }
  else
  {
    v12 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIBYTE(v4) & 7, 0LL);
    if ( !v12 )
      return 3221225473LL;
    *(_QWORD *)&v14 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 720LL);
    *((_QWORD *)&v14 + 1) = v13;
    v11 = v14 / v12;
    if ( (unsigned __int64)v14 % v12 )
      ++v11;
  }
  NextSupportedMemoryVectorGranularityInBytes = PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes(v8, v11, v7);
  if ( NextSupportedMemoryVectorGranularityInBytes )
    return PciFpbPdopMemoryVectorGranularityInBytesToEncoding(NextSupportedMemoryVectorGranularityInBytes, a3);
  return 3221225473LL;
}
