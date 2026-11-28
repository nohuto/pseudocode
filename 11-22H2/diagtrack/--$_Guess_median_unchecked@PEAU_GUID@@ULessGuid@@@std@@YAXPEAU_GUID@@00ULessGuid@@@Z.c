/*
 * XREFs of ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x180110588
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x1801444DC (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x180107320 (--$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 */

int __fastcall std::_Guess_median_unchecked<_GUID *,LessGuid>(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 *v3; // r14
  __int128 *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int128 *v8; // rbp

  v3 = a3;
  v4 = a2;
  v5 = a3 - a1;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) >> 3;
    v7 = 16 * v6;
    v6 *= 32LL;
    v8 = &a1[(unsigned __int64)v7 / 0x10];
    std::_Med3_unchecked<_GUID *,LessGuid>(a1, &a1[(unsigned __int64)v7 / 0x10], (__int128 *)((char *)a1 + v6));
    std::_Med3_unchecked<_GUID *,LessGuid>(&v4[v7 / 0xFFFFFFFFFFFFFFF0uLL], v4, &v4[(unsigned __int64)v7 / 0x10]);
    std::_Med3_unchecked<_GUID *,LessGuid>((__int128 *)((char *)v3 - v6), &v3[v7 / 0xFFFFFFFFFFFFFFF0uLL], v3);
    a3 = &v3[v7 / 0xFFFFFFFFFFFFFFF0uLL];
    a2 = v4;
    a1 = v8;
  }
  return std::_Med3_unchecked<_GUID *,LessGuid>(a1, a2, a3);
}
