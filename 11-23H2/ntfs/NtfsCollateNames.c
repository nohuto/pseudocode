/*
 * XREFs of NtfsCollateNames @ 0x1C00D1E24
 * Callers:
 *     NtfsCompareAttributes @ 0x1C005AFB0 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C005D744 (NtfsSortFileNames.c)
 *     TxfGetNextIsoStream @ 0x1C00D0408 (TxfGetNextIsoStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     TxfCheckNamePair @ 0x1C016392C (TxfCheckNamePair.c)
 *     TxfMatchIsoNames @ 0x1C01827D0 (TxfMatchIsoNames.c)
 *     TxfCompareIsoNames @ 0x1C0182E80 (TxfCompareIsoNames.c)
 *     TxfPositionStreamIsoInformation @ 0x1C027AEFC (TxfPositionStreamIsoInformation.c)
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
  __int64 v11; // rdi
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  __int64 v14; // r13
  __int64 v15; // rsi
  __int64 v16; // r8

  v6 = *a3;
  v8 = *a4;
  v10 = *a3;
  if ( *a3 >= *a4 )
    v10 = *a4;
  v11 = 0LL;
  v12 = v10 >> 1;
  v13 = 1;
  if ( v12 )
  {
    v14 = *((_QWORD *)a3 + 1);
    while ( 1 )
    {
      v15 = *(unsigned __int16 *)(*((_QWORD *)a4 + 1) + 2 * v11);
      v16 = *(unsigned __int16 *)(v14 + 2 * v11);
      if ( a6 )
      {
        if ( (unsigned int)v15 < a2 )
          LOWORD(v15) = *(_WORD *)(a1 + 2 * v15);
        if ( (unsigned int)v16 < a2 )
          LOWORD(v16) = *(_WORD *)(a1 + 2 * v16);
      }
      if ( (unsigned __int16)v16 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v16) & 8) != 0 )
        return a5;
      if ( (unsigned __int16)v16 > (unsigned __int16)v15 )
        return v13;
      if ( (unsigned __int16)v16 < (unsigned __int16)v15 )
        return 0xFFFFFFFFLL;
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= v12 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    if ( v6 < v8 )
    {
      return 0xFFFFFFFFLL;
    }
    else if ( v6 <= v8 )
    {
      return 0LL;
    }
    else
    {
      if ( *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2 * v11) < 0x40u
        && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2 * v11)) & 8) != 0 )
      {
        return a5;
      }
      return v13;
    }
  }
}
