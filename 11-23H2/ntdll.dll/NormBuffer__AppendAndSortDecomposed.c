/*
 * XREFs of NormBuffer__AppendAndSortDecomposed
 * Callers:
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 * Callees:
 *     NormBuffer__AppendEx
 *     NormBuffer__Insert
 *     NormBuffer__SortBeforeSameClass
 */

char __fastcall NormBuffer__AppendAndSortDecomposed(_QWORD *a1, int a2)
{
  __int64 v4; // r8
  char v5; // di
  __int16 *v6; // r8

  v4 = (__int64)a2 >> 7;
  v5 = *(_BYTE *)((a2 & 0x7F)
                + ((unsigned __int64)*(unsigned __int8 *)(v4 + *(_QWORD *)(a1[14] + 32LL)) << 7)
                + *(_QWORD *)(a1[14] + 40LL)
                - 128);
  NormBuffer__SortBeforeSameClass(a1, v5 & 0x3F, v4);
  v6 = (__int16 *)a1[13];
  if ( v6 == (__int16 *)a1[5] )
  {
    return NormBuffer__AppendEx((__int64)a1, a2, v5 & 0x3F, v5 & 0xC0);
  }
  else
  {
    return NormBuffer__Insert(a1, a2, v6);
  }
}
