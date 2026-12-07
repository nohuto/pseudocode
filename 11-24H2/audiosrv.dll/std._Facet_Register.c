/*
 * XREFs of ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x10uLL);
  if ( v2 )
  {
    *v2 = qword_1801D3810;
    v2[1] = a1;
  }
  qword_1801D3810 = v2;
}
