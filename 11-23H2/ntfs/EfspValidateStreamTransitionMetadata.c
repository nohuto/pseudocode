/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x1C02AB9DC
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x1C02AB6B0 (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // r8d
  _DWORD *v12; // rbx

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_22;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_22;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 < 0x30 )
    goto LABEL_22;
  v9 = v8;
  if ( v8 != v5 - 24 )
    goto LABEL_22;
  v10 = 0;
  v7 = v3;
  LOWORD(v7) = v3 - 8;
  if ( v3 >= 8u )
    v10 = v3 - 8;
  if ( (unsigned __int64)v10 + 72 > v5 )
  {
LABEL_22:
    v11 = 7828;
  }
  else if ( (*(_BYTE *)(a1 + 12) & 1) != 0 || !*(_WORD *)(a1 + 28) )
  {
    v12 = (_DWORD *)(v9 + a1);
    if ( v12 == a2 )
    {
      if ( RtlCompareMemory(v12, "EFSSTRFT", 8uLL) == 8 && v12[2] == 1 && !v12[4] && !v12[5] )
        return 0LL;
      v11 = 7863;
    }
    else
    {
      v11 = 7850;
    }
  }
  else
  {
    v11 = 7839;
  }
  EfspTraceLogAssert(v7, 6, v11, -1073739509);
  return 3221227787LL;
}
