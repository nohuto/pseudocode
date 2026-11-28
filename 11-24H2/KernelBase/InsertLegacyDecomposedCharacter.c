/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x180017A80
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x180017A80 (InsertLegacyDecomposedCharacter.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x180017A80 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(_WORD *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // rsi
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rbx
  __int64 result; // rax

  v2 = 0;
  v3 = (a2 - (__int64)a1) >> 1;
  v5 = 600;
  if ( (int)v3 < 1 )
    return 0LL;
  while ( 1 )
  {
    if ( v2 > v5 )
      return 1LL;
    v6 = (v5 + v2) / 2;
    v7 = 6LL * v6;
    if ( *a1 == *(_WORD *)((char *)&LegacyDecompositionTable + v7) )
      break;
    if ( *a1 >= *(_WORD *)((char *)&LegacyDecompositionTable + v7) )
      v2 = v6 + 1;
    else
      v5 = v6 - 1;
  }
  *a1 = *(_WORD *)((char *)&LegacyDecompositionTable + v7 + 2);
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v3 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = *(_WORD *)((char *)&LegacyDecompositionTable + v7 + 4);
  return (unsigned int)(result + 1);
}
