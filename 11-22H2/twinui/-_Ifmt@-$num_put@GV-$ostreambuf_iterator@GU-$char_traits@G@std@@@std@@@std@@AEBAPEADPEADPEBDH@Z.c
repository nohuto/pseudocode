/*
 * XREFs of ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x18023CB00
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x18023E2D0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z @ 0x18023E3A0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023E3A0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z @ 0x18023E8C0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023E8C0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z @ 0x18023E990 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023E990.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        __int16 a4)
{
  _BYTE *v4; // rcx
  char *v5; // rax
  int v6; // ecx
  char v7; // r9

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 8) != 0 )
    *v4++ = 35;
  v5 = v4 + 1;
  if ( *a3 == 76 )
  {
    *v4 = 73;
    *(_WORD *)v5 = 13366;
    v5 = v4 + 3;
  }
  else
  {
    *v4 = *a3;
  }
  v6 = a4 & 0xE00;
  if ( v6 == 1024 )
  {
    v7 = 111;
  }
  else if ( v6 == 2048 )
  {
    v7 = ~(8 * a4) & 0x20 | 0x58;
  }
  else
  {
    v7 = a3[1];
  }
  *v5 = v7;
  v5[1] = 0;
  return a2;
}
