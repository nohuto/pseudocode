/*
 * XREFs of ?_Add_vtordisp1@?$basic_istream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@HI@EAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ
 */

void __fastcall std::basic_istream<unsigned short>::_Add_vtordisp1(__int64 a1, __int64 a2)
{
  std::basic_ios<unsigned short>::_Add_vtordisp2(a1 - *(int *)(a1 - 4) - 120, a2);
}
