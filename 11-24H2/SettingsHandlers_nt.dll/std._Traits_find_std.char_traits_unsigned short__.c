/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z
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
  _WORD *i; // r9
  _WORD *v11; // rax
  __int64 v12; // r11
  __int64 v13; // r9

  if ( a5 <= a2 )
  {
    v7 = a2 - a5;
    if ( a3 <= v7 )
    {
      if ( !a5 )
      {
        return a3;
      }
      v9 = a1 + 2 * v7;
      for ( i = (_WORD *)(a1 + 2 * a3); ; i = (_WORD *)(v13 + 2) )
      {
        v11 = std::_WChar_traits<unsigned short>::find(i, (v9 + 2 - (__int64)i) >> 1, a4);
        if ( !v11 )
        {
          break;
        }
        if ( !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v11, a4, v12) )
        {
          return (v13 - a1) >> 1;
        }
      }
    }
  }
  return -1LL;
}
