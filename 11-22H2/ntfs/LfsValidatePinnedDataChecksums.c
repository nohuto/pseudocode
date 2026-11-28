/*
 * XREFs of LfsValidatePinnedDataChecksums @ 0x1C006C874
 * Callers:
 *     LfsPinOrMapData @ 0x1C01594B0 (LfsPinOrMapData.c)
 * Callees:
 *     LfsValidateLogPageChecksum @ 0x1C006C7CC (LfsValidateLogPageChecksum.c)
 */

char __fastcall LfsValidatePinnedDataChecksums(__int64 a1, __int64 a2, int a3)
{
  ULONG v4; // esi
  char v5; // di
  unsigned int v6; // eax
  __int64 i; // rbp
  __int64 v8; // rcx
  bool v9; // zf

  v4 = 4096;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 40) )
    v4 = *(_DWORD *)(a1 + 40);
  v6 = (-v4 & (v4 + a3 - 1)) / v4;
  if ( v6 )
  {
    for ( i = v6; i; --i )
    {
      v8 = *(unsigned __int16 *)(a2 + 4);
      if ( (unsigned int)(*(_DWORD *)a2 - 1) <= 0xFFFFFFFD )
      {
        if ( !(_WORD)v8 || (v8 & 1) != 0 || (LOWORD(v8) = v8 - 8, (unsigned __int16)v8 > 0x1F7u) )
        {
          v9 = *(_DWORD *)a2 == ChkdskSign;
LABEL_12:
          if ( !v9 )
          {
            v5 = 0;
            *(_DWORD *)a2 = 1145127234;
          }
          goto LABEL_14;
        }
        if ( !LfsValidateLogPageChecksum(v8, a2, v4) )
        {
          v9 = *(_DWORD *)a2 == ChkdskSign;
          goto LABEL_12;
        }
      }
LABEL_14:
      a2 += v4;
    }
  }
  return v5;
}
