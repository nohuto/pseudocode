/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@QEAU1@0ULessGuid@@@Z @ 0x18016FBA4
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<_GUID *,LessGuid>(char *Src, char *a2)
{
  char *i; // rbx
  __int128 v5; // xmm6
  char *v6; // r14
  char *j; // rbp
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Src != a2 )
  {
    for ( i = Src + 16; i != a2; i += 16 )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Src, 0x10uLL) >= 0 )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v6 = *(_OWORD *)j;
        }
        *(_OWORD *)v6 = v5;
      }
      else
      {
        memmove_0(Src + 16, Src, i - Src);
        *(_OWORD *)Src = v5;
      }
    }
  }
  return a2;
}
