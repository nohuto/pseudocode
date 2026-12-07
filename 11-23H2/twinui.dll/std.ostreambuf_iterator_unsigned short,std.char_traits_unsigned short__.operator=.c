/*
 * XREFs of ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 * Callers:
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z
 * Callees:
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z
 */

__int64 __fastcall std::ostreambuf_iterator<unsigned short>::operator=(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  if ( !v3 || (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v3, a2) == 0xFFFF )
  {
    *(_BYTE *)a1 = 1;
  }
  return a1;
}
