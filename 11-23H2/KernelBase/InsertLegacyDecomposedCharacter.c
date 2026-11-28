/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x18004BC10
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x18004BC10 (InsertLegacyDecomposedCharacter.c)
 *     GetWCDecomposedMB @ 0x1800F4AB0 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x18013DC3C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x18013DD24 (GetWCDecomposedSBErr.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x18004BC10 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // rdi
  int v5; // r8d
  unsigned __int16 v6; // r10
  int v7; // eax
  __int64 v8; // rbx
  __int64 result; // rax

  v2 = 0;
  v3 = (a2 - (__int64)a1) >> 1;
  v5 = 600;
  if ( (int)v3 < 1 )
    return 0LL;
  v6 = *a1;
  while ( 1 )
  {
    v7 = (v5 + v2) / 2;
    v8 = 6LL * v7;
    if ( v6 == *(_WORD *)((char *)&LegacyDecompositionTable + v8) )
      break;
    if ( v6 >= *(_WORD *)((char *)&LegacyDecompositionTable + v8) )
      v2 = v7 + 1;
    else
      v5 = v7 - 1;
    if ( v2 > v5 )
      return 1LL;
  }
  *a1 = *(_WORD *)((char *)&LegacyDecompositionTable + v8 + 2);
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v3 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = *(_WORD *)((char *)&LegacyDecompositionTable + v8 + 4);
  return (unsigned int)(result + 1);
}
