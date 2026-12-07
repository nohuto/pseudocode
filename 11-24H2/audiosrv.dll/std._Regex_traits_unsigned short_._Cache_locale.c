/*
 * XREFs of ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ
 * Callers:
 *     ??$construct@V?$basic_regex@GV?$regex_traits@G@std@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@1@QEAV?$basic_regex@GV?$regex_traits@G@std@@@1@AEBV31@@Z
 *     ??0?$regex_traits@G@std@@QEAA@XZ
 * Callees:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 */

struct std::_Facet_base *__fastcall std::_Regex_traits<unsigned short>::_Cache_locale(struct std::_Facet_base **a1)
{
  struct std::_Facet_base *result; // rax

  *a1 = std::use_facet<std::collate<unsigned short>>((std::locale *)(a1 + 2));
  result = std::use_facet<std::ctype<unsigned short>>((std::locale *)(a1 + 2));
  a1[1] = result;
  return result;
}
