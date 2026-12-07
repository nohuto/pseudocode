/*
 * XREFs of ?c_str@locale@std@@QEBAPEBDXZ
 * Callers:
 *     ?_Getcat@?$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$ctype@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$numpunct@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 *     ?_Getcat@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall std::locale::c_str(std::locale *this)
{
  __int64 v1; // rdx
  const wchar_t *result; // rax

  v1 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return &word_180106C60;
  }
  result = *(const wchar_t **)(v1 + 40);
  if ( !result )
  {
    return (const wchar_t *)(v1 + 48);
  }
  return result;
}
