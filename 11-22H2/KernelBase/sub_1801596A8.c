/*
 * XREFs of sub_1801596A8 @ 0x1801596A8
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 * Callees:
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     sub_18015967C @ 0x18015967C (sub_18015967C.c)
 */

__int64 __fastcall sub_1801596A8(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v7; // rbp

  v5 = *(_QWORD *)(a1 + 16);
  if ( a2 < v5 && a3 <= v5 && a3 >= a2 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      v7 = a2;
      if ( a2 >= a3 )
      {
LABEL_10:
        *(_QWORD *)(a1 + 16) += a2 - a3;
        return 0LL;
      }
      do
        sub_18015967C(*(_QWORD **)(*(_QWORD *)a1 + 8 * v7++));
      while ( v7 < a3 );
      v5 = *(_QWORD *)(a1 + 16);
    }
    if ( a3 > a2 )
      memmove((void *)(*(_QWORD *)a1 + 8 * a2), (const void *)(*(_QWORD *)a1 + 8 * a3), 8 * (v5 - a3));
    goto LABEL_10;
  }
  return 2147942487LL;
}
