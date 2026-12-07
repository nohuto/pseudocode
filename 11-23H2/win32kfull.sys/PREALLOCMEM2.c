/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ??$AllocAndCopyRegistryEntries@U_FONTMAPPERFAMILYFALLBACK@@$0EGEGENEH@@@YAJPEAKPEAPEAU_FONTMAPPERFAMILYFALLBACK@@0PEBU0@@Z
 *     ??$AllocAndCopyRegistryEntries@U_FONTSUB@@$0GCHDGGEH@@@YAJPEAKPEAPEAU_FONTSUB@@0PEBU0@@Z
 *     vInitFontMapperFamilyFallbackTable
 *     vInitFontSubTable
 * Callees:
 *     memmove
 *     memset_0
 */

char *__fastcall PREALLOCMEM2(void *Src, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rbx
  char *v7; // rax
  char *v8; // rdi

  v5 = a2;
  if ( !a3 )
  {
    return 0LL;
  }
  v7 = (char *)Win32AllocPool(a3, a4);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)v5 >= a3 )
    {
      v5 = a3;
    }
    memmove(v7, Src, (unsigned int)v5);
    Win32FreePool(Src);
    memset_0(&v8[v5], 0, a3 - (unsigned int)v5);
  }
  return v8;
}
