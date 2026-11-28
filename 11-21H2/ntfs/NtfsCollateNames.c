/*
 * XREFs of NtfsCollateNames @ 0x1C01075B8
 * Callers:
 *     NtfsCompareAttributes @ 0x1C0058E00 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C005B500 (NtfsSortFileNames.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     TxfGetNextIsoStream @ 0x1C010A4D4 (TxfGetNextIsoStream.c)
 *     TxfCheckNamePair @ 0x1C0152310 (TxfCheckNamePair.c)
 *     TxfCompareIsoNames @ 0x1C0177FF0 (TxfCompareIsoNames.c)
 *     TxfMatchIsoNames @ 0x1C0184150 (TxfMatchIsoNames.c)
 *     TxfPositionStreamIsoInformation @ 0x1C026D768 (TxfPositionStreamIsoInformation.c)
 * Callees:
 *     <none>
 */

__int64 NtfsCollateNames(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        char a6,
        ...)
{
  unsigned __int16 v6; // r11
  unsigned __int16 v8; // bx
  unsigned int v10; // r10d
  unsigned int v11; // r10d
  __int64 v12; // r9
  __int64 v13; // r12
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx

  v6 = *a3;
  v8 = *a4;
  v10 = *a3;
  if ( *a3 >= *a4 )
    v10 = *a4;
  v11 = v10 >> 1;
  v12 = 0LL;
  if ( v11 )
  {
    v13 = *((_QWORD *)a3 + 1);
    do
    {
      v14 = *(unsigned __int16 *)(*((_QWORD *)a4 + 1) + 2 * v12);
      v15 = *(unsigned __int16 *)(v13 + 2 * v12);
      if ( a6 )
      {
        if ( (unsigned int)v14 < a2 )
          LOWORD(v14) = *(_WORD *)(a1 + 2 * v14);
        if ( (unsigned int)v15 < a2 )
          LOWORD(v15) = *(_WORD *)(a1 + 2 * v15);
      }
      if ( (unsigned __int16)v15 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v15) & 8) != 0 )
        return a5;
      if ( (unsigned __int16)v15 > (unsigned __int16)v14 )
        return 1LL;
      if ( (unsigned __int16)v15 < (unsigned __int16)v14 )
        return 0xFFFFFFFFLL;
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v11 );
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 > v8 )
  {
    v16 = *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2 * v12);
    if ( (unsigned int)v16 >= 0x40 || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v16) & 8) == 0 )
      return 1LL;
    return a5;
  }
  return 0LL;
}
