/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180073C94
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180090500 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18009053C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x18004582C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1800904D4 (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int64 v9; // rsi
  __int64 i; // r9
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // r9

  if ( a5 <= a2 )
  {
    v7 = a2 - a5;
    if ( a3 <= v7 )
    {
      if ( !a5 )
        return a3;
      v9 = a1 + 2 * v7;
      for ( i = a1 + 2 * a3; ; i = v13 + 2 )
      {
        v11 = std::_WChar_traits<unsigned short>::find(i, (v9 + 2 - i) >> 1, a4);
        if ( !v11 )
          break;
        if ( !(unsigned int)std::_WChar_traits<unsigned short>::compare(v11, a4, v12) )
          return (v13 - a1) >> 1;
      }
    }
  }
  return -1LL;
}
