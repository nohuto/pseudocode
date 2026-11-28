/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180028B34
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180042580 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAAPEBGPEBGV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18013FD40 (-GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  unsigned __int16 v9; // di
  __int64 v10; // rbp
  unsigned __int16 *i; // rax
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  unsigned __int16 *v15; // r8
  bool v16; // cc
  unsigned __int16 v17; // cx

  if ( a5 <= a2 )
  {
    v7 = a2 - a5;
    if ( a3 <= v7 )
    {
      if ( !a5 )
        return a3;
      v9 = *a4;
      v10 = a1 + 2 * v7;
      for ( i = (unsigned __int16 *)(a1 + 2 * a3); ; i = v12 + 1 )
      {
        v12 = 0LL;
        v13 = (v10 + 2 - (__int64)i) >> 1;
        if ( v13 )
        {
          while ( *i != v9 )
          {
            if ( v13 == 1 )
              goto LABEL_12;
            --v13;
            ++i;
          }
          v12 = i;
        }
LABEL_12:
        if ( !v12 )
          break;
        v14 = a5;
        v15 = a4;
        if ( *v12 >= v9 )
        {
          v16 = *v12 == v9;
          while ( v16 )
          {
            if ( v14 == 1 )
              return ((__int64)v12 - a1) >> 1;
            ++v15;
            --v14;
            v17 = *(unsigned __int16 *)((char *)v15 + (char *)v12 - (char *)a4);
            v16 = v17 <= *v15;
            if ( v17 < *v15 )
              break;
          }
        }
      }
    }
  }
  return -1LL;
}
