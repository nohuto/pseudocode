/*
 * XREFs of ??1?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x18013DE58
 * Callers:
 *     _SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetProperty_::_1_::dtor$6 @ 0x180243F13 (_SystemSettings--Personalization--TouchKeyboard_ThemeListItem--GetProperty_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetReplacedStringFromResourceId_::_1_::dtor$0 @ 0x180243F25 (_SystemSettings--Personalization--TouchKeyboard_ThemeListItem--GetReplacedStringFromResourceId_-.c)
 *     _SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetReplacedStringFromResourceId_::_1_::dtor$1 @ 0x180243F37 (_SystemSettings--Personalization--TouchKeyboard_ThemeListItem--GetReplacedStringFro_ea_180243F37.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues_::_1_::dtor$0 @ 0x1802496A7 (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetRotateModifierKey_PossibleV.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned short const *>::~vector<unsigned short const *>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
