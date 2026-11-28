/*
 * XREFs of ??0?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@V?$initializer_list@PEBG@1@AEBV?$allocator@PEBG@1@@Z @ 0x18013DC70
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAAPEBGPEBGV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18013FD40 (-GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEA.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned short const *>::vector<unsigned short const *>(_QWORD *a1, __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  size_t v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = v4 >> 3;
  a1[2] = 0LL;
  if ( (unsigned __int64)v4 >= 8 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    v6 = v5;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6 * 8);
    *a1 = v7;
    a1[1] = v7;
    v8 = v7;
    a1[2] = &v7[v6];
    memmove_0(v7, v2, v4);
    a1[1] = &v8[v6];
  }
  return a1;
}
