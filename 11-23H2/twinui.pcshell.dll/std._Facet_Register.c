/*
 * XREFs of ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z
 * Callers:
 *     ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$codecvt@GDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@GDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  std::_Fac_node *v2; // rax
  std::_Fac_node *v3; // rdx

  v2 = (std::_Fac_node *)operator new(16LL);
  v3 = qword_18098D708;
  qword_18098D708 = v2;
  *(_QWORD *)v2 = v3;
  *((_QWORD *)v2 + 1) = a1;
}
