/*
 * XREFs of NormBuffer__AppendAndSortDecomposed
 * Callers:
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 * Callees:
 *     Normalization__GetCharacterInfo
 *     NormBuffer__AppendEx
 *     NormBuffer__Insert
 *     NormBuffer__SortBeforeSameClass
 */

char __fastcall NormBuffer__AppendAndSortDecomposed(_QWORD *a1, int a2)
{
  __int64 v3; // rcx
  __int16 *v5; // r8
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v3 = a1[14];
  v8 = 0;
  Normalization__GetCharacterInfo(v3, a2, &v7, &v8);
  NormBuffer__SortBeforeSameClass(a1, v7);
  v5 = (__int16 *)a1[13];
  if ( v5 == (__int16 *)a1[5] )
  {
    return NormBuffer__AppendEx((__int64)a1, a2, v7, v8);
  }
  else
  {
    return NormBuffer__Insert(a1, a2, v5);
  }
}
