/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18022DDA8
 * Callers:
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18022BE58 (-HSTRINGtoUTF8@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAUHSTRING__@.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1800237EC (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x18022DCE8 (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0D@Z.c)
 */

__int64 *__fastcall std::string::append(__int64 *a1, size_t a2, char a3)
{
  __int64 v5; // rcx
  __int64 v7; // rsi
  __int64 *v8; // rax

  v5 = a1[2];
  if ( ~v5 <= a2 )
    std::_Xlength_error("string too long");
  if ( a2 )
  {
    v7 = v5 + a2;
    if ( std::string::_Grow(a1, v5 + a2, 0) )
    {
      std::string::_Chassign(a1, (void *)a1[2], a2, a3);
      if ( (unsigned __int64)a1[3] < 0x10 )
        v8 = a1;
      else
        v8 = (__int64 *)*a1;
      a1[2] = v7;
      *((_BYTE *)v8 + v7) = 0;
    }
  }
  return a1;
}
