/*
 * XREFs of ?c_str@locale@std@@QEBAPEBDXZ @ 0x180228C60
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022708C (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022714C (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022720C (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::locale::c_str(std::locale *this)
{
  __int64 v1; // rdx
  const char *result; // rax

  v1 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
    return &byte_180494977;
  result = *(const char **)(v1 + 40);
  if ( !result )
    return (const char *)(v1 + 48);
  return result;
}
