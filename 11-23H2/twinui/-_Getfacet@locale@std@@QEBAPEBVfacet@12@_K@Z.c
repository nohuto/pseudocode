/*
 * XREFs of ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x18023C508
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180230A0C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180230AFC (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180230BEC (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ @ 0x18009B968 (-_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ.c)
 */

const struct std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdi
  const struct std::locale::facet *result; // rax
  struct std::locale::_Locimp *v7; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)this;
  v5 = 8 * a2;
  if ( a2 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    result = 0LL;
  }
  else
  {
    result = *(const struct std::locale::facet **)(v5 + *(_QWORD *)(v4 + 16));
    if ( result )
      return result;
  }
  if ( *(_BYTE *)(v4 + 36) )
  {
    v7 = std::locale::_Getgloballocale();
    if ( a2 < *((_QWORD *)v7 + 3) )
      return *(const struct std::locale::facet **)(v5 + *((_QWORD *)v7 + 2));
    return (const struct std::locale::facet *)v3;
  }
  return result;
}
