/*
 * XREFs of ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18023D06C
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18023BD74 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x18023C89C (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x18023E4F0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023E4F0.c)
 * Callees:
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180232588 (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 */

_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  __int64 i; // rbx
  _OWORD *result; // rax

  for ( i = a5; i; --i )
    std::ostreambuf_iterator<unsigned short>::operator=((__int64)a3, *a4++);
  result = a2;
  *a2 = *a3;
  return result;
}
