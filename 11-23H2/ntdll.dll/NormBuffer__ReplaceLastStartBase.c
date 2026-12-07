/*
 * XREFs of NormBuffer__ReplaceLastStartBase
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__GetSecondAndThirdDecomposedCharPlane0
 *     NormBuffer__AppendAndSortDecomposed
 */

char __fastcall NormBuffer__ReplaceLastStartBase(__int64 a1, int a2, char a3, char a4)
{
  int v4; // r10d
  char result; // al
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a1 + 88);
  *(_WORD *)(*(_QWORD *)(a1 + 80) - 2LL) = a2;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 88) = a2;
  *(_BYTE *)(a1 + 92) = a3;
  *(_BYTE *)(a1 + 93) = a4;
  Normalization__GetSecondAndThirdDecomposedCharPlane0(*(_QWORD *)(a1 + 112), v4, &v8, &v7);
  if ( !v7 || (result = NormBuffer__AppendAndSortDecomposed((_QWORD *)a1, v7)) != 0 )
  {
    if ( v8 )
    {
      return NormBuffer__AppendAndSortDecomposed((_QWORD *)a1, v8);
    }
    else
    {
      return 1;
    }
  }
  return result;
}
