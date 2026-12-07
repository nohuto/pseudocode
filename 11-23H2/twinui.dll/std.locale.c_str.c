/*
 * XREFs of ?c_str@locale@std@@QEBAPEBDXZ
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall std::locale::c_str(std::locale *this)
{
  __int64 v1; // rdx
  const char *result; // rax

  v1 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return &byte_180494117;
  }
  result = *(const char **)(v1 + 40);
  if ( !result )
  {
    return (const char *)(v1 + 48);
  }
  return result;
}
